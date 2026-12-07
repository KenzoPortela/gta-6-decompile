#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403228d0.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_140323250.h"
#include "americas/src/sub_story/game/network/network_144bb1110.h"
#include "americas/src/sub_story/game/peds/peds_145030be0.h"
#include "americas/src/sub_story/game/audio/audio_1451dcc20.h"
#include "americas/src/sub_story/game/network/network_1455d9c70.h"
#include "americas/src/sub_story/game/network/network_1455d9db0.h"

int32_t sub_1403228d0(struct s_1403228d0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rsi;
    void *v1, *v2, *v11, *v14;
    uint32_t v3, v6, v9;
    uint8_t v4;
    bool v5;
    struct s_144bb1930_1 *v7, *v8;
    uint64_t v10, v12, v13;
    uint64_t local_50;

    v1 = (void *)a1 + 0x20ba8;
    v2 = (void *)a1 + 0x20bab;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    for (;;) {
        if ((uint8_t)sub_144bb1110(a1, a2, a3, (uint8_t)a4) != 0) break;
        if ((uint8_t)sub_144bb1500(a1, a2, a3, (uint8_t)a4) != 0) break;
        if ((uint8_t)sub_1455d9c70(a1, a2, a3, (uint8_t)a4) != 0) break;
        if ((a1->f0x20bac_8 & 2) != 0) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
        if (*(uint8_t *)&g_14a95dea8 != 1) goto continue_b37;
        if ((uint8_t)sub_1455d9db0(a1) != 0) {
            v4 = atomic_cas8((uint64_t)&a1->f0x20b42_8, 0, 1);
            v5 = v4 == 0;
            if (((uint8_t)(v5 ? 0 : (uint64_t)v4) & 1) == 0) {
                v6 = a1->f0x1254_32;
                local_50 = (uint64_t)&a1->f0x20b10_64;
                if (v6 == 0) {
                    v7 = (void *)a1 + 0x20b10;
                } else {
                    v8 = (struct s_144bb1930_1 *)(((uint64_t)&a1->f0x20b10_64 & 0xffffffffffff0000) | 1);
                    v9 = v6;
                    for (;;) {
                        v10 = a1->f0x1260_64 + ((uint32_t)((uint64_t)(uint16_t)((uint64_t)v8 - 1) * 9) << 4);
                        if (*(uint16_u *)(v10 + 104) == 0) goto continue_b13;
                        v11 = (void *)(v10 + 88);
                        if (*(uint64_u *)v11 != 0) {
                            sub_145030be0(a1, v11, 0);
                            v9 = a1->f0x1254_32;
                        }
                    continue_b13:
                        v7 = (struct s_144bb1930_1 *)(uint64_t)((uint32_t)(uint64_t)v8 + 1);
                        if (v9 > (uint16_t)(uint64_t)v8) {
                            v8 = v7;
                        } else {
                            break;
                        }
                    }
                }
                if (a1->f0x20b10_64 != 0) {
                    sub_145030be0(a1, (void *)a1 + 0x20b10, 1);
                }
                if (a1->f0x20b28_64 != 0) {
                    sub_145030be0(a1, (void *)a1 + 0x20b28, 1);
                }
                if ((a1->f0x20baa_8 & 1) != 0) {
                    if ((a1->f0x20baa_8 & 1) != 0 && a1->f0x20b20_16 != 0) {
                        a1->f0x20b23_8 = 1;
                        if (a1->f0x20b10_64 == 0) {
                            sub_144bb1930(a1, (void *)a1 + 0x20b10, 0);
                        }
                    }
                    if ((uint8_t)sub_1451dcfd0(a1) != 0) {
                        if ((a1->f0x20baa_8 & 1) != 0) {
                            if (a1->f0x20b38_16 != 0) {
                                a1->f0x20b3a_16 = 257;
                                if (a1->f0x20b28_64 == 0) {
                                    sub_144bb1930(a1, (void *)a1 + 0x20b28, 0);
                                }
                            }
                        }
                    }
                    if (a1->f0x1254_32 != 0) {
                        v12 = ((uint64_t)v7 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v13 = ((uint32_t)((uint64_t)(uint16_t)(v12 - 1) * 9) << 4) + a1->f0x1260_64;
                            if ((a1->f0x20baa_8 & 1) == 0 || *(uint16_u *)(v13 + 104) == 0) goto continue_b34;
                            v14 = (void *)(v13 + 88);
                            if (*(uint64_u *)v14 == 0) {
                                sub_144bb1930(a1, v14, *(uint8_t *)(v13 + 140));
                            }
                        continue_b34:
                            if (a1->f0x1254_32 > (uint16_t)v12) {
                                v12 = (uint32_t)v12 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
                a1->f0x20b42_8 = 0;
            }
        }
        sub_140323250(v2, v1);
    continue_b37:
        if ((uint8_t)sub_144bb1a10(a1, (uint8_t)a4) == 0) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
    }
    return v3;
}
