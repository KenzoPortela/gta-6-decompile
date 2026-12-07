#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4e0.h"
#include "americas/src/sub_story/game/scene/scene_14003a500.h"
#include "americas/src/sub_story/game/scene/scene_14003a520.h"
#include "americas/src/sub_story/game/scene/scene_14003a5b0.h"
#include "americas/src/sub_story/game/stats/stats_14003a5f0.h"
#include "americas/src/sub_story/game/stats/stats_14003a640.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/audio/audio_1400f63f0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1420cbcd0.h"
#include "americas/src/sub_story/game/text/text_14212dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144f64570.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f65350.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/audio/audio_145040480.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void *class_1465ea210__vf29(struct class_1465ea210 *self, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint8_t local_78[12];
    uint128_t local_68;
    uint8_t local_58[64];

    ((struct class_1465ea210 *)(self))->sub_144e47f90(local_58, *(uint32_u *)sub_144e46d50(a2));
    local_68 = *(uint128_t *)a2;
    v1 = (void *)sub_144e46d60(local_78, &local_68);
    v3 = *(uint32_u *)&local_78[4];
    v2 = *(uint32_u *)local_78;
    v4 = *(uint32_u *)&local_78[8];
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(*(uint128_t *)local_58, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[48])));
    return v1;
}

void *sub_144e46d50(void *a1)
{
    return ((char *)(a1)) + 20;
}

void *sub_144e46d60(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144e46d90(&local_18, a1);
    return a1;
}

void sub_144e46d90(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return;
}

void *class_1465ea650__vf35(struct class_1465ea650 *self, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    sub_144e46e30(self, local_48);
    local_38 = *(uint128_t *)a2;
    v1 = (void *)sub_144e46d60(&local_28, &local_38);
    v3 = *(uint128_t *)local_48;
    v2 = local_28;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    return v1;
}

uint64_t sub_144e46e30(struct class_1465ea650 *a1, void *a2)
{
    struct s_144e46e30_32 *v1;
    uint64_t v2, v3;
    struct s_144e46ba0_0 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144e46e30_32 *)a1->f0x38_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465e6120__vf3), 0)) {
        v3 = ((fn_t)v2)(v1, &local_38);
    } else {
        v3 = class_1465e6120__vf3((struct class_1465e6120 *)v1, &local_38);
    }
    v4 = (struct s_144e46ba0_0 *)a1->f0x20_64;
    local_28 = local_38;
    sub_144e46f50(v4, a2, &local_28);
    return v3;
}

uint64_t class_1465e9810__vf29(struct class_1465e9810 *self, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9;
    uint64_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint32_u *)sub_144e46d50(a2);
    local_78 = *(uint128_t *)a2;
    sub_144e46d60(&local_68, &local_78);
    v2 = local_68;
    v3 = sub_144e47a20(self, local_58, v1);
    v4 = *(uint128_t *)local_58;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v2, *(uint128_u *)&local_58[16])), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    return v3;
}

void sub_144e46f50(struct s_144e46ba0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_88[48];

    v1 = *(uint128_t *)a3;
    sub_144e46ba0(a1, local_88);
    v2 = *(uint128_t *)local_88;
    v3 = *(uint128_t *)&local_88[16];
    v4 = *(uint128_t *)&local_88[32];
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = *(uint32_u *)&local_88[40];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)local_88;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_88[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = (uint32_t)v26;
    v28 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v28, v1, 0, 5, 2, 7);
    v30 = v_shuffle32x4(v28, v1, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6)), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v1, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v1))))));
    return;
}

