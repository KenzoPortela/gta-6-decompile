#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/task/ai_14078e1f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c090.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ca3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca4de0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf940.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac4f50.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/camera/camera_141faeb30.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1425543a0.h"
#include "americas/src/sub_story/game/task/ai_142838100.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_1429714e0.h"
#include "americas/src/sub_story/game/peds/peds_142db4fc0.h"
#include "americas/src/sub_story/game/physics/physics_142db4fd0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/physics/physics_143cae270.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/audio/audio_1440ca130.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450160f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"

void sub_142db3fc0(struct s_142db3fc0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v12, v14;
    void *v2, *v3;
    uint32_t v4, v7, v9, v11;
    struct s_142db3fc0_35 *v5;
    bool v6;
    struct s_14296acb0_0 *v8;
    struct s_140ca3af0_0 *v10;
    struct class_14651e490 *v13;
    struct s_1412f1610_0 *v15;
    struct s_140070790_0 *v16;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = a5;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    if ((*(uint8_t *)(sub_144e59150(v4) + 16) & 4) != 0) {
        if ((uint8_t)sub_144e238f0(v4) == 0) {
            sub_142db4f30(a1, (uint8_t)a2, a4, v1); return;
        }
    }
    if ((a1->f0x11_8 & 8) == 0) {
        return;
    }
    local_80 = ((uint64_t)(sub_144da6540(v4)));
    if ((uint8_t)sub_144da28f0(v4) != 0) {
        ((void (*)(FD_ANYARGS))sub_141b3dfc0)();
        *(uint16_u *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)v3))) + 4248) + 1087) = 257;
    }
    sub_1414ab3c0(a1, 11, 0);
    v5 = (struct s_142db3fc0_35 *)a1->f0x8e8_64;
    v6 = v5 == NULL;
    if ((v6 | (local_80 == 0)) == 0) {
        sub_14384e650(((struct s_1400016d0_33 *)(v2)), v5, *(uint32_u *)&g_14a9ae038);
        v7 = v5->f0x9c_32;
        v8 = (struct s_14296acb0_0 *)sub_1403fe0d0(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            sub_14296acb0(v8);
            v9 = v5->f0x9c_32;
        }
        v10 = (struct s_140ca3af0_0 *)sub_140512920(v9);
        if (v10 != NULL) {
            sub_140ca3af0(v10);
        }
    }
    v11 = *(uint32_u *)v3;
    local_78 = sub_144fa1860(v11);
    v12 = sub_144f3aef0(v11);
    if (v12 != 0) {
        sub_145478af0(((void *)(v12 + 16)), 65, *(uint32_u *)&g_14abbef40);
    }
    *(ptr_u *)local_70 = v2;
    *(ptr_u *)&local_60[8] = (void *)sub_142db4fc0;
    *(ptr_u *)local_60 = local_70;
    *(uint32_u *)&local_70[8] = ((int8_t)a4 > -1 ? (uint32_t)a3 ^ 0x11 : 0) | a4;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    v13 = (struct class_14651e490 *)sub_144f12500(*(uint32_u *)v3);
    if (v13 != NULL) {
        ((struct class_14651e490 *)(v13))->vf35(255);
    }
    if (!v6) {
        sub_142db4fd0(a1, v5);
        sub_143855ce0(((struct s_1400016d0_33 *)(v2)), v5, a2, v1);
        if (local_80 != 0) {
            v14 = sub_144ef6280(v5->f0x9c_32) + 33;
            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfb;
        }
    }
    if ((uint8_t)sub_1450160f0(*(uint32_u *)v3) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v2)), 0x2000a, 2, 1, 5);
    }
    sub_1429714e0(((struct s_14012ffe0_33 *)(local_78)));
    v15 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)v3);
    if (v15 != NULL) {
        sub_1412f1610(v15, 0x1a10b2a1);
    }
    if ((v1 >> 22) & 1) {
        sub_142db4fd0(a1, 0);
    }
    if (((uint32_t)v1 & 0x80000010) != 0) {
        sub_1414ab490(a1, 0);
    }
    sub_1419cf940(((struct s_1400016d0_33 *)(v2)), 1);
    v16 = (struct s_140070790_0 *)sub_14074f4f0(*(uint32_u *)v3);
    if (v16 != NULL) {
        sub_140a0c090(v16);
    }
    return;
}

