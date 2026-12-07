#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a46350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b07c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_144a46350(struct class_1466ca4b0 *a1)
{
    struct s_144a46350_32 *v1;
    struct s_144a46350_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28;
    uint32_t v27;
    void *v29;
    struct s_14529f360_0 *v30;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint8_t local_748[144];
    uint8_t local_6b8[787];
    uint8_t local_398[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a46350_32 *)a1->f0x10_64;
    v2 = (struct s_144a46350_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x1d9_8 = 1;
        v2->f0x1bc_64 = *(uint64_u *)&g_14a94bb5c;
    }
    local_768 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_768, &local_788);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = *(uint32_u *)&g_14a02dc1c;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fmuladd32x4(v14, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), local_788);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fmul32x4(v8, v14));
    v17 = v_fadd32x4(v15, v16);
    v18 = v_fsub32x4(v15, v16);
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 448);
    v20 = v_fsub32x4(v17, v19);
    v21 = v_fsub32x4(v18, v19);
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v17 = v18;
    }
    v27 = *(uint32_u *)(v1->f0x20_64 + 612);
    local_778 = v17;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v27, &local_778, __noarg, v26,   &v28);
    if (as_f32((uint32_t)v28) > as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2))) {
        v17 = v_shuffle32x4(v17, v28, 0, 1, 4, 3);
    }
    v29 = ((char *)((void *)a1)) + 432;
    *(uint128_t *)v29 = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = local_788;
    v30 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v30 != NULL) {
        local_758 = *(uint128_t *)v29;
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_6b8))->ctor(((struct s_140007b80_0 *)(&g_14a94ff78)), &local_758);
        *(uint8_t *)&local_6b8[786] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_11(((struct s_1419b07c0_1 *)(local_6b8)));
        sub_140f20540(v30, ((struct class_1461bf888 *)(local_748)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 504)), ((struct class_1461bf888 *)(local_748)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    sub_144ecf9b0();
    return;
}

void sub_144a46560(struct class_1466ca4b0 *a1)
{
    struct s_144a46560_32 *v1;
    struct s_14529f360_0 *v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a46560_32 *)a1->f0x10_64;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 504))) != 0) goto L_b4;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a02dc24)) {
        v3 = *(float_u *)&g_14a02dc20;
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 464), local_38);
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint128_t)as_u32(v3 * v3);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_144ecf9b0(); return;
        }
    }
L_b4:
    v8 = sub_140753090(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v8);
    sub_144ecf9b0(); return;
}