uint64_t class_1465e6120__vf3(struct class_1465e6120 *self, void *a2)
{
    struct s_144e47140_32 *v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t local_98[48];

    v1 = (struct s_144e47140_32 *)self->f0x28_64;
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(((char *)(v2)) + 296);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144e89130 && v3 != (uint64_t)sub_140004380 && v3 != (uint64_t)sub_144e89130), 1)) {
        ((fn_t)v3)(v1);
        v2 = (void *)v1->f0x0_64;
    }
    v4 = *(uint64_u *)(((char *)(v2)) + 248);
    v5 = ((char *)((void *)self)) + 48;
    if (__builtin_expect(!!(v4 == (uint64_t)sub_144e474d0), 1)) {
        v4 = sub_144e474d0(v1, ((struct s_140003340_34 *)(v5)), a2);
    } else if (v4 != (uint64_t)class_1465ea210__vf31) {
        if (v4 != (uint64_t)class_1465ea780__vf31) {
            v4 = ((fn_t)v4)(v1, v5, a2);
        } else {
            class_1465ea780__vf31(((uint64_t)((struct class_1465ea780 *)(uint64_t)240)), v5, a2);
        }
    } else {
        v4 = class_1465ea210__vf31((struct class_1465ea210 *)v1, ((struct s_140003340_34 *)(v5)), a2);
    }
    v6 = *(uint128_t *)a2;
    sub_144e46ba0(((struct s_140026890_0 *)(v1->f0x20_64)), local_98);
    v7 = *(uint128_t *)local_98;
    v8 = *(uint128_t *)&local_98[16];
    v9 = *(uint128_t *)&local_98[32];
    v10 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
    v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
    v18 = v_fadd32x4(v15, v17);
    v19 = v_fsub32x4(v15, v17);
    v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
    v21 = *(uint32_u *)&local_98[40];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v25 = (uint32_t)v20;
    v26 = *(uint32_u *)local_98;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = *(uint32_u *)&local_98[20];
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
    v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v22) & v_fcmp_olt32x4(v29, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    v32 = (uint32_t)v31;
    v33 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_shuffle32x4(v33, v6, 0, 5, 2, 7);
    v35 = v_shuffle32x4(v33, v6, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v35, v35, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v6, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v6))));
    return v4;
}

uint128_t class_1465ea780__vf31(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_18;

    sub_144e474c0(&local_18, a2);
    v1 = local_18;
    *(uint128_t *)a3 = v1;
    return v1;
}

uint64_t class_1465ea210__vf31(struct class_1465ea210 *self, struct s_144e47420_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144e474c0(&local_38, a2);
    v1 = ((struct class_1465ea210 *)(self))->sub_144e47570(local_48, a2->f0x10_32);
    v2 = local_38;
    v3 = *(uint32_u *)&local_48[12];
    v4 = *(uint32_u *)local_48;
    v5 = *(uint32_u *)&local_48[4];
    v6 = *(uint32_u *)&local_48[8];
    v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    return v1;
}

uint128_t sub_144e474c0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v1;
    return v1;
}

uint64_t sub_144e474d0(struct s_144e48600_0 *a1, struct s_144e474d0_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144e474c0(&local_38, a2);
    v1 = sub_144e48600(a1, local_48, a2->f0x10_32);
    v2 = local_38;
    v3 = *(uint32_u *)&local_48[12];
    v4 = *(uint32_u *)local_48;
    v5 = *(uint32_u *)&local_48[4];
    v6 = *(uint32_u *)&local_48[8];
    v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    return v1;
}

uint64_t class_1465ea210::sub_144e47570(void *a2, uint32_t a3)
{
    uint64_t v1, v61, v62, v63;
    struct s_144e47570_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_144e47570_32 *v58;
    uint32_t v59;
    void *v60, *v64;
    uint8_t local_c8[12];
    uint8_t local_b8[48];

    v1 = *(uint64_u *)&g_14ab7ef10;
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 1760) == 1), 0)) {
        v1 = sub_144e479a0(a3);
        if ((uint8_t)v1 != 0) {
            v2 = (struct s_144e47570_33 *)sub_140026890(((struct s_140026890_0 *)(this->f0x20_64)));
            v1 = ((uint64_t)(sub_1400275d0(v2->f0x0_32, ((void *)(v2->f0x8_64)), a3, this->f0x50_32)));
            sub_144e46ba0(((struct s_140026890_0 *)(this->f0x20_64)), local_b8);
            v3 = *(uint128_t *)v1;
            v4 = *(uint128_t *)(v1 + 16);
            v5 = *(uint128_t *)(v1 + 32);
            v6 = *(uint32_u *)(v1 + 40);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
            v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
            v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
            v16 = v_fadd32x4(v13, v15);
            v17 = v_fsub32x4(v13, v15);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
            v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
            v21 = (uint32_t)v18;
            v22 = *(uint32_u *)v1;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = *(uint32_u *)(v1 + 20);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint128_t *)&local_b8[32];
            v27 = *(uint128_t *)&local_b8[16];
            v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
            v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
            v30 = *(uint128_t *)local_b8;
            v31 = v_shuffle32x4(v26, v_shuffle32x4(v30, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
            v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
            v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
            v36 = rsqrtps(v34);
            v37 = v_shuffle32x4(v_shuffle32x4(v27, v26, 4, 5, 2, 3), v30, 2, 0, 5, 4);
            v38 = v_shuffle32x4(v_shuffle32x4(v30, v27, 4, 5, 2, 3), v26, 0, 5, 2, 3);
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
            v40 = v_fadd32x4(v37, v39);
            v41 = v_fsub32x4(v37, v39);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v43 = *(uint32_u *)&local_b8[40];
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
            v46 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v47 = (uint32_t)v42;
            v48 = *(uint32_u *)local_b8;
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = *(uint32_u *)&local_b8[20];
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v44) & v_fcmp_olt32x4(v49, v44), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v34, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
            v53 = (uint32_t)v52;
            v54 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = v_shuffle32x4(v54, v29, 0, 5, 2, 7);
            v56 = v_shuffle32x4(v54, v29, 4, 1, 2, 7);
            v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v29, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v29))))));
            *(uint128_t *)a2 = v57;
            return v1;
        }
    }
    if ((this->f0x58_8 & 1) != 0) {
        v57 = *(uint128_t *)(((char *)((void *)this)) + 48);
        *(uint128_t *)a2 = v57;
        return v1;
    }
    this->sub_144e479b0(((struct s_140004ce0_1 *)(local_c8)));
    v58 = ((struct class_146696f80 *)(*(ptr_u *)local_c8));
    v59 = *(uint32_u *)&local_c8[8];
    v1 = sub_144e05fa0(((struct class_146699e40 *)(v58->f0x8_64)));
    if (__builtin_expect(!!(v59 == (uint32_t)v1), 0)) {
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
    } else {
        v60 = (void *)v58->f0x0_64;
        v61 = *(uint64_u *)(((char *)(v60)) + 240);
        if (__builtin_expect(!!(v61 != (uint64_t)sub_144e05fe0), 0)) {
            v62 = ((fn_t)v61)(v58, v59);
            v60 = (void *)v58->f0x0_64;
        } else {
            v62 = sub_144e05fe0(v58, v59);
        }
        v63 = *(uint64_u *)(((char *)(v60)) + 264);
        if (__builtin_expect(!!(v63 != (uint64_t)class_146696f80__vf33), 0)) {
            v1 = ((fn_t)v63)(v58, (uint32_t)v62, local_b8);
        } else {
            v64 = ((char *)((void *)v58)) + 16;
            v1 = sub_144f64580(((struct class_146696f80 *)(v64)), (uint32_t)v62, local_b8);
        }
    }
    v57 = *(uint128_t *)local_b8;
    *(uint128_t *)a2 = v57;
    return v1;
}

