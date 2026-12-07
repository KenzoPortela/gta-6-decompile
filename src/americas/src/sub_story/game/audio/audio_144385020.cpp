#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b2e0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001b840.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090640.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/audio/audio_14180dbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e22f90.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7240.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/scene/scene_1450f2880.h"
#include "americas/src/sub_story/game/scene/scene_145109cf0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6800.h"
#include "americas/src/sub_story/game/physics/physics_1456a6640.h"

uint64_t class_1465e9e50::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v11;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_48, *(uint32_u *)v1);
    v3 = v_fsub32x4(v2, *(uint128_u *)&local_48[16]);
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_48[12];
    v11 = this->vt->vf20(this, local_48, 0);
    local_68 = *(uint128_t *)local_48;
    local_78 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_144385110(local_58, &local_68, &local_78);
    sub_144e469e0(a3, local_58);
    return v11;
}

void sub_144385110(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2);
    local_28 = 0;
    local_48 = v1;
    local_38 = v2;
    sub_14001b840(&local_28, &local_38, &local_48);
    *(uint128_t *)a1 = local_28;
    return;
}

uint64_t class_1465e9f90::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v11;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_48, *(uint32_u *)v1);
    v3 = v_fsub32x4(v2, *(uint128_u *)&local_48[16]);
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_48[12];
    v11 = this->vt->vf20(this, local_48, 0);
    local_68 = *(uint128_t *)local_48;
    local_78 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_144385260(local_58, &local_68, &local_78);
    sub_144e469e0(a3, local_58);
    return v11;
}

void sub_144385260(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    int32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    local_28 = 0;
    v2 = *(uint32_u *)a2;
    local_38 = v1;
    sub_14001b2e0(&local_28, v2, &local_38);
    *(uint128_t *)a1 = local_28;
    return;
}

uint64_t class_1465e9a90::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v11;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_48, *(uint32_u *)v1);
    v3 = v_fsub32x4(v2, *(uint128_u *)&local_48[16]);
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_48[12];
    this->vt->vf20(this, local_48, 0);
    local_68 = *(uint128_t *)local_48;
    local_78 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v11 = sub_144385390(local_58, &local_68, &local_78);
    sub_144e469e0(a3, local_58);
    return v11;
}

uint64_t sub_144385390(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[24];

    local_78 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    sub_144e0a8d0(((struct class_146681150 *)(local_40)), ((struct s_1400044d0_16 *)(&local_78)));
    local_58 = 0;
    local_68 = v1;
    v2 = sub_144df60c0(&local_58, ((struct s_140025f40_1 *)(local_40)), ((struct s_14019fcc0_41 *)(&local_68)));
    *(uint128_t *)a1 = local_58;
    return v2;
}

void *class_1465e9bd0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    void *v11;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[32];
    uint8_t local_d8[160];

    ((struct class_146681330 *)((struct class_146681330 *)local_d8))->ctor();
    this->vt->vf20(this, local_f8, local_d8);
    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_f8, *(uint32_u *)v1);
    v3 = v_fsub32x4(v2, *(uint128_u *)&local_f8[16]);
    v4 = *(uint128_t *)local_f8;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_f8[12];
    local_118 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v11 = (void *)sub_144385500(local_108, ((struct class_146681330 *)(local_d8)), &local_118);
    sub_144e469e0(a3, local_108);
    return v11;
}

void *sub_144385500(void *a1, struct class_146681330 *a2, void *a3)
{
    void *v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[40];

    local_68 = 0x3f800000;
    sub_144eb7240(&local_58, &local_68);
    local_78 = *(uint128_t *)a3;
    v1 = (void *)sub_14001b5d0(local_48, &local_58, a2, &local_78);
    *(uint128_t *)a1 = local_58;
    return v1;
}

uint64_t class_1465e9d10::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v11;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_50[24];

    ((struct class_146681240 *)((struct class_146681240 *)local_50))->ctor();
    this->vt->vf20(this, local_78, local_50);
    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_78, *(uint32_u *)v1);
    v3 = v_fsub32x4(v2, *(uint128_u *)&local_78[16]);
    v4 = *(uint128_t *)local_78;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_78[12];
    local_98 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v11 = sub_144385670(local_88, ((struct class_146681240 *)(local_50)), &local_98);
    sub_144e469e0(a3, local_88);
    return v11;
}