void sub_142db4280(struct s_142db4280_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    struct s_141ac4f50_0 *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_141ac4f50_0 *)sub_144dd7510(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    sub_142db4350(a1, a2);
    sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(*(uint32_u *)v2))), 1, 0);
    sub_141ac4f50(v3, ((struct s_1400016d0_33 *)(v1)), a1->f0x924_32, 0); return;
}

int32_t sub_142db4300(uint64_t a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)a1 >> 5;
    v2 = (uint32_t)(uint16_t)a1 >> 6;
    return (v2 & 0x20) | ((v1 & 0x10) | ((v2 & 2) | (uint32_t)(((((uint32_t)a1 >> 4) & 1) << 3) + ((uint64_t)(v1 & 1) << 2)))) | ((uint32_t)(a1 >> 33) & 1);
}

void sub_142db4350(struct s_142db4350_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_142db4350_35 *v5;
    int64_t v6;
    uint8_t local_48[10];
    uint8_t local_38[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1414ab3c0(a1, 5, 0);
    v2 = ((char *)(v1)) + 156;
    sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(*(uint32_u *)v2))), 1, 0);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v2) != 0) {
        sub_140ca4de0(0);
    }
    if ((uint8_t)sub_141faeb30(v1) != 0) {
        sub_142838100(0);
    }
    if ((a1->f0x12_8 & 0x20) == 0) {
        sub_1414ab490(a1, 0);
    }
    if ((a2 >> 18) & 1) {
        return;
    }
    if (a1->f0x910_32 != 2) {
        v3 = sub_142db4300(a2);
    } else {
        v3 = a1->f0x920_16;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (uint32_t)v3;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v5 = ((struct s_140065f80_16 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v5 = ((struct s_140065f80_16 *)(*(ptr_u *)v4));
            v3 = (uint32_t)v3;
        }
        if (v5->f0x88_64 == 0) {
            v6 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = (uint32_t)v3;
            }
            v6 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_48 = v1;
    *(uint16_u *)&local_48[8] = v3;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1425543a0;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(v6, ((struct s_140007b80_0 *)(local_38)));
    return;
}

uint64_t sub_142db4510(struct s_142db4510_0 *a1)
{
    uint64_t v1, v2;
    struct s_142db4510_34 *v3, *v8, *v11;
    struct s_142db4510_32 *v4;
    uint128_t v5, v6, v7, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        sub_143cae270(((struct class_14653e240 *)(v1)));
        v2 = a1->f0x10_64;
        if (((uint32_t)v2 & 0x120) == 0) {
            v3 = (struct s_142db4510_34 *)a1->f0x8_64;
            if (v3 == NULL || (uint8_t)(v3->f0xfa_8 - 9) >= 3) {
                local_48 = 0;
                sub_1401e3b80(((struct class_14653e240 *)(v1)), &local_48);
                v2 = a1->f0x10_64;
            }
        }
        if ((v2 >> 16) & 1) {
            v4 = (struct s_142db4510_32 *)a1->f0x0_64;
            sub_145404590(v4->f0x9c_32, local_58);
            v5 = *(uint32_u *)local_58;
            v6 = *(uint32_u *)&local_58[4];
            v7 = *(uint32_u *)&local_58[8];
            v8 = (struct s_142db4510_34 *)a1->f0x8_64;
            v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 64))));
            if (v8 != NULL) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v8->f0x9c_32))), &local_68);
                v9 = v_fadd32x4(v9, local_68);
            }
            v10 = *(uint128_t *)(v1 + 1584);
            local_88 = v9;
            local_78 = v10;
            v2 = sub_14197bee0(((struct class_14653e240 *)(v1)), &local_88, &local_78);
        }
        if (a1->f0x1c_8 != 1) {
            v1 = v2;
        } else {
            *(uint8_t *)(v1 + 545) = *(uint8_t *)(v1 + 545) | 4;
            v1 = v2;
        }
    }
    v11 = (struct s_142db4510_34 *)a1->f0x8_64;
    if (v11 != NULL) {
        v1 = ((uint64_t)(sub_141ac4f50(v11, ((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x18_32, a1->f0x10_64)));
    }
    if ((a1->f0x10_32 & 0x80000010) != 0) {
        v1 = sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v1 = sub_1414ab490(((struct class_146377ed0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
        }
    }
    return v1;
}

int32_t sub_142db4680(struct s_142db4680_0 *a1, uint32_t a2, void *a3)
{
    v256_t v1;

    if (a1->f0x910_32 == -1) {
        return sub_14078e1f0(a1, a2, a3, 0);
    }
    v1 = *(v256_u *)(((char *)((void *)a1)) + 2352);
    *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 2384);
    *(v256_u *)a3 = v1;
    return a1->f0x970_32;
}

void sub_142db46c0(struct s_142db46c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    int64_t v3, v5, v7;
    struct s_142db46c0_32 *v4;

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142db46c0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == (uint64_t)v3) {
            return;
        }
    }
    for (;;) {
        ((fn_t)v4->f0x58_64)(((uint64_t)v4 + 23) & 0xfffffffffffffff0);
        v4 = (struct s_142db46c0_32 *)v4->f0x70_64;
        if (v4 != NULL) continue;
        v5 = (int32_t)a1->f0x48_32;
        v6 = (void *)a1->f0x40_64;
        v7 = (int32_t)v3;
        do {
            v3 = v7 + 1;
            if (v3 >= v5) {
                return;
            }
            v4 = ((struct s_142db46c0_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 8)));
            v7 = v3;
        } while (v4 == NULL);
    }
}