int8_t sub_144e479a0(uint32_t a1)
{
    return (~a1 & 0xfffffffd) != 0;
}

void class_1465ea210::sub_144e479b0(struct s_140004ce0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    v1 = (uint64_t)this->vt->vf37;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e89130), 0)) {
        ((fn_t)v1)(this);
    }
    v2 = this->f0x54_32;
    v3 = *(ptr_u *)(this->f0x20_64 + 48);
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 24);
    if (v4 != (uint64_t)class_146696f80__vf3) {
        ((fn_t)v4)(v3, a2, v2, class_146696f80__vf3); return;
    }
    if (v2 == -1) {
        v3 = NULL;
    }
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v2;
    return;
}

uint64_t sub_144e47a20(struct s_144e47a20_0 *a1, void *a2, uint32_t a3)
{
    struct s_144e47a20_32 *v1;
    struct s_144e47a20_35 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    void *v58;
    uint64_t v59;
    struct s_144f64640_0 *v60;
    struct s_144e47a20_34 *v61;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = ((struct s_1400f63f0_32 *)(*(ptr_u *)&g_14ab7ef10));
    if (__builtin_expect(!!(v1->f0x6e0_8 == 1), 0)) {
        v1 = (struct s_144e47a20_32 *)sub_144e479a0(a3);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = (struct s_144e47a20_35 *)sub_140026890(((struct s_140026890_0 *)(a1->f0x20_64)));
            v1 = (struct s_144e47a20_32 *)sub_140026e80(v2->f0x10_32, ((void *)(v2->f0x18_64)), a3, a1->f0x60_32);
            v3 = *(uint128_t *)v1;
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 48);
            v7 = *(uint32_u *)v1;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint32_u *)(((char *)((void *)v1)) + 20);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = *(uint32_u *)(((char *)((void *)v1)) + 40);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            sub_144e46ba0(((struct s_140026890_0 *)(a1->f0x20_64)), local_c8);
            local_d8 = v6;
            sub_144df39a0(((char *)(a2)) + 16, local_c8, &local_d8);
            v13 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
            v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
            v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v19 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
            v21 = v_fadd32x4(v20, v18);
            v22 = v_fsub32x4(v18, v20);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v24 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
            v25 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
            v26 = (uint32_t)v23;
            v27 = *(uint128_t *)&local_c8[32];
            v28 = *(uint128_t *)&local_c8[16];
            v29 = (uint32_t)v_fcmp_olt32x4(0, v15);
            v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v8, v12) & v_fcmp_olt32x4(v10, v12), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v8, v10), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v16, 4, 1, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
            v31 = *(uint128_t *)local_c8;
            v32 = v_shuffle32x4(v27, v_shuffle32x4(v31, v28, 0, 5, 2, 3), 4, 5, 2, 3);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
            v34 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
            v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = (uint32_t)v_fcmp_olt32x4(0, v34);
            v37 = rsqrtps(v35);
            v38 = v_shuffle32x4(v_shuffle32x4(v28, v27, 4, 5, 2, 3), v31, 2, 0, 5, 4);
            v39 = v_shuffle32x4(v_shuffle32x4(v31, v28, 4, 5, 2, 3), v27, 0, 5, 2, 3);
            v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
            v41 = v_fadd32x4(v38, v40);
            v42 = v_fsub32x4(v38, v40);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v44 = *(uint32_u *)&local_c8[40];
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
            v47 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
            v48 = (uint32_t)v43;
            v49 = *(uint32_u *)local_c8;
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = *(uint32_u *)&local_c8[20];
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v45) & v_fcmp_olt32x4(v50, v45), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v43, v43, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
            v54 = (uint32_t)v53;
            v55 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = v_shuffle32x4(v55, v30, 0, 5, 2, 7);
            v57 = v_shuffle32x4(v55, v30, 4, 1, 2, 7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6)), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v30, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v30))))));
            return (uint64_t)v1;
        }
    }
    if ((a1->f0x114_8 & 1) != 0) {
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)a1)) + 48);
        return (uint64_t)v1;
    }
    v58 = (void *)sub_144e47e90(a1);
    v59 = *(uint64_u *)(*(uint64_u *)v58 + 224);
    if (v59 != (uint64_t)sub_144e3bfa0) {
        v60 = (struct s_144f64640_0 *)((fn_t)v59)(v58);
        if (v60 == NULL) {
            v61 = (struct s_144e47a20_34 *)sub_144e47e90(a1);
            v1 = (struct s_144e47a20_32 *)sub_14505bc80(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)), a2, ((struct class_146699e40 *)(v61->f0x8_64)), *(uint32_u *)(a1->f0x20_64 + 264));
            return (uint64_t)v1;
        }
    } else {
        v60 = ((struct class_146696f80 *)(((char *)(v58)) + 16));
    }
    v1 = (struct s_144e47a20_32 *)sub_144e47e70(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)), a2, v60, *(uint32_u *)(a1->f0x20_64 + 264));
    return (uint64_t)v1;
}

