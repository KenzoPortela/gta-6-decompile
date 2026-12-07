#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ea1980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3400.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ea1980(struct s_142ea1980_0 *a1)
{
    float v1;
    uint128_t v2, v5, v6, v7, v8, v9;
    uint64_t v3, v4, v15, v21, v23, v27;
    struct s_142ea1980_34 *v10;
    struct s_145454950_0 *v11;
    void *v12, *v13, *v19, *v31;
    uint32_t v14, v17, v18, v22, v25, v26, v29, v30;
    struct s_142ea1980_35 *v16;
    struct s_142ea1980_36 *v20;
    struct s_142ea1980_37 *v24;
    struct s_142ea1980_38 *v28;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(float_u *)&g_147ed1064;
    v2 = *(uint128_t *)(a1->f0x0_64 + 80);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (*(float_u *)&g_147ed1068 - v1) * 3.051851e-5f, v1));
    v10 = (struct s_142ea1980_34 *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
    local_88 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_141ae3400(v10->f0x8_64, &local_98, &local_88);
    v11 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v11 == NULL) {
        return;
    }
    sub_145454950(v11, ((struct s_140cac2c0_32 *)(local_b0)));
    v12 = *(ptr_u *)&local_b0[8];
    v13 = *(ptr_u *)&local_b0[16];
    if (v12 == v13) {
        return;
    }
    do {
        v14 = *(uint32_u *)v12;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) goto continue_142ea1afe;
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) goto continue_142ea1afe;
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_142ea1afe;
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18) goto continue_142ea1afe;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_142ea1afe;
        *(ptr_u *)local_b0 = v12;
        v20 = ((struct class_1462e6510 *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32));
        do {
            v21 = ((uint64_t)(sub_142e96e40(v20->f0x9c_32)));
            if (v21 == a1->f0x8_64) {
                sub_142ea1c40(v20);
            }
            v12 = ((char *)(v12)) + 4;
            for (;;) {
                if (v12 == v13) {
                    return;
                }
                v22 = *(uint32_u *)v12;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 != 0x1ffff) {
                    v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v24 != NULL) {
                        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                            v26 = v24->f0x30_32;
                            if ((v25 & v26) != v26) {
                                v27 = 0;
                                goto continue_b21;
                            }
                            v27 = v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v27 = 0;
            continue_b21:
                if (v27 == 0) {
                    v12 = ((char *)(v12)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v23 == 0x1ffff) {
                return;
            }
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                return;
            }
            v29 = *(uint32_u *)(v28->f0x28_64 + (v23 << 2));
            if (((v29 >> 17) & 0x3ff) != v22 >> 22) {
                return;
            }
            v30 = v28->f0x30_32;
            if ((v29 & v30) != v30) {
                return;
            }
            v31 = (void *)v28->f0x0_64;
            v20 = ((struct class_1462e6510 *)(((char *)(v31)) + v28->f0x8_32 * (uint32_t)v23));
        } while (v31 != NULL);
        break;
    continue_142ea1afe:
        v12 = ((char *)(v12)) + 4;
    } while (v12 != v13);
    return;
}

void sub_142ea1c40(struct s_142ea1c40_0 *a1)
{
    uint128_t v1;
    struct class_146659830 *v2;
    struct class_146714550 *v3;
    uint64_t v4;
    uint8_t local_58[60];

    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v1;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 23;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    if ((uint8_t)sub_140332520(a1, ((struct s_1403315c0_1 *)(local_58))) == 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct class_146659830 *)sub_144631af0(100, 0);
    v2->f0x20_8 = v2->f0x20_8 | 2;
    v3 = (struct class_146714550 *)sub_140871a00();
    if (v3 == NULL) {
        v4 = a1->f0x9c_32;
        v3 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v3))->ctor();
        v3->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v3->f0x10_32 = 344;
        v3->f0xa0_16 = 0;
        v3->f0xa8_64 = (uint64_t)v2;
        v4 = a1->f0x9c_32;
    }
    sub_140871790(v4, v3);
    return;
}
