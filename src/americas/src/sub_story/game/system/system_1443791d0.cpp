#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443791d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/network/network_1456a2b30.h"

uint64_t sub_1443791d0(struct s_1443791d0_0 *a1, void *a2, uint32_t a3, struct s_1443791d0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v5;
    void *v3, *v14, *v15;
    struct s_1443791d0_32 *v6;
    uint128_t v7, v12, v13, v16, v17, v18, v19;
    uint8_t v9;
    struct s_1443791d0_33 *v10;
    struct s_1456a2b30_0 *v11;
    uint32_t local_28c;
    uint128_t local_288;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[40];
    uint8_t local_200[48];
    uint8_t local_1d0[72];
    uint128_t local_188;

    v1 = a4->f0x190_64;
    v2 = a5;
    local_28c = a3;
    v3 = (void *)sub_144e03080(((void *)(v1)), a3);
    VCALL(v3, 6)(v3, local_278);
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_200)), a2, local_278);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_228)), a2, local_278, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_1d0)), local_278, 0.0f);
    v4 = ((uint64_t)(sub_145012550(a4, v2)));
    v5 = *(uint32_u *)&local_278[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_278));
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
    } else {
        v8 = VCALL(v6, 30)(v6, v5, 0.0);
        VCALL(v6, 33)(v6, (uint32_t)v8, &local_188);
        v7 = local_188;
    }
    v9 = a6;
    local_238 = v7;
    local_248 = *(uint128_u *)local_278;
    local_258 = *(uint128_u *)a2;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)&local_188))->ctor(((void *)(v4)), ((uint64_t)(local_200)), ((uint64_t)(local_228)), ((uint64_t)(local_1d0)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)), ((uint64_t)(&local_238)), 1, 0, v9, 0, 0, 0);
    sub_144e08210(&local_288, a1, ((struct s_14001cf40_0 *)(&local_188)), 0, 1);
    *(uint128_t *)&a1->f0x40_32 = local_288;
    if (a1->f0x40_f32 > 0.001f) {
        v10 = (struct s_1443791d0_33 *)sub_144e03160(((struct s_144df9f90_0 *)(a4)), a5);
        v11 = (struct s_1456a2b30_0 *)sub_144e030a0(((void *)(v10->f0x8_64)), local_28c);
        VCALL(v3, 10)(v3, &local_288);
        v12 = *(uint32_u *)sub_144edcb00(v11);
        v13 = v_fmin_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (as_f32((uint32_t)v13) > 0.001f) {
            v14 = ((char *)((void *)a1)) + 48;
            v15 = ((char *)((void *)a1)) + 32;
            sub_1456a2b30(v11, v15, v14);
            v16 = local_288;
            v17 = v_fmuladd32x4(v13, v_fsub32x4(*(uint128_t *)v14, v16), v16);
            *(uint128_t *)v15 = v_fmuladd32x4(v13, v_fsub32x4(*(uint128_t *)v15, v16), v16);
            *(uint128_t *)v14 = v17;
        } else {
            VCALL(v3, 11)(v3, &local_268);
            v18 = local_268;
            v19 = local_288;
            *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmin_x86_32x4(v19, v_fmul32x4(v18, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
            *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmax_x86_32x4(v19, v_fmul32x4(v18, u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148)));
        }
    }
    return sub_144df1cf0(((struct class_1465e8fd0 *)(&local_188)));
}