int8_t sub_144e47e70(uint32_t a1, struct s_1447b4280_0 *a2, void *a3, struct s_144f64640_0 *a4, uint64_t a5)
{
    return sub_14003a4c0(a3, a4, a2, a1, a5);
}

void *sub_144e47e90(struct s_144e47e90_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 296);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140004380), 0)) {
        ((fn_t)v1)(a1, sub_140004380);
    }
    return *(ptr_u *)(a1->f0x20_64 + 48);
}

void *sub_144e47ed0(struct s_144e47ed0_0 *a1, void *a2, uint32_t a3)
{
    struct s_144e47ed0_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    uint32_t local_24;

    v1 = ((struct s_1400f63f0_32 *)(*(ptr_u *)&g_14ab7ef10));
    local_24 = 0xbf800000;
    if (__builtin_expect(!!(v1->f0x6e0_8 == 1), 0)) {
        if ((uint8_t)sub_144e479a0(a3) != 0) {
            v2 = (void *)sub_140026890(((struct s_140026890_0 *)(a1->f0x20_64)));
            v3 = a1->f0x30_32;
            v4 = sub_14003a5f0(a1->f0x28_32);
            sub_14003a640(v2, &local_24, (uint8_t)v4, v3);
            v5 = local_24;
            *(uint128_t *)a2 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
            return a2;
        }
    }
    v6 = *(uint64_u *)(a1->f0x0_64 + 320);
    if (__builtin_expect(!!(v6 == (uint64_t)class_1465e6f40__vf40), 1)) {
        v5 = (uint32_t)class_1465e6f40__vf40((struct class_1465e6f40 *)a1);
        *(uint128_t *)a2 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
        return a2;
    }
    if (v6 != (uint64_t)class_1465e7090__vf40) {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(a1);
        *(uint128_t *)a2 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
        return a2;
    }
    v5 = (uint32_t)class_1465e7090__vf40((struct class_1465e7090 *)a1);
    *(uint128_t *)a2 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    return a2;
}

