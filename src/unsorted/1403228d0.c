#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403228d0.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140323250.h"
#include "unsorted/144bb1110.h"
#include "unsorted/145030be0.h"
#include "unsorted/1451dcc20.h"
#include "unsorted/1455d9c70.h"
#include "unsorted/1455d9db0.h"

int32_t sub_1403228d0(struct s_1403228d0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1, v4, v7;
    uint8_t v2;
    bool v3;
    struct s_144bb1930_1 *v5, *v6;
    uint64_t v8, v10, v11;
    void *v9, *v12;
    uint64_t local_50;

    v1 = (rsi & 0xffffffffffffff00) | 1;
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
            v2 = a1->f0x20b42_8;
            v3 = v2 == 0;
            a1->f0x20b42_8 = v3 ? 1 : v2;
            if (((uint8_t)(v3 ? 0 : (uint64_t)v2) & 1) == 0) {
                v4 = a1->f0x1254_32;
                local_50 = (uint64_t)&a1->f0x20b10_64;
                if (v4 == 0) {
                    v5 = (void *)a1 + 0x20b10;
                } else {
                    v6 = (struct s_144bb1930_1 *)(((uint64_t)&a1->f0x20b10_64 & 0xffffffffffff0000) | 1);
                    v7 = v4;
                    for (;;) {
                        v8 = a1->f0x1260_64 + ((uint32_t)((uint64_t)(uint16_t)((uint64_t)v6 - 1) * 9) << 4);
                        if (*(uint16_u *)(v8 + 104) == 0) goto continue_b13;
                        v9 = (void *)(v8 + 88);
                        if (*(uint64_u *)v9 != 0) {
                            sub_145030be0(a1, v9, 0);
                            v7 = a1->f0x1254_32;
                        }
                    continue_b13:
                        v5 = (struct s_144bb1930_1 *)(uint64_t)((uint32_t)(uint64_t)v6 + 1);
                        if (v7 > (uint16_t)(uint64_t)v6) {
                            v6 = v5;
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
                        v10 = ((uint64_t)v5 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v11 = ((uint32_t)((uint64_t)(uint16_t)(v10 - 1) * 9) << 4) + a1->f0x1260_64;
                            if ((a1->f0x20baa_8 & 1) == 0 || *(uint16_u *)(v11 + 104) == 0) goto continue_b34;
                            v12 = (void *)(v11 + 88);
                            if (*(uint64_u *)v12 == 0) {
                                sub_144bb1930(a1, v12, *(uint8_t *)(v11 + 140));
                            }
                        continue_b34:
                            if (a1->f0x1254_32 > (uint16_t)v10) {
                                v10 = (uint32_t)v10 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
                a1->f0x20b42_8 = 0;
            }
        }
        sub_140323250((void *)a1 + 0x20bab, (void *)a1 + 0x20ba8);
    continue_b37:
        if ((uint8_t)sub_144bb1a10(a1, (uint8_t)a4) == 0) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
    }
    return v1;
}
