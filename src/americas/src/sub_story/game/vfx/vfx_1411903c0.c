#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1411903c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1411903c0(struct s_1411903c0_0 *a1, struct s_1411903c0_1 *a2)
{
    struct s_1411903c0_32 *v1;
    uint32_t v2, v3, v14, v21, v22, v24;
    uint64_t v4, v18;
    uint128_t v5, v7, v8, v11, v12;
    struct s_1411903c0_33 *v6;
    struct s_1450bc1b0_1 *v9;
    void *v10, *v16;
    int32_t v13, v15;
    struct s_1411903c0_34 *v17;
    struct s_1411903c0_35 *v19;
    struct s_1411903c0_36 *v20;
    struct s_1411903c0_39 *v23;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v26;
    struct s_1452e2b10_0 *v27;
    uint8_t local_1a8[48];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[161];
    uint128_t local_a8;
    uint128_t local_98;

    if (a1->f0x1028_32 == 4) {
        sub_1411908f0(a1, 1);
    }
    *(uint128_t *)&local_1a8[32] = 0;
    *(uint128_t *)&local_1a8[16] = 0;
    v1 = (struct s_1411903c0_32 *)a2->f0x68_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        *(uint128_t *)&local_1a8[32] = *(uint128_u *)((void *)v1 + 4);
        v3 = v1->f0x14_32;
        *(uint128_t *)&local_1a8[16] = *(uint128_u *)((void *)v1 + 24);
        v4 = v1->f0x28_64;
        v5 = *(uint128_u *)((void *)v1 + 48);
    } else {
        v6 = (struct s_1411903c0_33 *)a1->f0x340_64;
        if (v6 == NULL) {
            v2 = 0x3f800000;
            v3 = 0x3f800000;
            v4 = 0x3f800000;
            v5 = 0;
        } else {
            v2 = v6->f0x40_32;
            *(uint128_t *)&local_1a8[32] = *(uint128_u *)((void *)v6 + 68);
            v3 = v6->f0x54_32;
            *(uint128_t *)&local_1a8[16] = *(uint128_u *)((void *)v6 + 88);
            v7 = *(uint128_t *)((void *)v6 + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v6->f0x68_64;
            v5 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        }
    }
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)&local_168[8] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_158[72] = 0;
    *(uint64_u *)&local_158[80] = 0x3f800000;
    *(uint64_u *)&local_158[88] = 0;
    *(uint64_u *)&local_158[96] = 0x3f80000000000000;
    *(uint64_u *)&local_158[104] = 0;
    *(uint64_u *)&local_158[112] = 0;
    *(uint64_u *)&local_158[120] = 0x3f800000;
    *(uint128_t *)&local_158[128] = 0;
    *(uint64_u *)&local_158[144] = 0xffffffffffffffff;
    *(uint64_u *)&local_158[152] = 0xffffffff;
    *(uint8_t *)&local_158[160] = 1;
    sub_1450bc1b0(local_178, a2->f0x50_64);
    sub_1450bc1b0(local_168, a2->f0x58_64);
    if ((uint64_t)local_158 != (uint64_t)a2 + 160) {
        sub_1450bc1b0(local_158, a2->f0xa8_64);
    }
    v9 = *(ptr_u *)&local_178[8];
    if (v9 == NULL) {
        *(uint128_t *)local_1a8 = 0;
    } else {
        local_98 = *(uint128_t *)((void *)v9 + 112);
        sub_144dc3790(&local_98, local_1a8);
    }
    *(uint128_t *)&local_158[16] = *(uint128_t *)local_1a8;
    v10 = *(ptr_u *)&local_158[8];
    if (v10 == NULL) {
        *(uint128_t *)local_1a8 = 0;
    } else {
        local_a8 = *(uint128_t *)(v10 + 112);
        sub_144dc3790(&local_a8, local_1a8);
    }
    v11 = *(uint128_t *)&local_1a8[32];
    v12 = *(uint128_t *)&local_1a8[16];
    *(uint128_t *)&local_158[32] = *(uint128_t *)local_1a8;
    *(uint128_t *)&local_158[48] = *(uint128_t *)((void *)a2 + 272);
    *(uint128_t *)&local_158[64] = *(uint128_t *)((void *)a2 + 336);
    *(uint32_u *)&local_158[80] = v2;
    *(uint128_u *)&local_158[84] = v11;
    *(uint32_u *)&local_158[100] = v3;
    *(uint128_u *)&local_158[104] = v12;
    *(uint64_u *)&local_158[120] = v4;
    *(uint128_t *)&local_158[128] = v5;
    *(uint32_u *)&local_158[144] = a2->f0xc8_32;
    *(uint32_u *)&local_158[152] = a2->f0xd0_32;
    *(uint32_u *)&local_158[156] = a2->f0xd8_32;
    v13 = a1->f0x1028_32;
    *(uint8_t *)&local_158[160] = (a2->f0x10c_8 << 3) | (((a2->f0x40_32 != 0) << 2) | ((v13 == 0) | ((*(uint8_t *)&local_158[160] & 0xf0) | (a2->f0x1b8_8 << 1))));
    if (v13 <= 3) {
        v14 = a1->f0x1020_32;
        v15 = v14 != 3 ? v14 + 1 : 0;
        v16 = (void *)a1 + 3296 + (int64_t)v15 * 208;
        if ((void *)v16 != local_178) {
            sub_1450bc1b0(v16, v9);
            sub_1450bc1b0(v16 + 16, *(uint64_u *)&local_168[8]);
            sub_1450bc1b0(v16 + 32, *(uint64_u *)&local_158[8]);
        }
        memcpy(v16 + 48, &local_158[16], 145);
        a1->f0x1020_32 = v15;
        a1->f0x1028_32 = v13 + 1;
    }
    v17 = (struct s_1411903c0_34 *)a2->f0x50_64;
    if (v17 == NULL) {
        sub_1411908f0(a1, 4);
    } else if (v17->f0x30_8 != 3) {
        sub_1411908f0(a1, 4);
    } else {
        v18 = sub_1451cada0(v17->f0x9c_32);
        if (v18 == 0) {
            sub_1411908f0(a1, 4);
        } else {
            v19 = (struct s_1411903c0_35 *)a1->f0x28_64;
            if (v19 == NULL) {
                sub_1411908d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1768), v18);
            } else {
                v20 = (struct s_1411903c0_36 *)v19->f0x28_64;
                if (v20 == NULL) {
                    sub_1411908d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1768), v18);
                } else if ((uint8_t)sub_1450e1330(v19, 23) != 0) {
                    sub_1411908f0(a1, 4);
                } else if ((uint8_t)sub_1450e1330(v19, 213) != 0) {
                    v21 = a1->f0x14_32;
                    if (v21 == -1) {
                        v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                    } else if (v21 >= v20->f0x118_16) {
                        v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                    } else {
                        v23 = *(ptr_u *)(v20->f0x110_64 + ((uint64_t)v21 << 3));
                        if (v23 == NULL) {
                            v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                        } else {
                            v24 = *(uint32_u *)(v23->f0x10_64 + 224);
                            if (v24 != 0) {
                                v22 = v24;
                            } else {
                                v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                            }
                        }
                    }
                    if (v22 != 3) {
                        sub_1411908d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1768), v18);
                    } else {
                        sub_1411908f0(a1, 4);
                    }
                } else {
                    sub_1411908d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1768), v18);
                }
            }
        }
    }
    v25 = *(ptr_u *)&local_158[8];
    if (v25 != NULL) {
        sub_1452e2b10(v25, *(uint16_u *)local_158);
    }
    *(uint64_u *)&local_158[8] = 0;
    v26 = *(ptr_u *)&local_168[8];
    if (v26 != NULL) {
        sub_1452e2b10(v26, *(uint16_u *)local_168);
    }
    *(uint64_u *)&local_168[8] = 0;
    v27 = *(ptr_u *)&local_178[8];
    if (v27 != NULL) {
        sub_1452e2b10(v27, *(uint16_u *)local_178);
    }
    return;
}

int32_t sub_1411908d0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1411908d0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab268;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

void sub_1411908f0(struct s_140dfa000_0 *a1, uint8_t a2)
{
    sub_141417860(a1, a2);
    sub_141417880(a1);
    sub_140dfa050(a1);
    sub_140dfa000(a1); return;
}