uint64_t class_1465ea210::sub_144e47f90(void *a2, uint32_t a3)
{
    uint64_t v1, v75, v76, v77;
    struct s_144e47f90_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v79, v80, v81, v82, v83, v84, v85,
        v86, v87;
    struct s_144e47f90_32 *v72;
    uint32_t v73;
    void *v74, *v78;
    uint8_t local_f8[16];
    uint8_t local_e8[48];
    uint128_t local_a8;

    v1 = *(uint64_u *)&g_14ab7ef10;
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 1760) == 1), 0)) {
        v1 = sub_144e479a0(a3);
        if ((uint8_t)v1 != 0) {
            v2 = (struct s_144e47f90_33 *)sub_140026890(((struct s_140026890_0 *)(this->f0x20_64)));
            v1 = ((uint64_t)(sub_1400275d0(v2->f0x0_32, ((void *)(v2->f0x8_64)), a3, this->f0x50_32)));
            sub_144e46ba0(((struct s_140026890_0 *)(this->f0x20_64)), local_e8);
            local_a8 = *(uint128_t *)(v1 + 48);
            sub_144df39a0(local_f8, local_e8, &local_a8);
            v3 = *(uint128_t *)v1;
            v4 = *(uint128_t *)(v1 + 16);
            v5 = *(uint128_t *)(v1 + 32);
            v6 = *(uint32_u *)(v1 + 40);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = *(uint128_t *)local_f8;
            v9 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
            v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
            v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v13 = rsqrtps(v12);
            v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
            v17 = v_fadd32x4(v14, v16);
            v18 = v_fsub32x4(v14, v16);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
            v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
            v22 = (uint32_t)v19;
            v23 = *(uint32_u *)v1;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint32_u *)(v1 + 20);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint128_t *)&local_e8[32];
            v28 = *(uint128_t *)&local_e8[16];
            v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
            v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v7) & v_fcmp_olt32x4(v24, v7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
            v31 = *(uint128_t *)local_e8;
            v32 = v_shuffle32x4(v27, v_shuffle32x4(v31, v28, 0, 5, 2, 3), 4, 5, 2, 3);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
            v34 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
            v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = (uint32_t)v_fcmp_olt32x4(0, v34);
            v37 = rsqrtps(v35);
            v38 = v_shuffle32x4(v_shuffle32x4(v28, v27, 4, 5, 2, 3), v31, 2, 0, 5, 4);
            v39 = v_shuffle32x4(v_shuffle32x4(v31, v28, 4, 5, 2, 3), v27, 0, 5, 2, 3);
            v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
            v41 = v_fadd32x4(v38, v40);
            v42 = v_fsub32x4(v38, v40);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v44 = *(uint32_u *)&local_e8[40];
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
            v47 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
            v48 = (uint32_t)v43;
            v49 = *(uint32_u *)local_e8;
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = *(uint32_u *)&local_e8[20];
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v45) & v_fcmp_olt32x4(v50, v45), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v35, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
            v54 = (uint32_t)v53;
            v55 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = v_shuffle32x4(v55, v30, 0, 5, 2, 7);
            v57 = v_shuffle32x4(v55, v30, 4, 1, 2, 7);
            v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6)), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v30, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v30))))));
            v59 = v_fadd32x4(v58, v58);
            v60 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
            v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v62 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v63 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v64 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v65 = v_fmuladd32x4(v62, v59, v_fmul32x4(v63, v60));
            v66 = v_fmuladd32x4(v_fneg32x4(v60), v64, v_fmul32x4(v61, v59));
            v67 = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fneg32x4(v_fmuladd32x4(v61, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_shuffle32x4(v66, v_shuffle32x4(v67, v65, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v65, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v67, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(((char *)(a2)) + 48) = v8;
            return v1;
        }
    }
    if ((this->f0x58_8 & 1) != 0) {
        v68 = this->f0x3c_32;
        v69 = *(uint128_t *)(((char *)((void *)this)) + 48);
        v70 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v71 = *(uint128_t *)(((char *)((void *)this)) + 64);
    } else {
        this->sub_144e479b0(((struct s_140004ce0_1 *)(local_f8)));
        v72 = ((struct class_146696f80 *)(*(ptr_u *)local_f8));
        v73 = *(uint32_u *)&local_f8[8];
        v1 = sub_144e05fa0(((struct class_146699e40 *)(v72->f0x8_64)));
        if (v73 == (uint32_t)v1) {
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_e8[16] = 0;
        } else {
            v74 = (void *)v72->f0x0_64;
            v75 = *(uint64_u *)(((char *)(v74)) + 240);
            if (__builtin_expect(!!(v75 != (uint64_t)sub_144e05fe0), 0)) {
                v76 = ((fn_t)v75)(v72, v73);
                v74 = (void *)v72->f0x0_64;
            } else {
                v76 = sub_144e05fe0(v72, v73);
            }
            v77 = *(uint64_u *)(((char *)(v74)) + 264);
            if (__builtin_expect(!!(v77 != (uint64_t)class_146696f80__vf33), 0)) {
                v1 = ((fn_t)v77)(v72, (uint32_t)v76, local_e8);
            } else {
                v78 = ((char *)((void *)v72)) + 16;
                v1 = sub_144f64580(((struct class_146696f80 *)(v78)), (uint32_t)v76, local_e8);
            }
        }
        v79 = *(uint32_u *)&local_e8[12];
        v69 = *(uint128_t *)local_e8;
        v70 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v71 = *(uint128_t *)&local_e8[16];
    }
    v80 = v_fadd32x4(v69, v69);
    v81 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
    v83 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v84 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
    v85 = v_fmuladd32x4(v83, v80, v_fmul32x4(v82, v70));
    v86 = v_fmuladd32x4(v_fneg32x4(v70), v84, v_fmul32x4(v81, v80));
    v87 = v_fmuladd32x4(v_fneg32x4(v84), v83, v_fneg32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a2 = v_shuffle32x4(v86, v_shuffle32x4(v87, v85, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v85, v_shuffle32x4(v86, v87, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v87, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a2)) + 48) = v71;
    return v1;
}

void *sub_144e48520(struct s_144e48520_0 *a1, void *a2)
{
    uint128_t v1;
    uint8_t local_68[32];
    uint8_t local_48[32];

    ((struct class_146681060 *)((struct class_146681060 *)local_48))->ctor();
    sub_144e485a0(((struct s_140092f40_0 *)(((char *)((void *)a1)) + 80)), ((struct class_146681060 *)(local_68)), *(uint32_u *)(a1->f0x20_64 + 264));
    v1 = *(uint128_t *)&local_48[16];
    *(uint128_t *)&local_48[16] = *(uint128_t *)&local_68[16];
    *(uint128_t *)a2 = v_fadd32x4(v1, v1);
    return a2;
}

struct class_146681060 *class_146681060::ctor(uint64_t x1)
{
    this->vt = ((struct class_146681060_vtbl *)((void *)&g_146681060));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    return this;
}

void sub_144e485a0(struct s_144e485a0_0 *a1, struct class_146681060 *a2, uint32_t a3)
{
    uint128_t v1;
    uint8_t local_28[16];

    ((struct class_146681060 *)(a2))->ctor();
    sub_14003a520(((struct s_140005d90_0 *)(a1->f0x8_64)), local_28, a2, a1->f0x0_32, a3);
    ((void (*)(FD_ANYARGS))sub_14003a4e0)(a1->f0x8_64, a1->f0x0_32,   &v1);
    sub_144e485f0(a2, v1); return;
}

void sub_144e485f0(void *a1, float a2)
{
    uint128_t v1;
    void *v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = ((char *)(a1)) + 16;
    *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    return;
}

uint64_t sub_144e48600(struct s_144e48600_0 *a1, void *a2, uint32_t a3)
{
    struct s_144e48600_32 *v1;
    struct s_144e48600_35 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v57;
    uint64_t v58;
    struct s_144f64640_0 *v59;
    struct s_144e48600_34 *v60;
    uint8_t local_b8[48];

    v1 = ((struct s_1400f63f0_32 *)(*(ptr_u *)&g_14ab7ef10));
    if (__builtin_expect(!!(v1->f0x6e0_8 == 1), 0)) {
        v1 = (struct s_144e48600_32 *)sub_144e479a0(a3);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = (struct s_144e48600_35 *)sub_140026890(((struct s_140026890_0 *)(a1->f0x20_64)));
            v1 = (struct s_144e48600_32 *)sub_140026e80(v2->f0x10_32, ((void *)(v2->f0x18_64)), a3, a1->f0x60_32);
            v3 = *(uint128_t *)v1;
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            v6 = *(uint32_u *)v1;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = *(uint32_u *)(((char *)((void *)v1)) + 20);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = *(uint32_u *)(((char *)((void *)v1)) + 40);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            sub_144e46ba0(((struct s_140026890_0 *)(a1->f0x20_64)), local_b8);
            v12 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
            v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
            v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v18 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
            v20 = v_fadd32x4(v19, v17);
            v21 = v_fsub32x4(v17, v19);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
            v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
            v25 = (uint32_t)v22;
            v26 = *(uint128_t *)&local_b8[32];
            v27 = *(uint128_t *)&local_b8[16];
            v28 = (uint32_t)v_fcmp_olt32x4(0, v14);
            v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v7, v11) & v_fcmp_olt32x4(v9, v11), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v7, v9), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
            v30 = *(uint128_t *)local_b8;
            v31 = v_shuffle32x4(v26, v_shuffle32x4(v30, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
            v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
            v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
            v36 = rsqrtps(v34);
            v37 = v_shuffle32x4(v_shuffle32x4(v27, v26, 4, 5, 2, 3), v30, 2, 0, 5, 4);
            v38 = v_shuffle32x4(v_shuffle32x4(v30, v27, 4, 5, 2, 3), v26, 0, 5, 2, 3);
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
            v40 = v_fadd32x4(v37, v39);
            v41 = v_fsub32x4(v37, v39);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v43 = *(uint32_u *)&local_b8[40];
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
            v46 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v47 = (uint32_t)v42;
            v48 = *(uint32_u *)local_b8;
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = *(uint32_u *)&local_b8[20];
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v44) & v_fcmp_olt32x4(v49, v44), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v34, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
            v53 = (uint32_t)v52;
            v54 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = v_shuffle32x4(v54, v29, 0, 5, 2, 7);
            v56 = v_shuffle32x4(v54, v29, 4, 1, 2, 7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v29, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v29))))));
            return (uint64_t)v1;
        }
    }
    if ((a1->f0x114_8 & 1) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        return (uint64_t)v1;
    }
    v57 = (void *)sub_144e47e90(a1);
    v58 = *(uint64_u *)(*(uint64_u *)v57 + 224);
    if (v58 != (uint64_t)sub_144e3bfa0) {
        v59 = (struct s_144f64640_0 *)((fn_t)v58)(v57);
        if (__builtin_expect(!!(v59 == NULL), 1)) {
            v60 = (struct s_144e48600_34 *)sub_144e47e90(a1);
            v1 = (struct s_144e48600_32 *)sub_14003a5b0(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)), a2, ((struct class_146699e40 *)(v60->f0x8_64)), *(uint32_u *)(a1->f0x20_64 + 264));
            return (uint64_t)v1;
        }
    } else {
        v59 = ((struct class_146696f80 *)(((char *)(v57)) + 16));
    }
    v1 = (struct s_144e48600_32 *)sub_144e48a10(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)), a2, v59, *(uint32_u *)(a1->f0x20_64 + 264));
    return (uint64_t)v1;
}

