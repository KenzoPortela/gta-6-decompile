#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_141497230(struct s_141497230_0 *a1, uint64_t a2, uint64_t a3, struct s_141496e10_0 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v9, v10, v16, v17;
    uint32_t v6;
    struct s_141497230_32 *v7;
    struct s_141497230_0 *v8;
    void *v11, *v14;
    struct s_141497230_33 *v12;
    int64_t v13, v15;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_50[16];

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = a2 + a3 - 1;
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    v4 = v1 > a2 ? v1 : a2;
    v5 = v3 < v2 ? v3 : v2;
    local_80 = v4;
    if (v4 > v2) {
        v6 = 0;
    } else {
        v7 = (struct s_141497230_32 *)a1->f0x58_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = a1;
            v9 = v4;
            for (;;) {
                if (v7 != NULL) {
                    local_a0 = (uint32_t)v4 >> 24;
                    local_a8 = (v4 >> 56) * 0x1003f;
                    local_a8 = (((v4 >> 48) & 0xff) + local_a8) * 0x1003f;
                    local_a8 = (((v4 >> 40) & 0xff) + local_a8) * 0x1003f;
                    local_a8 = (((v4 >> 32) & 0xff) + local_a8) * 0x1003f;
                    local_a0 = (local_a8 + local_a0) * 0x1003f;
                    local_a0 = ((((uint32_t)v4 >> 8) & 0xff) + ((((uint32_t)v4 >> 16) & 0xff) + local_a0) * 0x1003f) * 0x1003f;
                    v10 = ((uint64_t)(uint8_t)v4 + 0xaeb265043c16cb05 + local_a0) & v7->f0x8_64;
                    local_a0 = v10;
                    v11 = (void *)v7 + v10 * 56;
                    v12 = v11 + 16;
                    if (v12->f0x0_64 != -2) {
                        if (*(uint64_u *)(v11 + 24) == local_a0) {
                            v13 = local_a0;
                            local_a8 = (uint64_t)v8;
                            v14 = (void *)v7 + 16;
                            local_98 = (uint64_t)a4;
                            local_88 = v9;
                            local_90 = a3;
                            v15 = v13;
                            for (;;) {
                                if ((uint64_t)v13 == local_a0 && v12->f0x10_64 == v4) {
                                    if (v15 < 0) {
                                        v8 = (struct s_141497230_0 *)local_a8;
                                        a4 = (struct s_141496e10_0 *)local_98;
                                        v9 = local_88;
                                        a3 = local_90;
                                        break;
                                    }
                                    sub_145490090(local_70, v14 + v15 * 56 + 24);
                                    sub_144d36760((void *)a1 + 88, &local_80);
                                    if (v4 <= v3) {
                                        a4 = (struct s_141496e10_0 *)local_98;
                                        if (a4 == NULL) {
                                            v8 = (struct s_141497230_0 *)local_a8;
                                            v9 = local_88;
                                            a3 = local_90;
                                            break;
                                        }
                                        sub_141496e10(a4, local_70);
                                    } else {
                                        v8 = (struct s_141497230_0 *)local_a8;
                                        a3 = local_90;
                                        if ((*(uint8_t *)local_70 & 0x1f) == 0) {
                                            a4 = (struct s_141496e10_0 *)local_98;
                                            v9 = local_88;
                                            break;
                                        }
                                        *(ptr_u *)local_50 = &local_78;
                                        *(ptr_u *)&local_50[8] = local_70;
                                        local_78 = v4 - a3;
                                        sub_144d35bd0((void *)a1 + 88, v8->f0x60_64, local_50);
                                    }
                                    v8 = (struct s_141497230_0 *)local_a8;
                                    a4 = (struct s_141496e10_0 *)local_98;
                                    v9 = local_88;
                                    a3 = local_90;
                                    break;
                                }
                                v15 = v12->f0x0_64;
                                if (v15 == -1) {
                                    v8 = (struct s_141497230_0 *)local_a8;
                                    a4 = (struct s_141496e10_0 *)local_98;
                                    v9 = local_88;
                                    a3 = local_90;
                                    break;
                                }
                                v12 = v14 + v15 * 56;
                                v13 = *(uint64_u *)((void *)v12 + 8);
                            }
                        }
                    }
                }
                v4 = v4 + 1;
                local_80 = v4;
                v2 = v8->f0x10_64;
                if (v4 > v2) break;
                v7 = (struct s_141497230_32 *)a1->f0x58_64;
            }
            v1 = v8->f0x8_64;
            v4 = v9;
            a1 = v8;
            v6 = *(uint32_u *)local_70;
        }
    }
    v16 = v1 < v4 ? v1 : v4;
    v17 = v5 > v2 ? v5 : v2;
    a1->f0x8_64 = v16 < a3 ? 0 : v16 - a3;
    a1->f0x10_64 = v17 < a3 ? 0 : v17 - a3;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(local_70);
        } else {
            sub_145282af0(local_70);
        }
    }
    return;
}