void sub_142db4730(struct s_142db4730_0 *a1, struct s_142db4730_1 *a2)
{
    struct s_142db4730_33 *v1;
    struct s_142db4730_34 *v2;
    uint32_t v3, v4, v8, v14, v16, v23, v24, v27, v28, v33, v35, v36;
    uint8_t v5, v6, v12, v19, v20, v21, v32;
    struct s_142db4730_36 *v7;
    uint64_t v9, v10, v11, v15, v18, v22, v25;
    struct s_142db4730_44 *v13;
    struct s_142db4730_35 *v17;
    struct s_142db4730_43 *v26;
    void *v29, *v30;
    struct s_142db4730_41 *v31;
    struct s_142db4730_42 *v34;
    uint8_t local_d0[44];
    uint32_t local_9c;
    uint8_t local_98[44];
    uint8_t local_60[48];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142db4730_33 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_1458e3040(((void *)(v1->f0x138_64)), v1->f0x140_16, a2) != 0) {
            return;
        }
    }
    v2 = (struct s_142db4730_34 *)sub_1450da490(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        if (v2->f0x1269_8 != 1) {
            return;
        }
        v4 = v2->f0x1260_32;
        v3 = v2->f0x1264_32;
        v5 = (v2->f0x14_8 & 4) >> 2;
    }
    if ((uint8_t)sub_14530eff0(a2, 34) == 0) {
        if (__builtin_expect(!!((~v5 & (v4 != 4)) != 0), 1)) {
            if (v4 <= 14) {
                if (__builtin_expect(!!(((uint32_t)0x5302 >> (v4 & 0x1f)) & 1), 0)) {
                    v6 = a2->f0x30_8;
                    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_d0 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
                    *(ptr_u *)local_98 = local_d0;
                    *(ptr_u *)&local_98[8] = (void *)sub_142db4d50;
                    v9 = (uint64_t)sub_1413b41f0;
                    v10 = (uint64_t)local_98;
                    v11 = (uint64_t)sub_140004380;
                    *(uint64_u *)(v10 + 16) = v9;
                    goto L_b31;
                }
            }
            v12 = a2->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_d0 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_98 = local_d0;
            *(ptr_u *)&local_98[8] = (void *)sub_142db4ea0;
            v15 = (uint64_t)sub_1413b41f0;
            v10 = (uint64_t)local_98;
            v11 = (uint64_t)sub_140004380;
            *(uint64_u *)(v10 + 16) = v15;
            goto L_b31;
        }
    } else {
        sub_141430800(a2, 34, 0, 0);
    }
    sub_140dcf0a0(&local_9c, a2, a1);
    v16 = local_9c;
    if (v16 != 0xded3aec6 && v16 != 0x6ee0be37 && v16 != 0xe18405be) {
        return;
    }
    if (v3 == 0) {
        v17 = (struct s_142db4730_35 *)sub_14038fb50(a2->f0x9c_32);
        v18 = ((uint64_t)(sub_1408fe800(v17->f0x40_32, v17->f0x58_8)));
        if (v18 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)v18;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_60)), a1);
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_60)), ((uint64_t)(local_d0)), v3, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_98 = *(uint128_u *)local_d0;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            sub_1455db994();
            v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_d0[16];
            if (v20 != 0) {
                *(uint32_u *)&local_98[24] = *(uint32_u *)&local_d0[24];
            } else {
                sub_1455db994();
                v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_98[24] = *(uint32_u *)&local_d0[24];
                if (v21 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_d0[16];
            *(uint32_u *)&local_98[24] = *(uint32_u *)&local_d0[24];
        }
    } else {
        *(uint128_t *)local_98 = *(uint128_u *)local_d0;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_d0[16];
        *(uint32_u *)&local_98[24] = *(uint32_u *)&local_d0[24];
    }
    v22 = *(uint64_u *)&local_d0[32];
    v23 = *(uint32_u *)&local_d0[40];
    *(uint32_u *)&local_98[28] = 8;
    *(uint64_u *)&local_98[32] = v22;
    *(uint32_u *)&local_98[40] = v23;
    v24 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f3f090)(local_98, (uint8_t)v23)))   + 8);
    v25 = (uint64_t)v24 & 0x1ffff;
    if (__builtin_expect(!!(v25 != 0x1ffff), 0)) {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 != NULL) {
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                v28 = v26->f0x30_32;
                if ((v27 & v28) == v28) {
                    v29 = (void *)v26->f0x0_64;
                    if (v29 != NULL && v1 != NULL) {
                        v30 = ((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32;
                        if (*(uint8_t *)(((char *)(v30)) + 48) == 4) {
                            if ((uint8_t)sub_1458e3040(((void *)(v1->f0x138_64)), v1->f0x140_16, v30) != 0) {
                                sub_14573c3b0(v1, 3);
                            }
                        }
                    }
                }
            }
        }
    }
    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v32 = a2->f0x30_8;
    v33 = (uint32_t)(((uint64_t)a1 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
    v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
    v35 = (uint32_t)(((uint64_t)a2 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
    v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
    *(uint32_u *)local_d0 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
    *(ptr_u *)local_98 = local_d0;
    *(uint32_u *)&local_d0[4] = (((uint32_t)v32 & 0x1f) << 17) | v35 | ((v36 << 5) & 0xffc00000);
    *(ptr_u *)&local_98[8] = (void *)sub_142db4c10;
    *(ptr_u *)&local_98[16] = (void *)sub_14236c450;
    v11 = (uint64_t)sub_140004380;
    v10 = (uint64_t)local_98;
L_b31:
    *(uint64_u *)(v10 + 24) = v11;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v10)));
    return;
}