int8_t sub_144e48a10(uint32_t a1, struct s_1447b4280_0 *a2, void *a3, struct s_144f64640_0 *a4, uint64_t a5)
{
    return sub_14003a500(a3, a4, a2, a1, a5);
}

float class_1465e6f40__vf40(struct class_1465e6f40 *self)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144e48a30_32 *v3;
    uint64_t v4;
    void *v5;
    v256_t v6;
    uint32_t local_88;
    uint8_t local_78[64];
    uint8_t local_38[16];

    v1 = self->f0x30_32;
    v2 = self->f0x34_8;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_38))->ctor_2(sub_144e47e90(((struct class_1465e9810 *)(self))), v2, v1);
    *(ptr_u *)local_38 = (void *)&g_14669bc60;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_38)), &local_88);
    v3 = ((struct s_140295220_33 *)(*(ptr_u *)&local_38[8]));
    v4 = *(uint64_u *)(v3->f0x0_64 + 136);
    if (__builtin_expect(!!(v4 != (uint64_t)class_146696f80__vf17), 0)) {
        ((fn_t)v4)(v3, local_78);
    } else {
        v5 = (void *)v3->f0x20_64;
        if (v5 == NULL) {
            *(uint64_u *)&local_78[16] = 0x3f80000000000000;
            *(uint64_u *)&local_78[24] = 0;
        } else {
            v6 = *(v256_u *)v5;
            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)(v5)) + 32);
            *(v256_u *)local_78 = v6;
        }
    }
    return (*(float_u *)&local_78[28] + 1.0f) * as_f32(local_88);
}

