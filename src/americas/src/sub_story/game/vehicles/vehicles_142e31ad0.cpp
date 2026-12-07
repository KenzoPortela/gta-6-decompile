#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e31ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

void sub_142e31ad0(void)
{
    uint32_t v1, v4, v11, v13, v14, v16, v19, v23, v27, v29, v30;
    uint64_t v2, v3, v6, v18, v25, v26;
    void *v5, *v8, *v15, *v20, *v21, *v24, *v31;
    int32_t v7, v10;
    int64_t v9;
    struct s_142e31ad0_32 *v12;
    struct s_142e31ad0_33 *v17;
    struct s_142e31ad0_34 *v22;
    struct s_142e31ad0_35 *v28;

    v1 = *(uint32_u *)&g_14a01e7ec;
    if (v1 != 0) {
        v2 = 0;
        v3 = 1312;
        v4 = v1;
        do {
            v5 = *(ptr_u *)&g_14a01e7f0;
            v6 = (uint64_t)v5 + v2 * 1536 + 1440;
            v7 = *(uint32_u *)v6;
            if (v7 < 1) goto continue_b11;
            v8 = ((char *)(v5)) + v3;
            v9 = 0;
            v10 = v7;
            do {
                v11 = *(uint32_u *)(((char *)(v8)) + (v9 << 3));
                if (v11 == 0x1ffff) goto continue_b9;
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) goto continue_b9;
                if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b9;
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    sub_142e31c70(((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
                    v10 = *(uint32_u *)v6;
                }
            continue_b9:
                v9 = v9 + 1;
            } while (v9 < v10);
            v4 = *(uint32_u *)&g_14a01e7ec;
        continue_b11:
            v2 = v2 + 1;
            v3 = v3 + 1536;
        } while (v2 < v4);
    }
    v16 = *(uint32_u *)&g_14a01e7fc;
    if (v16 == 0) {
        return;
    }
    v17 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_14a01e800));
    v18 = (uint64_t)v16 * 56 + (uint64_t)v17;
    do {
        v19 = v17->f0x24_32;
        if (v19 == 0) goto continue_b25;
        v20 = (void *)v17->f0x28_64;
        v21 = ((char *)(v20)) + ((uint64_t)v19 << 3);
        do {
            v22 = ((struct s_140c3de90_0 *)(*(ptr_u *)v20));
            v23 = v22->f0x84_32;
            if (v23 == 0) goto continue_b24;
            v24 = (void *)v22->f0x88_64;
            v25 = (uint64_t)v23 << 2;
            v26 = 0;
            do {
                v27 = *(uint32_u *)(((char *)(v24)) + v26);
                if (v27 == 0x1ffff) goto continue_b23;
                v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v29 = v27 & 0x1ffff;
                v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                if ((~v30 & v28->f0x30_32) != 0) goto continue_b23;
                if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) goto continue_b23;
                v31 = (void *)v28->f0x0_64;
                if (v31 != NULL) {
                    sub_142e31c70(((struct s_1400016d0_33 *)(((char *)(v31)) + v29 * v28->f0x8_32)));
                }
            continue_b23:
                v26 = v26 + 4;
            } while (v25 != v26);
        continue_b24:
            v20 = ((char *)(v20)) + 8;
        } while (v20 != v21);
    continue_b25:
        v17 = ((struct s_14000bb80_33 *)(((char *)((void *)v17)) + 56));
    } while ((uint64_t)v17 != v18);
    return;
}

void sub_142e31c70(struct s_142e31c70_0 *a1)
{
    uint32_t v1, v17, v20, v37, v45;
    struct s_142e31c70_33 *v2;
    struct s_142e31c70_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v27, v28;
    uint16_t v18;
    uint64_t v19, v32, v33, v34, v35, v38, v41, v42, v43, v46;
    uint8_t v21, v26;
    float v24, v25, v29, v30;
    struct s_142e31c70_37 *v31;
    bool v36, v44;
    void *v39, *v47;
    struct class_1466aadb0 *v40;
    uint8_t local_220[8];
    uint8_t local_218[305];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    if ((uint8_t)sub_1407bdfb0(*(uint32_u *)(a1->f0x20_64 + 1044)) == 0) {
        if (*(uint8_t *)&g_14a01f1f2 != 0) {
            return;
        }
    } else if (*(uint8_t *)&g_14a01f1f1 != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142e31c70_33 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e31c70_34 *)sub_1451a56d0(((struct class_146628a10 *)(v2->f0x78_64)));
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_a8 = v5;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    sub_144dc3790(&local_a8, local_218);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, u128(0x457a0000457a0000, 0x457a0000457a0000)), *(uint128_u *)local_218);
    local_b8 = v5;
    sub_144dc3790(&local_b8, local_218);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v_select32x4(v_fcmp_olt32x4(v15, u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000)), u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000), v_select32x4(v_fcmp_olt32x4(u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v15), u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v15)), 4, 5, 2, 3), *(uint128_u *)local_218, 0, 1, 6, 3);
    if (v3 != NULL) {
        v17 = v3->f0xd0_32 & 0x7ff;
        if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
            if (v17 != 510) goto L_142e31f24;
            v18 = v3->f0x298_16;
            if (((uint8_t)v18 & 0x10) != 0) {
                return;
            }
            v3->f0x298_16 = v18 | 0x10;
            v19 = (uint64_t)local_88;
        } else {
            if (v17 != 511) goto L_142e31f24;
            v20 = v3->f0x368_32;
            if ((v20 >> 17) & 1) {
                return;
            }
            v3->f0x368_32 = v20 | 0x20000;
            v19 = (uint64_t)local_78;
        }
        *(uint128_t *)v19 = v16;
        sub_1452fe170(v3, ((void *)(v19)));
        v21 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v21, a1->f0x9c_32, local_218) == 0) {
            v22 = 0;
        } else {
            v22 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v21 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_218 << 4));
        }
        v23 = v_fmul32x4(v22, v22);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        sub_1453e5ef0(v3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)); return;
    }