uint64_t sub_144385670(void *a1, struct class_146681240 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[40];

    local_48 = 0;
    local_58 = *(uint128_t *)a3;
    v1 = sub_1456a66d0(local_38, &local_48, ((struct s_140025f40_1 *)(a2)), &local_58);
    *(uint128_t *)a1 = local_48;
    return v1;
}

uint64_t sub_1443856c0(struct s_144e48600_0 *a1, void *a2, struct s_1443856c0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = sub_144e48600(a1, local_38, a3->f0x10_32);
    v3 = *(uint32_u *)&local_38[12];
    v4 = *(uint32_u *)local_38;
    v5 = *(uint32_u *)&local_38[4];
    v6 = *(uint32_u *)&local_38[8];
    v7 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v1, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v1, 4, 1, 2, 7);
    local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v1, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1))))));
    sub_144e474c0(a3, &local_48);
    return v2;
}

uint64_t sub_144385760(struct s_144e48600_0 *a1, void *a2, struct s_144e46a30_0 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = sub_144e48600(a1, local_48, *(uint32_u *)sub_144e46d50(a3));
    v3 = *(uint128_t *)local_48;
    v4 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_48[12];
    local_38 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    sub_144e469e0(a3, &local_38);
    return v2;
}

uint64_t sub_144385810(struct s_144e48600_0 *a1, void *a2, struct s_144385810_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = sub_144e48600(a1, local_38, a3->f0x10_32);
    v3 = *(uint128_t *)local_38;
    v4 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_38[12];
    local_48 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5))), v1, 0, 1, 2, 7);
    sub_144e474c0(a3, &local_48);
    return v2;
}

void *sub_1443858c0(struct s_144e47a20_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t local_38[32];

    sub_144e47a20(a1, local_38, a3);
    v1 = *(uint128_t *)local_38;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v4 = v_fmuladd32x4(v3, 0, v_fmul32x4(v2, 0));
    v5 = v_fadd32x4(v4, v4);
    v6 = *(uint32_u *)&local_38[12];
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_38[16]), v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v2)));
    return a2;
}

uint64_t class_1465eb2a0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = *(uint32_u *)sub_144e46d50(a3);
    local_78 = *(uint128_t *)a2;
    v2 = sub_1443859d0(((struct s_144385a70_0 *)(this)), &local_68, &local_78, v1);
    v3 = local_48;
    local_98 = local_68;
    local_88 = v3;
    sub_144385260(local_58, &local_88, &local_98);
    sub_144e469e0(a3, local_58);
    return v2;
}

uint64_t sub_1443859d0(struct s_144385a70_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v2;
    uint8_t local_48[32];

    v1 = *(uint128_t *)a3;
    v2 = sub_144385a70(a1, local_48, a4);
    v3 = v_fsub32x4(v1, *(uint128_u *)&local_48[16]);
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    return v2;
}

uint64_t sub_144385a70(struct s_144385a70_0 *a1, void *a2, uint32_t a3)
{
    struct s_144385a70_36 *v1;
    struct s_144385a70_37 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    void *v58;
    struct s_1447b44e0_1 *v59;
    uint32_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[48];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) == 1), 0)) {
        if ((uint8_t)sub_144e479a0(a3) != 0) {
            v1 = (struct s_144385a70_36 *)sub_140026890(((struct s_140026890_0 *)(a1->f0x20_64)));
            sub_140019da0(a1->f0x40_32, &local_ec);
            v2 = (struct s_144385a70_37 *)sub_140026e80(v1->f0x10_32, ((void *)(v1->f0x18_64)), a3, local_ec);
            v3 = *(uint128_t *)v2;
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 16);
            v5 = *(uint128_t *)(((char *)((void *)v2)) + 32);
            v6 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            v7 = v2->f0x0_32;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = v2->f0x14_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v2->f0x28_32;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            sub_144e46ba0(((struct s_140026890_0 *)(a1->f0x20_64)), local_d8);
            local_e8 = v6;
            sub_144df39a0(((char *)(a2)) + 16, local_d8, &local_e8);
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
            v27 = *(uint128_t *)&local_d8[32];
            v28 = *(uint128_t *)&local_d8[16];
            v29 = (uint32_t)v_fcmp_olt32x4(0, v15);
            v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v8, v12) & v_fcmp_olt32x4(v10, v12), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v8, v10), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v16, 4, 1, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
            v31 = *(uint128_t *)local_d8;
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
            v44 = *(uint32_u *)&local_d8[40];
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
            v47 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
            v48 = (uint32_t)v43;
            v49 = *(uint32_u *)local_d8;
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = *(uint32_u *)&local_d8[20];
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v45) & v_fcmp_olt32x4(v50, v45), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v43, v43, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
            v54 = (uint32_t)v53;
            v55 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = v_shuffle32x4(v55, v30, 0, 5, 2, 7);
            v57 = v_shuffle32x4(v55, v30, 4, 1, 2, 7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6)), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v30, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v30))))));
            return (uint64_t)v2;
        }
    }
    v58 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x20_64 + 8) + 24);
    v59 = (struct s_1447b44e0_1 *)VCALL(v58, 8)(v58);
    v2 = (struct s_144385a70_37 *)sub_14505bc80(a1->f0x30_32, ((struct s_140005d90_0 *)(a1->f0x38_64)), a2, v59, *(uint32_u *)(a1->f0x20_64 + 264));
    return (uint64_t)v2;
}