void *sub_144e48af0(struct s_144e48af0_0 *a1, void *a2)
{
    void *v1, *v7, *v9, *v15;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16;
    struct s_144e48af0_32 *v3, *v11;
    struct s_144e48af0_33 *v5, *v13;
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 48);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14001bf60), 0)) {
        if (v2 != (uint64_t)sub_14001be40) {
            ((fn_t)v2)(a1, local_48);
            v3 = ((struct class_146696f80 *)(*(ptr_u *)local_48));
            v4 = *(uint32_u *)&local_48[8];
            goto L_b3;
        }
        v5 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
        v6 = ((int32_t (*)(FD_ANYARGS))VTCALL(v1, 1))(a1, a2, v2);
        v7 = (void *)&g_14669fed0;
    } else {
        v5 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
        v6 = ((int32_t (*)(FD_ANYARGS))VTCALL(v1, 1))(a1, a2, v2);
        v7 = (void *)&g_14669f8d8;
    }
    v8 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v5->f0x10_64 + 128))), *(uint32_u *)(((char *)(v7)) + (v6 << 2)));
    v3 = (struct s_144e48af0_32 *)a1->f0x8_64;
    *(ptr_u *)local_48 = v3;
    *(uint32_u *)&local_48[8] = v8;
    v4 = (uint32_t)v8;