L_142e31f24:
    *(uint32_u *)&local_218[40] = 0;
    *(v256_u *)&local_218[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_218 = (void *)&g_146714218;
    *(uint128_t *)&local_218[48] = 0;
    *(uint32_u *)&local_218[64] = 0x104083;
    *(uint128_u *)&local_218[72] = 0;
    *(uint32_u *)&local_218[88] = 0;
    *(uint64_u *)&local_218[92] = 0xbf800000;
    *(uint8_t *)&local_218[100] = 0;
    *(v256_u *)&local_218[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_218[168] = 0;
    *(uint8_t *)&local_218[184] = 0;
    *(uint128_t *)&local_218[192] = 0;
    *(uint32_u *)&local_218[208] = 0;
    *(uint64_u *)&local_218[212] = 0x42700000;
    *(uint8_t *)&local_218[220] = 0;
    *(uint128_t *)&local_218[224] = 0;
    *(uint32_u *)&local_218[244] = 0;
    *(v256_u *)&local_218[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[92] = 0x40800000;
    *(uint32_u *)&local_218[240] = 0x1ffff;
    local_d8 = 0;
    local_c8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
        *(uint32_u *)&local_218[244] = 0;
    }
    *(uint128_t *)&local_218[272] = 0;
    *(uint128_t *)&local_218[128] = 0;
    v26 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v26, v1, local_220) == 0) {
        v27 = 0;
    } else {
        v27 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v26 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_220 << 4));
    }
    v28 = v_fmul32x4(v27, v27);
    local_98 = v16;
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    *(uint32_u *)&local_218[212] = (uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29);
    sub_1452fe1a0(local_218, &local_98);
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_220 = 0;
    v32 = v31->f0x20_64;
    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) {
                __trap("bp");
            }
            v33 = (uint64_t)(uint32_t)v32 << 2;
            v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
            v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
            v36 = v32 == v35;
            if (v32 != v35) {
                v32 = v36 ? v32 : v35;
            } else {
                break;
            }
        }
        v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
        v38 = v31->f0x28_64 + v33;
        *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
        v39 = (void *)v31->f0x0_64;
        if (v39 == NULL) {
            __trap("bp");
        }
        v40 = ((struct class_1466aadb0 *)(((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32));
        if (v31->f0x18_64 != 0) {
            sub_14004c030(v31, v40);
        }
        ((struct class_1466ab240 *)((struct class_1466ab240 *)v40))->ctor(((struct s_140fdecc0_1 *)(local_218)), 16, 0.0);
    } else {
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) {
                __trap("bp");
            }
            v41 = (uint64_t)(uint32_t)v32 << 2;
            v42 = (*(uint32_u *)(v31->f0x28_64 + v41) & 0x1ffff) | (v32 & 0xffffffff00000000);
            v43 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v42);
            v44 = v32 == v43;
            if (v32 != v43) {
                v32 = v44 ? v32 : v43;
            } else {
                break;
            }
        }
        v45 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
        v46 = v31->f0x28_64 + v41;
        *(uint32_u *)v46 = *(uint32_u *)v46 | v31->f0x30_32;
        v47 = (void *)v31->f0x0_64;
        if (v47 == NULL) {
            __trap("bp");
        }
        v40 = ((struct class_1466aadb0 *)(((char *)(v47)) + v31->f0x8_32 * (uint32_t)v32));
        if (v31->f0x18_64 != 0) {
            sub_14004c030(v31, v40);
        }
        ((struct class_1466aadb0 *)(v40))->ctor(((struct s_140fdecc0_1 *)(local_218)), 0x20000, -1.0f, 0xbf800000);
    }
    *(ptr_u *)local_220 = v40;
    sub_1412129f0(a1, local_220);
    return;
}