uint64_t class_1465eb2a0::vf29(void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = *(uint32_u *)sub_144e46d50(a2);
    local_88 = *(uint128_t *)a2;
    sub_144e46d60(&local_78, &local_88);
    v2 = local_48;
    local_a8 = local_78;
    local_98 = v2;
    sub_1450f29b0(&local_68, &local_98, &local_a8);
    local_b8 = local_68;
    v3 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_58, &local_b8, v1);
    *(uint128_t *)a3 = local_58;
    return v3;
}

uint64_t sub_144385f40(struct s_144385a70_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    uint8_t local_48[32];

    v1 = *(uint128_t *)a3;
    v2 = sub_144385a70(a1, local_48, a4);
    v3 = *(uint128_t *)local_48;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v1, *(uint128_u *)&local_48[16])), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    return v2;
}

uint64_t class_1465eb2a0::vf36(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_58)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = a4;
    local_a8 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_78, &local_a8, v1);
    local_b8 = local_58;
    sub_14002c6b0(&local_98, local_68, &local_b8, local_78);
    local_c8 = local_98;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_88, &local_c8, v1);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_88);
    return v2;
}

uint64_t class_1465eb160::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = *(uint32_u *)sub_144e46d50(a3);
    local_78 = *(uint128_t *)a2;
    v2 = sub_1443859d0(((struct s_144385a70_0 *)(this)), &local_68, &local_78, v1);
    v3 = local_48;
    local_98 = local_68;
    local_88 = v3;
    sub_144385110(local_58, &local_88, &local_98);
    sub_144e469e0(a3, local_58);
    return v2;
}

uint64_t class_1465eb160::vf29(void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = *(uint32_u *)sub_144e46d50(a2);
    local_88 = *(uint128_t *)a2;
    sub_144e46d60(&local_78, &local_88);
    v2 = local_48;
    local_a8 = local_78;
    local_98 = v2;
    sub_1451e6930(&local_68, &local_98, &local_a8);
    local_b8 = local_68;
    v3 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_58, &local_b8, v1);
    *(uint128_t *)a3 = local_58;
    return v3;
}

uint64_t class_1465eb160::vf36(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_58)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = a4;
    local_a8 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_78, &local_a8, v1);
    local_b8 = local_58;
    sub_144e22f90(&local_98, local_68, &local_b8, local_78);
    local_c8 = local_98;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_88, &local_c8, v1);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_88);
    return v2;
}

uint64_t class_1465eb3e0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = *(uint32_u *)sub_144e46d50(a3);
    local_78 = *(uint128_t *)a2;
    v2 = sub_1443859d0(((struct s_144385a70_0 *)(this)), &local_68, &local_78, v1);
    v3 = local_48;
    local_98 = local_68;
    local_88 = v3;
    sub_144386380(local_58, ((struct s_140395ba0_33 *)(&local_88)), &local_98);
    sub_144e469e0(a3, local_58);
    return v2;
}