void sub_142db4c10(struct s_142db4c10_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9, v10;
    uint64_t v2, v12, v13;
    struct s_142db4c10_32 *v3;
    void *v6, *v11;
    struct s_142db4c10_33 *v8;
    struct s_1440ca130_0 *v14;
    uint8_t local_20[16];

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (uint32_t)v2 * v3->f0x8_32;
    v13 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156))));
    if (v13 != 0) {
        *(uint32_u *)local_20 = 0x10101;
        *(uint16_u *)&local_20[4] = 1;
        *(uint64_u *)&local_20[8] = 0x100000000;
        sub_140407090(((struct s_140407090_0 *)(v13 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_20)));
    }
    v14 = (struct s_1440ca130_0 *)sub_1450da490(*(uint32_u *)(((char *)(v6)) + v12 + 156));
    if (v14 != NULL) {
        sub_1440ca130(v14, 0); return;
    }
    return;
}

uint64_t sub_142db4d50(void *a1)
{
    uint32_t v1, v4, v5, v10, v11, v14;
    uint64_t v2, v13;
    struct s_142db4d50_32 *v3;
    void *v6, *v7, *v8;
    struct s_142db4d50_33 *v9;
    struct s_142db4d50_34 *v12;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_142db4d50_33 *)sub_1450da490(*(uint32_u *)v8);
    if (v9 == NULL) {
        return sub_141fec1c0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
    }
    sub_1440b90c0(v9);
    v10 = v9->f0x10_32;
    if ((v10 >> 27) & 1) {
        v11 = v10 & 0xf7ffffff;
        v9->f0x10_32 = v11;
        if ((v9->f0x28_64 | v9->f0x18_64) == 0) {
            v2 = v11;
        } else {
            ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 27);
            v2 = v9->f0x10_32;
        }
    } else {
        v2 = v10;
    }
    if ((v2 >> 22) & 1) {
        return v2;
    }
    v12 = (struct s_142db4d50_34 *)sub_141564050(((struct s_1400016d0_33 *)(v7)));
    if ((*(uint8_t *)(((char *)(v7)) + 237) & 1) == 0) {
        return sub_141fec1c0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
    }
    v13 = ((uint64_t)(sub_144de6230(*(uint32_u *)v8)));
    if (v12 != NULL && v13 != 0 && (v12->f0xc0_8 & 0x20) == 0) {
        v14 = v9->f0x14_32;
        if ((v14 >> 13) & 1) {
            return v14;
        }
        v9->f0x14_32 = v14 | 0x2000;
        v2 = v9->f0x28_64 | v9->f0x18_64;
        if (v2 == 0) {
            return v2;
        }
        return ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 45);
    }
    return sub_141fec1c0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
}

uint64_t sub_142db4ea0(void *a1)
{
    uint32_t v1, v4, v5;
    struct s_1440b90c0_0 *v2;
    struct s_142db4ea0_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_1440b90c0_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_1440b90c0_0 *)sub_1450da490(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
            if (v2 != NULL) {
                return sub_1440b90c0(v2);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_142db4f30(struct s_142db4f30_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    struct class_14651e490 *v2;
    struct s_143855ce0_1 *v3;

    if ((a1->f0x11_8 & 8) == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1414ab3c0(a1, 11, 0);
    sub_14300bd10(((struct class_1462e6510 *)(v1)), ((~a3 >> 3) & 0x10) | a3);
    v2 = (struct class_14651e490 *)sub_144f12500(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL) {
        ((struct class_14651e490 *)(v2))->vf35(255);
    }
    v3 = (struct s_143855ce0_1 *)a1->f0x8e8_64;
    if (v3 != NULL) {
        sub_143855ce0(((struct s_1400016d0_33 *)(v1)), v3, a2, a4); return;
    }
    return;
}