L_b3:
    sub_144e48c60(v3, v4, &local_28);
    v9 = (void *)a1->f0x0_64;
    v10 = *(uint64_u *)(((char *)(v9)) + 40);
    if (__builtin_expect(!!(v10 != (uint64_t)sub_14001bf00), 0)) {
        if (v10 != (uint64_t)sub_14001bea0) {
            ((fn_t)v10)(a1, local_58);
            v11 = ((struct class_146696f80 *)(*(ptr_u *)local_58));
            v12 = *(uint32_u *)&local_58[8];
            goto L_b6;
        }
        v13 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
        v14 = ((int32_t (*)(FD_ANYARGS))VTCALL(v9, 1))(a1, __noarg, v10);
        v15 = (void *)&g_14669fec8;
    } else {
        v13 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
        v14 = ((int32_t (*)(FD_ANYARGS))VTCALL(v9, 1))(a1, __noarg, v10);
        v15 = (void *)&g_14669f8d0;
    }
    v16 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v13->f0x10_64 + 128))), *(uint32_u *)(((char *)(v15)) + (v14 << 2)));
    v11 = (struct s_144e48af0_32 *)a1->f0x8_64;
    *(ptr_u *)local_58 = v11;
    *(uint32_u *)&local_58[8] = v16;
    v12 = (uint32_t)v16;
L_b6:
    sub_144e48c60(v11, v12, &local_38);
    *(uint128_t *)a2 = v_fadd32x4(local_38, local_28);
    return a2;
}

void sub_144e48c60(struct s_144e48c60_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9;
    uint8_t local_38[32];

    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64))) == a2), 0)) {
        *(uint128_t *)&local_38[16] = 0;
    } else {
        v1 = (void *)a1->f0x0_64;
        v2 = *(uint64_u *)(((char *)(v1)) + 240);
        if (__builtin_expect(!!(v2 != (uint64_t)sub_144e05fe0), 0)) {
            v3 = ((fn_t)v2)(a1, a2);
            v1 = (void *)a1->f0x0_64;
        } else {
            v3 = sub_144e05fe0(a1, a2);
        }
        v4 = *(uint64_u *)(((char *)(v1)) + 272);
        if (__builtin_expect(!!(v4 != (uint64_t)class_146696f80__vf34), 0)) {
            ((fn_t)v4)(a1, (uint32_t)v3, local_38);
        } else {
            sub_144f64ac0(((struct class_146696f80 *)(((char *)((void *)a1)) + 16)), (uint32_t)v3, local_38);
        }
    }
    v5 = *(uint128_t *)&local_38[16];
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)a3 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    return;
}

float class_1465e7090__vf40(struct class_1465e7090 *self)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144e48d60_32 *v3;
    uint64_t v4;
    void *v5;
    v256_t v6;
    uint32_t local_88;
    uint8_t local_78[64];
    uint8_t local_38[16];

    v1 = self->f0x30_32;
    v2 = self->f0x34_8;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_38))->ctor_2(sub_144e47e90(((struct class_1465e9810 *)(self))), v2, v1);
    *(ptr_u *)local_38 = (void *)&g_14669fee0;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_38)), &local_88);
    v3 = ((struct s_140295220_33 *)(*(ptr_u *)&local_38[8]));
    v4 = *(uint64_u *)(v3->f0x0_64 + 136);
    if (__builtin_expect(!!(v4 != (uint64_t)class_146696f80__vf17), 0)) {
        ((fn_t)v4)(v3, local_78);
    } else {
        v5 = (void *)v3->f0x20_64;
        if (v5 == NULL) {
            *(uint64_u *)&local_78[16] = 0x3f80000000000000;
            *(uint64_u *)&local_78[24] = 0;
        } else {
            v6 = *(v256_u *)v5;
            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)(v5)) + 32);
            *(v256_u *)local_78 = v6;
        }
    }
    return (*(float_u *)&local_78[28] + 1.0f) * as_f32(local_88);
}