void sub_144386380(void *a1, struct s_144386380_1 *a2, void *a3)
{
    uint128_t v1;
    int32_t v2;
    float v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x0_32;
    local_28 = 0;
    v3 = a2->f0x4_f32 * 0.5f;
    local_38 = v1;
    sub_14436dca0(((struct s_140001550_33 *)(&local_28)), v2, v3, ((struct s_140001550_33 *)(&local_38)));
    *(uint128_t *)a1 = local_28;
    return;
}

uint64_t class_1465eb3e0::vf29(void *a2, void *a3)
{
    uint64_t v1, v4;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    local_88 = *(uint128_t *)a2;
    sub_144e46d60(&local_78, &local_88);
    v1 = ((uint64_t)(sub_144e46d50(a2)));
    v2 = local_48;
    v3 = *(uint32_u *)v1;
    local_a8 = local_78;
    local_98 = v2;
    sub_1443864a0(((struct s_14001b8c0_0 *)(&local_68)), ((struct s_140395ba0_33 *)(&local_98)), &local_a8);
    local_b8 = local_68;
    v4 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_58, &local_b8, v3);
    *(uint128_t *)a3 = local_58;
    return v4;
}

void sub_1443864a0(struct s_140090640_0 *a1, struct s_1443864a0_1 *a2, void *a3)
{
    int32_t v1;
    float v2;
    uint128_t local_18;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_f32 * 0.5f;
    local_18 = *(uint128_t *)a3;
    sub_140090640(a1, v1, v2, ((struct s_140001550_33 *)(&local_18)));
    return;
}

uint64_t class_1465eb3e0::vf36(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_58)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = a4;
    local_a8 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_78, &local_a8, v1);
    local_b8 = local_58;
    sub_14180dbe0(&local_98, local_68, ((struct s_140395ba0_33 *)(&local_b8)), local_78);
    local_c8 = local_98;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_88, &local_c8, v1);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_88);
    return v2;
}

uint64_t class_1465eb520::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    v1 = *(uint32_u *)sub_144e46d50(a3);
    local_78 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), &local_68, &local_78, v1);
    v2 = local_48;
    local_98 = local_68;
    local_88 = v2;
    v3 = sub_144385390(local_58, &local_88, &local_98);
    sub_144e469e0(a3, local_58);
    return v3;
}

uint64_t class_1465eb520::vf29(void *a2, void *a3)
{
    uint64_t v1, v4;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_48)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    local_88 = *(uint128_t *)a2;
    sub_144e46d60(&local_78, &local_88);
    v1 = ((uint64_t)(sub_144e46d50(a2)));
    v2 = local_48;
    v3 = *(uint32_u *)v1;
    local_a8 = local_78;
    local_98 = v2;
    sub_144e0a870(((struct s_14001b8c0_0 *)(&local_68)), &local_98, &local_a8);
    local_b8 = local_68;
    v4 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_58, &local_b8, v3);
    *(uint128_t *)a3 = local_58;
    return v4;
}

uint64_t class_1465eb520::vf36(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_58)), *(uint32_u *)(this->f0x20_64 + 264), 0);
    local_a8 = *(uint128_t *)a2;
    v1 = a4;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_78, &local_a8, v1);
    local_b8 = local_58;
    sub_1443867e0(&local_98, local_68, &local_b8, local_78);
    local_c8 = local_98;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_88, &local_c8, v1);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_88);
    return v2;
}

void sub_1443867e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[24];
    uint8_t local_48[32];

    local_88 = *(uint128_t *)a3;
    sub_144e0a8d0(((struct class_146681150 *)(local_60)), ((struct s_1400044d0_16 *)(&local_88)));
    local_78 = *(uint128_t *)a4;
    sub_144df4430(local_48, ((struct s_140025f40_1 *)(local_60)), &local_78);
    *(uint128_t *)a2 = *(uint128_t *)&local_48[16];
    *(uint128_t *)a1 = *(uint128_t *)local_48;
    return;
}

void *class_1465eb660::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint8_t local_c8[168];

    ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor();
    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(local_e8)), *(uint32_u *)(this->f0x20_64 + 264), ((struct s_1401b3800_1 *)(local_c8)));
    v1 = *(uint32_u *)sub_144e46d50(a3);
    local_118 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_108, &local_118, v1);
    v2 = (void *)sub_144385500(local_f8, ((struct class_146681330 *)(local_c8)), local_108);
    sub_144e469e0(a3, local_f8);
    return v2;
}

