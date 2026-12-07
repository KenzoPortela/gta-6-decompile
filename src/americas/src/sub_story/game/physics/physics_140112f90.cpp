#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034e00.h"

void sub_140112f90(void *a1, struct s_140112f90_1 *a2, void *a3)
{
    int32_t v1;
    struct class_14667b510 *v2, *v5, *v16, *v23, *v40;
    uint32_t v3, v8, v22, v38, v39, v41;
    uint8_t v4;
    uint128_t v6, v9, v10, v14, v15, v17, v18, v20, v21, v29, v30, v31, v33, v34, v35;
    void *v7, *v11, *v19, *v25, *v27, *v32, *v36;
    uint64_t v12, v13, v26, v28, v37;
    bool v24;
    uint8_t local_50[16];

    v1 = a2->f0x8_32;
    v2 = ((struct class_14667b510 *)(*(ptr_u *)a1));
    v3 = v1 + 1;
    if (v2 != NULL) {
        if (v2->f0xd0_32 == v3) {
            v4 = 0;
            goto L_b3;
        }
        sub_14017dc60(((struct s_14002eb40_35 *)(v2)), 1);
        *(uint64_u *)a1 = 0;
    }
    v5 = (struct class_14667b510 *)sub_144f97130(304);
    ((struct class_14667b510 *)(v5))->ctor();
    *(ptr_u *)a1 = v5;
    sub_145034e00(v5, v3, 0, 1, v1, 0);
    v2 = ((struct class_14667b510 *)(*(ptr_u *)a1));
    v4 = 1;
L_b3:
    v6 = *(uint128_t *)a3;
    if (v_fcmp_ole32x4(0, v6) == 0) {
        v2->f0x2c_32 = 0x3d23d70a;
    } else {
        v7 = ((char *)((void *)v2)) + 32;
        *(uint128_t *)v7 = v_shuffle32x4(v6, *(uint128_u *)v7, 4, 5, 6, 3);
    }
    v8 = a2->f0x8_32;
    if (v8 == 0) {
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v11 = (void *)a2->f0x0_64;
        v12 = (uint64_t)v8 << 4;
        v13 = 0;
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v14 = *(uint128_t *)(((char *)(v11)) + v13);
            v13 = v13 + 16;
            v9 = v_fmin_x86_32x4(v14, v9);
            v10 = v_fmax_x86_32x4(v14, v10);
        } while (v12 != v13);
    }
    v15 = *(uint128_t *)a3;
    v16 = ((struct class_14667b510 *)(*(ptr_u *)a1));
    v17 = v_fsub32x4(v9, v15);
    v18 = v_fadd32x4(v15, v10);
    *(uint64_u *)v16->f0xf0_64 = 0;
    v16->f0x30_64 = v17;
    v16->f0x38_32 = (uint32_t)(v17 >> 64);
    v19 = ((char *)((void *)v16)) + 32;
    v20 = v_shuffle32x4(v18, *(uint128_u *)v19, 0, 1, 2, 7);
    *(uint128_t *)v19 = v20;
    v21 = v_fmul32x4(v_fadd32x4(v20, *(uint128_u *)&v16->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v16)) + 160) = v21;
    *(uint128_t *)(((char *)((void *)v16)) + 144) = v_fmul32x4(v_fsub32x4(v20, v21), u128(0x3800010038000100, 0x3800010038000100));
    v22 = a2->f0x8_32;
    v23 = ((struct class_14667b510 *)(*(ptr_u *)a1));
    v24 = v22 == 0;
    if (v24) {
        v25 = (void *)v23->f0xb0_64;
    } else {
        v25 = (void *)v23->f0xb0_64;
        v26 = ((uint64_t)v22 << 1) + ((uint64_t)v22 << 2);
        v27 = (void *)a2->f0x0_64;
        v28 = 0;
        do {
            v29 = *(uint128_t *)(((char *)((void *)v23)) + 144);
            v30 = rcpps(v29);
            v31 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v_fsub32x4(*(uint128_t *)(((char *)((void *)v23)) + 160), *(uint128_u *)v27), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v32 = ((char *)(v25)) + v28;
            *(uint32_u *)v32 = v_shuffle16x8(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v32)) + 4) = (uint16_t)(v31 >> 64);
            v28 = v28 + 6;
            v27 = ((char *)(v27)) + 16;
        } while (v26 != v28);
    }
    v33 = *(uint128_t *)(((char *)((void *)v23)) + 144);
    v34 = rcpps(v33);
    v35 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v23)) + 160), v_fmul32x4(v_fadd32x4(v17, v18), u128(0x3f0000003f000000, 0x3f0000003f000000))), v_fmuladd32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v36 = ((char *)(v25)) + (int64_t)v1 * 6;
    *(uint32_u *)v36 = v_shuffle16x8(v35, v35, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint16_u *)(((char *)(v36)) + 4) = (uint16_t)(v35 >> 64);
    if (v4 == 0) {
        return;
    }
    if (!v24) {
        v37 = 0;
        v38 = v22;
        do {
            v39 = v37 + 1;
            *(uint16_u *)&local_50[8] = 0;
            *(uint64_u *)local_50 = 0;
            *(uint16_u *)&local_50[14] = 0xffff;
            *(uint32_u *)&local_50[10] = 0xffffffff;
            sub_1401132d0(((struct s_1401132d0_0 *)(local_50)), (uint16_t)v37, (uint16_t)(v39 == v38 ? 0 : v39), (uint16_t)v1);
            *(uint8_t *)&local_50[3] = *(uint8_t *)&local_50[3] & 0xf8;
            sub_1400f2140(((void *)(((int64_t)(int32_t)v37 << 4) + *(uint64_u *)(*(uint64_u *)a1 + 136))), local_50);
            v40 = ((struct class_14667b510 *)(*(ptr_u *)a1));
            v40->vt->vf30(v40, (uint32_t)v37, 0);
            v41 = a2->f0x8_32;
            v37 = v39;
            v38 = v41;
        } while (v39 < v38);
        v23 = ((struct class_14667b510 *)(*(ptr_u *)a1));
    }
    v23->vt->vf3(v23); return;
}

void sub_1401132d0(struct s_1401132d0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    a1->f0x4_16 = a2;
    a1->f0x6_16 = a3;
    a1->f0x8_16 = a4;
    return;
}