uint64_t class_1465eb660::vf29(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_d8[168];

    ((struct class_146681330 *)((struct class_146681330 *)local_d8))->ctor();
    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_f8)), *(uint32_u *)(this->f0x20_64 + 264), ((struct s_1401b3800_1 *)(local_d8)));
    local_128 = *(uint128_t *)a2;
    sub_144e46d60(local_118, &local_128);
    v1 = *(uint32_u *)sub_144e46d50(a2);
    sub_144f137f0(&local_108, ((struct class_146681330 *)(local_d8)), local_118);
    local_138 = local_108;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_f8, &local_138, v1);
    *(uint128_t *)a3 = local_f8;
    return v2;
}

uint64_t class_1465eb660::vf36(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_d8[160];

    ((struct class_146681330 *)((struct class_146681330 *)local_d8))->ctor();
    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_f8)), *(uint32_u *)(this->f0x20_64 + 264), ((struct s_1401b3800_1 *)(local_d8)));
    v1 = a4;
    local_128 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_108, &local_128, v1);
    sub_144e1bd20(&local_f8, local_d8, local_108);
    local_138 = local_f8;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_118, &local_138, v1);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_118);
    return v2;
}

uint64_t class_1465eb7a0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v2;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint8_t local_60[24];
    uint8_t local_48[40];

    ((struct class_146681240 *)((struct class_146681240 *)local_60))->ctor();
    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(local_48)), *(uint32_u *)(this->f0x20_64 + 264), ((struct s_1401b3800_1 *)(local_60)));
    v1 = *(uint32_u *)sub_144e46d50(a3);
    local_98 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_88, &local_98, v1);
    v2 = sub_144385670(local_78, ((struct class_146681240 *)(local_60)), local_88);
    sub_144e469e0(a3, local_78);
    return v2;
}

uint64_t class_1465eb7a0::vf29(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_48[24];

    ((struct class_146681240 *)((struct class_146681240 *)local_48))->ctor();
    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(&local_68)), *(uint32_u *)(this->f0x20_64 + 264), ((struct s_1401b3800_1 *)(local_48)));
    local_98 = *(uint128_t *)a2;
    sub_144e46d60(&local_88, &local_98);
    v1 = *(uint32_u *)sub_144e46d50(a2);
    local_a8 = local_88;
    sub_145109e20(&local_78, ((struct class_146681240 *)(local_48)), &local_a8);
    local_b8 = local_78;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_68, &local_b8, v1);
    *(uint128_t *)a3 = local_68;
    return v2;
}

uint64_t class_1465eb7a0::vf36(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[40];
    uint8_t local_50[24];

    ((struct class_146681240 *)((struct class_146681240 *)local_50))->ctor();
    sub_144e0aef0(((struct s_140092f40_0 *)(((char *)((void *)this)) + 48)), ((struct s_140003c30_33 *)(local_78)), *(uint32_u *)(this->f0x20_64 + 264), ((struct s_1401b3800_1 *)(local_50)));
    v1 = a4;
    local_b8 = *(uint128_t *)a2;
    sub_1443859d0(((struct s_144385a70_0 *)(this)), local_88, &local_b8, v1);
    sub_144386cc0(&local_a8, local_78, ((struct class_146681240 *)(local_50)), local_88);
    local_c8 = local_a8;
    v2 = sub_144385f40(((struct s_144385a70_0 *)(this)), &local_98, &local_c8, v1);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_98);
    return v2;
}

void sub_144386cc0(void *a1, void *a2, struct class_146681240 *a3, void *a4)
{
    uint128_t local_48;
    uint8_t local_38[32];

    local_48 = *(uint128_t *)a4;
    sub_140025f40(local_38, ((struct s_140025f40_1 *)(a3)), ((struct s_140025f40_2 *)(&local_48)));
    *(uint128_t *)a2 = *(uint128_t *)&local_38[16];
    *(uint128_t *)a1 = *(uint128_t *)local_38;
    return;
}

uint64_t class_1465e9950::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v11;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_48, *(uint32_u *)v1);
    v3 = v_fsub32x4(v2, *(uint128_u *)&local_48[16]);
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_48[12];
    v11 = this->vt->vf20(this, local_48, 0);
    local_68 = *(uint128_t *)local_48;
    local_78 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_144386380(local_58, ((struct s_140395ba0_33 *)(&local_68)), &local_78);
    sub_144e469e0(a3, local_58);
    return v11;
}

uint64_t class_1465e9950::vf29(void *a2, void *a3)
{
    uint64_t v1, v5;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11;
    uint32_t v3;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_58[32];

    this->vt->vf20(this, &local_78, 0);
    local_a8 = *(uint128_t *)a2;
    sub_144e46d60(&local_98, &local_a8);
    v1 = ((uint64_t)(sub_144e46d50(a2)));
    v2 = local_78;
    v3 = *(uint32_u *)v1;
    local_c8 = local_98;
    local_b8 = v2;
    sub_1443864a0(((struct s_14001b8c0_0 *)(&local_88)), ((struct s_140395ba0_33 *)(&local_b8)), &local_c8);
    v4 = local_88;
    v5 = sub_144e47a20(((struct class_1465e9810 *)(this)), local_58, v3);
    v6 = *(uint128_t *)local_58;
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v4, *(uint128_u *)&local_58[16])), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    return v5;
}

uint64_t class_1465e9950::vf36(void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint64_t v2, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint128_t local_68;

    this->vt->vf20(this, &local_68, 0);
    v1 = *(uint128_t *)a2;
    v2 = a4;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v3 = v_fsub32x4(v1, *(uint128_u *)&local_88[16]);
    v4 = *(uint128_t *)local_88;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_88[12];
    v11 = local_68;
    local_b8 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    local_c8 = v11;
    sub_14180dbe0(&local_a8, local_98, ((struct s_140395ba0_33 *)(&local_c8)), &local_b8);
    v12 = local_a8;
    v13 = sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v14 = *(uint128_t *)local_88;
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = *(uint32_u *)&local_88[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2), v_fsub32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15))), v_fadd32x4(v12, *(uint128_u *)&local_88[16])));
    return v13;
}

uint64_t class_1465e9e50::vf36(void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint64_t v2, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint128_t local_68;

    this->vt->vf20(this, &local_68, 0);
    v1 = *(uint128_t *)a2;
    v2 = a4;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v3 = v_fsub32x4(v1, *(uint128_u *)&local_88[16]);
    v4 = *(uint128_t *)local_88;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_88[12];
    v11 = local_68;
    local_b8 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    local_c8 = v11;
    sub_144e22f90(&local_a8, local_98, &local_c8, &local_b8);
    v12 = local_a8;
    v13 = sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v14 = *(uint128_t *)local_88;
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = *(uint32_u *)&local_88[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2), v_fsub32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15))), v_fadd32x4(v12, *(uint128_u *)&local_88[16])));
    return v13;
}

uint64_t class_1465e9f90::vf36(void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint64_t v2, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint128_t local_68;

    this->vt->vf20(this, &local_68, 0);
    v1 = *(uint128_t *)a2;
    v2 = a4;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v3 = v_fsub32x4(v1, *(uint128_u *)&local_88[16]);
    v4 = *(uint128_t *)local_88;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_88[12];
    v11 = local_68;
    local_b8 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    local_c8 = v11;
    sub_14002c6b0(&local_a8, local_98, &local_c8, &local_b8);
    v12 = local_a8;
    v13 = sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v14 = *(uint128_t *)local_88;
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = *(uint32_u *)&local_88[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2), v_fsub32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15))), v_fadd32x4(v12, *(uint128_u *)&local_88[16])));
    return v13;
}

uint64_t class_1465e9a90::vf36(void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint64_t v2, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint128_t local_68;

    this->vt->vf20(this, &local_68, 0);
    v1 = *(uint128_t *)a2;
    v2 = a4;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v3 = v_fsub32x4(v1, *(uint128_u *)&local_88[16]);
    v4 = *(uint128_t *)local_88;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_88[12];
    v11 = local_68;
    local_b8 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    local_c8 = v11;
    sub_1443867e0(&local_a8, local_98, &local_c8, &local_b8);
    v12 = local_a8;
    v13 = sub_144e47a20(((struct class_1465e9810 *)(this)), local_88, v2);
    v14 = *(uint128_t *)local_88;
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = *(uint32_u *)&local_88[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2), v_fsub32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15))), v_fadd32x4(v12, *(uint128_u *)&local_88[16])));
    return v13;
}
