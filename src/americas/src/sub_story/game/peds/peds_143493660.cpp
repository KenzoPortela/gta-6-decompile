#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143493660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/task/ai_140302490.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b400e0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/frontend/frontend_140dae390.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c860.h"
#include "americas/src/sub_story/game/task/ai_14151ffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/task/ai_142026b90.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c07a0.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/peds/peds_14347ca50.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_14362aca0.h"
#include "americas/src/sub_story/game/task/ai_14362aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14362af60.h"
#include "americas/src/sub_story/game/peds/peds_14362afa0.h"
#include "americas/src/sub_story/game/peds/peds_143a27d20.h"
#include "americas/src/sub_story/game/peds/peds_143a56770.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/task/ai_143c5e060.h"
#include "americas/src/sub_story/game/peds/peds_143c96920.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"
#include "americas/src/sub_story/game/audio/audio_1443b8240.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"
#include "americas/src/sub_story/game/peds/peds_145d9a860.h"

int32_t class_146411e50::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143493870(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_143493c30(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_143493b30(this);
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143493ae0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_143493c30(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_143493ca0(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143493c50(this);
            return 0;
        case 3:
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

__regs_t class_146411e50::vf31()
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_140066b50_0 *v5;
    void *v7;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    sub_1434937b0(this, 0);
    ((void (*)(FD_ANYARGS))sub_143493830)(this->f0x10_64,   &v1);
    v2 = *(uint32_u *)(this->f0x10_64 + 156);
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 != 0) {
        v4 = sub_144e6ea40(v2);
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v3 = v4;
        } else {
            v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
            v6 = ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v5, 0xc39bd620,   &v1);
            if ((uint8_t)v6 != 0) {
                v7 = (void *)(v3 + 8144);
                sub_1402191e0(v5, 0xc39bd620);
                sub_140a00ca0(((struct s_140030170_0 *)(v7)));
                return __tailcall(sub_140bd3520(((struct s_140030170_0 *)(v7))));
            }
            v3 = v6;
        }
    }
    return __regs(  v3,   v1);
}

void sub_1434937b0(struct class_146411e50 *a1, uint64_t a2)
{
    struct s_1434937b0_32 *v1;
    struct s_1434937b0_33 *v2;
    uint64_t v3, v4;
    bool v5;

    v1 = (struct s_1434937b0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1434937b0_33 *)sub_144fa1860(v1->f0x9c_32);
        v3 = (uint32_t)a2;
        if (v2 == NULL) {
            a2 = v3;
        } else {
            v4 = v2->f0xe48_64;
            v5 = (uint32_t)a2 == 1;
            v2->f0xe48_64 = ((-(int32_t)v5 ^ (uint32_t)v4) & 0x4000000) ^ ((v4 & 0xfffffffffffff7ff) | ((uint32_t)v5 << 11));
            a2 = v3;
        }
    }
    sub_143493860(((struct s_142797ca0_0 *)(((char *)((void *)a1)) + 456)), a2); return;
}

void sub_143493830(struct s_143493830_0 *a1)
{
    struct s_143493830_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143493830_32 *)sub_1409e6030(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xb1c_32 = *(uint32_u *)&g_148efa040;
        }
    }
    return;
}

void sub_143493860(struct s_143493860_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0;
    a1->f0x9_64 = 0;
    return;
}

void sub_143493870(struct class_146411e50 *a1)
{
    uint64_t v1, v7;
    uint32_t v2, v5, v6;
    struct s_143493870_33 *v3;
    void *v4;
    struct s_143493870_34 *v8;
    struct s_143493870_35 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;

    a1->f0x1dc_32 = 0;
    a1->f0x200_16 = 0;
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143493870_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_144e6ea40(v2);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v4))), 0xf303aded) + 1;
        sub_145d9a860(v4, 0xf303aded, v5 < 100 ? v5 : 100, *(uint32_u *)&g_148efa0d0);
        v6 = *(uint32_u *)v1;
    } else {
        v6 = v2;
    }
    v7 = ((uint64_t)(sub_145203940(v6)));
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143493870_34 *)v3->f0x1710_64;
    if (v8 != NULL) {
        v9 = (struct s_143493870_35 *)v8->f0x18_64;
        if (v9 != NULL) {
            v9->f0x838_16 = 0;
        }
    }
    v10 = *(uint128_t *)(v7 + 2768);
    v11 = v_fmul32x4(v10, v10);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = rsqrtps(v13);
    v15 = (uint64_t)v10;
    v16 = v_fmul32x4(v_shuffle64x2(v15, v15, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v17 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), 0x3f800000)));
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v25 = v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v24));
    a1->f0x1dc_32 = v_select32x4(v_shuffle64x2(v17, v17, 1, 3), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}

void sub_143493ae0(struct class_146411e50 *a1)
{
    struct s_143493ae0_32 *v1;
    uint64_t v2;

    sub_143494cc0(a1);
    sub_143495630(a1);
    v1 = (struct s_143493ae0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            sub_14362af60(v2); return;
        }
    }
    return;
}

int32_t sub_143493b30(struct class_146411e50 *a1)
{
    struct s_143493b30_32 *v1;
    struct s_143493b30_33 *v2;
    uint8_t local_78[68];
    uint128_t local_28;

    v1 = (struct s_143493b30_32 *)a1->f0x10_64;
    sub_143493df0(((struct s_143493df0_0 *)(local_78)), v1);
    v2 = (struct s_143493b30_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_143494d20(((struct class_1462e6510 *)(*(uint64_u *)local_78)), *(uint32_u *)&local_78[64]);
    } else if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) == 0) {
        sub_143494d20(((struct class_1462e6510 *)(*(uint64_u *)local_78)), *(uint32_u *)&local_78[64]);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    if ((uint8_t)sub_14362aca0(v1->f0x9c_32) == 0) {
        local_28 = *(uint128_t *)(*(uint64_u *)local_78 + 112);
        if ((uint8_t)sub_1434952b0(a1, &local_28) != 0) {
            sub_143495340(a1, local_78);
            return 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_140df34f0(v1->f0x9c_32) == 0), 1)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            return 0;
        }
    }
    sub_1434953f0(((struct s_1434953f0_0 *)(local_78)));
    sub_143493f20(a1, ((struct s_143493f20_1 *)(local_78)), 0, 0);
    sub_1434954b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x200_8);
    return 0;
}

void sub_143493c30(struct class_146411e50 *a1)
{
    sub_1434937b0(a1, 0);
    sub_143493830(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_143493c50(struct class_146411e50 *a1)
{
    struct s_143493c50_32 *v1;
    void *v2;

    sub_143494cc0(a1);
    v1 = (struct s_143493c50_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
        v2 = (void *)sub_144e6ea40(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14362aee0(v2); return;
        }
    }
    return;
}

int32_t sub_143493ca0(struct class_146411e50 *a1)
{
    struct s_143493ca0_32 *v1;
    uint128_t v2, v7, v8, v9;
    float v3;
    struct s_143493ca0_33 *v4;
    void *v5, *v6;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[72];

    v1 = (struct s_143493ca0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140df34f0(v1->f0x9c_32) == 0) {
        sub_143493df0(((struct s_143493df0_0 *)(local_68)), v1);
        v2 = sub_14362afa0(((struct s_1400016d0_33 *)(*(uint64_u *)local_68)));
        v3 = *(float_u *)&local_68[68];
        if (0.75f > v3) {
            return 1;
        }
        if (as_f32((uint32_t)v2) + 0.25f > v3 || a1->f0x201_8 != 0) {
            return 1;
        }
        sub_143493f20(a1, ((struct s_143493f20_1 *)(local_68)), 1, 1);
        if (a1->f0x1e4_8 == 1) {
            sub_140fc3480(((struct s_1400016d0_33 *)(*(uint64_u *)local_68)), a1->f0x1e0_32);
        }
        v4 = (struct s_143493ca0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)v4->f0x10b8_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = ((char *)(v5)) + 3288;
        ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(v1,   &v7);
        ((void (*)(FD_ANYARGS))sub_140b400e0)(v6, insert128(v7, as_u32(f32_sqrt(as_f32((uint32_t)v7))), 0, 32),   &v8);
        *(uint32_u *)&local_78[12] = 5;
        sub_1409c7a60(((struct s_140341340_1 *)(local_78)), v8);
        sub_140919f40(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264)), *(uint32_u *)&local_78[12]);
        v9 = a1->f0x108_64;
        local_98 = a1->f0x110_64;
        local_88 = v9;
        sub_140aef9d0(v1, &local_88, &local_98);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    return 0;
}

struct s_143493df0_0 *sub_143493df0(struct s_143493df0_0 *a1, struct s_143493df0_1 *a2)
{
    struct s_144e40a00_0 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_48;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = sub_144fa1860(a2->f0x9c_32);
    a1->f0x10_64 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    v1 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = (uint64_t)&g_148efa028;
    v2 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v2 = 0;
    a1->f0x40_32 = 0;
    a1->f0x20_64 = ((uint64_t)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))))));
    sub_144e40a00(v1, &local_48);
    *(uint128_t *)v2 = local_48;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    a1->f0x40_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6);
    a1->f0x44_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(a1->f0x10_64))))), a2, &local_48, 2, 0);
    return a1;
}

int8_t sub_143493f20(struct class_146411e50 *a1, struct s_143493f20_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_143493f20_33 *v2, *v82;
    struct s_143493f20_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v62, v64, v67, v69, v74,
        v77, v79, v80;
    struct s_143493f20_35 *v22;
    uint32_t v23, v78;
    uint8_t v26, v70, v84;
    float v58, v65, v68, v71, v73, v75, v81;
    void *v61;
    struct s_143493f20_36 *v63, *v85;
    bool v66;
    struct s_140066b50_0 *v72, *v76;
    struct s_140aefa20_0 *v83;
    uint8_t local_13d;
    uint32_t local_13c;
    uint8_t local_138[25];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2->f0x18_64 + 548;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x4000000;
    v2 = (struct s_143493f20_33 *)a2->f0x10_64;
    v2->f0x16c_32 = v2->f0x16c_32 | 0x40000200;
    sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)));
    v3 = sub_14362acd0(((struct s_14004d4a0_0 *)(a2->f0x20_64)));
    v4 = (struct s_143493f20_34 *)a2->f0x8_64;
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 3408);
    if ((uint8_t)v3 == 0 || (int8_t)v4->f0xe30_8 < 0) {
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
        v9 = rsqrtps(v8);
        v10 = (uint64_t)v5;
        v11 = v_fmul32x4(v_shuffle64x2(v10, v10, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v12 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), 0x3f800000)));
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
        v16 = rsqrtps(v15);
        v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        v18 = v_fmul32x4(v13, v13);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17));
        v21 = v_select32x4(v_shuffle64x2(v12, v12, 1, 3), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v21 = a1->f0x1dc_32;
        v6 = v_fmul32x4(v5, v5);
    }
    v22 = (struct s_143493f20_35 *)sub_144ecfea0(((void *)(a2->f0x10_64)));
    local_e8 = *(uint128_t *)v22;
    v23 = v22->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v23, 1,   &v24);
    v25 = (uint32_t)v21;
    a1->f0x1dc_32 = v21;
    v26 = a1->f0x1d8_8;
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v21) * 0.63661975f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v30 = v_ftosi_rtz32x4(v29);
    v31 = v_sitof32x4(v30);
    v32 = v30 & u128(0x100000001, 0x100000001);
    v33 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v_fmuladd32x4(v_fmul32x4(v33, v34), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v37 = v_select32x4(v_eq32x4(v32, 0), v36, v35);
    v38 = v_select32x4(v_sub32x4(0, v32), v36, v35);
    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 7), 0x3f800000);
    v42 = v_fadd32x4(v39, v41);
    v43 = v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 0, 6, 5), v_fsub32x4(v41, v39), 5, 1, -1, 3);
    v44 = v_shuffle32x4(v6, v6, 1, 2, 5, 6);
    v45 = v_fmul32x4(v43, v43);
    v46 = v_fmul32x4(v43, v5);
    v47 = v_shuffle32x4(v45, v45, 1, 2, 5, 6);
    v48 = v_shuffle32x4(v46, v46, 1, 2, 5, 6);
    v49 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v50 = rsqrtps(v49);
    v51 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
    v54 = rsqrtps(v53);
    v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
    v56 = v_fmul32x4(v51, v51);
    v57 = v_fmuladd32x4(v_fmul32x4(v56, v56), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v58 = *(float_u *)(a2->f0x28_64 + 72);
    v59 = v_select32x4(v51, v_fmuladd32x4(v_fneg32x4(v57), v55, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v57, v55));
    v60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42) * as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
    v61 = ((char *)((void *)a1)) + 464;
    local_f8 = v5;
    ((uint128_t (*)(FD_ANYARGS))sub_143494750)(__noarg, v26, a2, a3, &local_f8, (uint32_t)v60,   &v62);
    v63 = (struct s_143493f20_36 *)a2->f0x28_64;
    v64 = sinf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f * v63->f0xa0_f32);
    v65 = f32_fma(as_f32((uint32_t)v64), 0.5f, 0.5f) * as_f32((uint32_t)v62) / v63->f0x9c_f32;
    local_13c = as_u32(v65);
    v66 = a4 == 0;
    if (v66) {
        v67 = a1->f0x1e0_32;
    } else {
        v67 = v21;
    }
    v68 = v58 * 0.017453292f;
    if ((uint8_t)v3 != 0 || (int8_t)v4->f0xe30_8 < 0) {
        v69 = v21;
    } else {
        v69 = sub_1434949e0(v67, v21, a2->f0x40_32, v60);
    }
    local_13d = v66;
    v70 = a4 != 0;
    sub_140264ac0(((struct s_14004d4a0_0 *)(a2->f0x20_64)), 0xc39bd620, &local_13d, 4);
    v71 = as_f32((uint32_t)v21) - as_f32((uint32_t)v24);
    v72 = (struct s_140066b50_0 *)a2->f0x20_64;
    v73 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v74 = fmodf(v73 + v71, 6.2831855f);
    v75 = as_f32((uint32_t)v74) - v73;
    *(uint32_u *)local_138 = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v74, as_u32(v75), 0, 32));
    sub_14017c310(v72, 0x637526b3, local_138, 5);
    v76 = (struct s_140066b50_0 *)a2->f0x20_64;
    v77 = (uint128_t)as_u32(v68) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)local_138 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < as_f32((uint32_t)v77)), 0, 32), v77, (uint128_t)as_u32(f32_min_x86(v68, as_f32((uint32_t)v60))));
    sub_14017c310(v76, 0x4aa7fa82, local_138, 5);
    sub_14017c310(((struct s_14004d4a0_0 *)(a2->f0x20_64)), 0x6b71e660, &local_13c, 4);
    if (((uint8_t)v3 | v70) == 0) {
        sub_143494b10(*(uint32_u *)(a2->f0x10_64 + 5276), ((struct s_14004d4a0_0 *)(a2->f0x20_64)));
    }
    if (a3 != 1) {
        v78 = 5;
    } else if (a1->f0x1e4_8 != 1) {
        v78 = 0;
    } else if ((uint8_t)sub_14527f5c0(((void *)(a2->f0x0_64)), 1, 0, 1) == 0) {
        v78 = 5;
    } else {
        v78 = 0;
    }
    v79 = v_shuffle32x4(v62, 0x3f00000000000000, 0, 5, 6, 7);
    v80 = insert128(u128(0x200000002, 0x200000002), v78, 32, 32);
    v81 = *(float_u *)(a2->f0x28_64 + 108);
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[16] = 0;
    *(float_u *)&local_138[20] = v81 * 0.017453292f;
    *(uint8_t *)&local_138[24] = 1;
    sub_144e2d0f0(local_138, v69);
    v82 = (struct s_143493f20_33 *)a2->f0x10_64;
    v82->f0x170_32 = v82->f0x170_32 & 0xdfffffff;
    if (v82->f0xec4_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)v82)) + 3760)));
    }
    sub_1443b8240(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_140030e90_1 *)(local_138)));
    v83 = (struct s_140aefa20_0 *)a2->f0x0_64;
    local_118 = v80;
    local_108 = v79;
    sub_140aef9d0(v83, &local_108, &local_118);
    *(uint128_u *)(((char *)((void *)a1)) + 264) = insert128(v79, (uint64_t)v80, 64, 64);
    a1->f0x1cc_32 = a2->f0x40_32;
    *(uint32_u *)v61 = v62;
    a1->f0x1d4_f32 = v65;
    if (a1->f0x1d8_8 != 0) {
        v84 = 1;
    } else {
        v85 = (struct s_143493f20_36 *)a2->f0x28_64;
        v84 = as_f32((uint32_t)v62) >= v85->f0x8_f32;
    }
    a1->f0x1d8_8 = v84;
    return v84;
}

uint128_t sub_143494750(float a1, uint8_t a2, struct s_143494750_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v7, v17, v18, v24, v25, v27, v30, v31, v32;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v26, v28;
    void *v6, *v29;
    struct s_140264ac0_0 *v33;
    uint8_t local_79;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = a3->f0x44_f32;
    if (a4 == 0) {
        v3 = *(uint128_t *)a5;
        v4 = sinf(a6);
        v5 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v6 = (void *)a3->f0x28_64;
        v7 = f32_max_x86(as_f32((uint32_t)v4) * 9.81f * *(float_u *)(((char *)(v6)) + 12), *(float_u *)(((char *)(v6)) + 16));
        v8 = v_fmul32x4(v5, v5);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        if (__builtin_expect(!!(as_f32((uint32_t)v10) > 1e-6f), 1)) {
            v11 = v_fmul32x4(v3, v3);
            v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            if (as_f32((uint32_t)v13) > 1e-6f) {
                v14 = rsqrtps(v10);
                v15 = rsqrtps(v13);
                v16 = v_fmul32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), v_fcmp_olt32x4(0, v10) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)as_u128(cosf(*(float_u *)(((char *)(v6)) + 20) * 0.017453292f))))) {
                    v17 = f32_fma(v1, -2.0f, v2);
                    v18 = *(float_u *)v6;
                    v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v18), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v6)) + 4), v17)));
                    if ((a2 & 1) == 0) {
                        return v19;
                    }
                    return (uint128_t)as_u32(f32_max_x86(*(float_u *)(((char *)(v6)) + 8), as_f32((uint32_t)v19)));
                }
            }
        }
        v20 = (uint128_t)as_u32(v7 * v1);
        v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v5, v5);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32);
        v27 = *(float_u *)v6;
        v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < v27), 0, 32), (uint128_t)as_u32(v27), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v6)) + 4), as_f32((uint32_t)v26))));
        v19 = insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), a1)), 0, 32);
        if ((a2 & 1) == 0) {
            return v19;
        }
        return (uint128_t)as_u32(f32_max_x86(*(float_u *)(((char *)(v6)) + 8), as_f32((uint32_t)v19)));
    }
    v29 = (void *)a3->f0x28_64;
    v19 = sub_14362afa0(((struct s_1400016d0_33 *)(a3->f0x0_64)));
    v30 = *(float_u *)(((char *)(v29)) + ((uint64_t)(uint8_t)sub_144ed25d0(*(uint32_u *)(a3->f0x0_64 + 156)) << 2) + 40);
    if (!(as_f32((uint32_t)v19) > v2)) {
        if (!(v2 > as_f32((uint32_t)v19))) {
            v19 = (uint128_t)as_u32(v2);
        } else {
            v31 = f32_fma(-v30, v1, v2);
            if (!(as_f32((uint32_t)v19) > v31)) {
                v19 = (uint128_t)as_u32(v31);
            }
        }
    } else {
        v32 = f32_fma(v30, v1, v2);
        if (!(v32 > as_f32((uint32_t)v19))) {
            v19 = (uint128_t)as_u32(v32);
        }
    }
    v33 = (struct s_140264ac0_0 *)a3->f0x20_64;
    local_79 = 1;
    sub_140264ac0(v33, 0xcafa0532, &local_79, 1);
    return v19;
}

float sub_1434949e0(float a1, float a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v5, v7, v10;
    float v3, v4, v6, v8, v9, v11;

    v1 = sub_143494b50(a3, a4);
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = a1 - a2;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, 0xc0490fdb));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    v8 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < as_f32((uint32_t)v2)), 0, 32), v2, insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v7))), 0, 32))) + a2;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    return as_f64(v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32)));
}

void sub_143494b10(uint64_t a1, struct s_1404b8950_0 *a2)
{
    uint32_t local_4;

    local_4 = (uint32_t)a1 < 5 ? (uint32_t)(a1 + 1) : 5;
    sub_1404b8950(a2, 0xd326ed77, &local_4, 0x8000);
    return;
}

float sub_143494b50(float a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    if (*(uint8_t *)&g_148efa098 != 1) {
        v1 = 0.0f;
    } else {
        v2 = *(float_u *)&g_148efa07c;
        v3 = *(float_u *)&g_148efa080 - v2;
        if (v3 != 0.0f) {
            v4 = a1 - v2;
            if (v4 != 0.0f) {
                v5 = v4 / v3;
                if (__builtin_expect(!!(0.0f > v5), 0)) {
                    v1 = *(float_u *)&g_148efa078;
                } else {
                    v6 = f32_min_x86(1.0f, v5);
                    if (!(v6 > 0.0f)) {
                        v1 = *(float_u *)&g_148efa078;
                    } else {
                        v7 = *(float_u *)&g_148efa078;
                        v8 = *(float_u *)&g_148efa074;
                        v9 = f32_fma(v8 - v7, v6, v7);
                        if (!(v8 > v7)) {
                            v1 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v9 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v7, v9))));
                        } else {
                            v1 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v9 < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v8, v9))));
                        }
                    }
                }
            } else {
                v1 = *(float_u *)&g_148efa078;
            }
        } else {
            v1 = *(float_u *)&g_148efa078;
        }
    }
    if (*(uint8_t *)&g_148efa099 != 1) {
        return v1 * 0.017453292f;
    }
    v10 = *(float_u *)&g_148efa08c;
    v11 = *(float_u *)&g_148efa090 - v10;
    if (v11 == 0.0f) {
        v12 = *(float_u *)&g_148efa088;
        return (v12 + v1) * 0.017453292f;
    }
    v13 = f32_fma(as_f32(as_u32(a2) & 0x7fffffff), 57.295776f, -v10);
    if (v13 == 0.0f) {
        v12 = *(float_u *)&g_148efa088;
        return (v12 + v1) * 0.017453292f;
    }
    v14 = v13 / v11;
    if (0.0f > v14) {
        v12 = *(float_u *)&g_148efa088;
        return (v12 + v1) * 0.017453292f;
    }
    v15 = f32_min_x86(1.0f, v14);
    if (v15 > 0.0f) {
        v16 = *(float_u *)&g_148efa088;
        v17 = *(float_u *)&g_148efa084;
        v18 = f32_fma(v17 - v16, v15, v16);
        if (!(v17 > v16)) {
            v12 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v18 < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v16, v18))));
            return (v12 + v1) * 0.017453292f;
        }
        v12 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v18 < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v17, v18))));
        return (v12 + v1) * 0.017453292f;
    }
    v12 = *(float_u *)&g_148efa088;
    return (v12 + v1) * 0.017453292f;
}

void sub_143494cc0(struct class_146411e50 *a1)
{
    struct s_143494cc0_33 *v1;
    void *v2;

    sub_1434937b0(a1, 1);
    a1->f0x201_8 = 0;
    v1 = (struct s_143494cc0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10b8_64;
        if (v2 != NULL) {
            sub_141792100(((struct s_14074f330_0 *)(((char *)(v2)) + 3288))); return;
        }
    }
    return;
}

void sub_143494d20(struct s_143494d20_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v13, v16, v18;
    uint64_t v3, v12, v20;
    uint32_t v4, v5, v6;
    struct s_143494d20_35 *v7;
    struct s_143494d20_36 *v8;
    struct s_143494d20_37 *v9;
    struct s_143494d20_38 *v10;
    struct s_143494d20_39 *v11;
    struct class_14665a300 *v14;
    struct class_146714550 *v15;
    struct class_14665a270 *v17;
    struct class_146714550 *v19;
    uint128_t local_808;
    uint8_t local_7f8[292];
    uint8_t local_6c8[292];
    uint8_t local_598[60];
    uint8_t local_558[60];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_808 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v3 = sub_140a28be0(&local_808, 203);
    if (((uint8_t)sub_14150c860(((struct s_1400016d0_33 *)(a1))) & (uint8_t)v3) != 1) {
        if (*(uint8_t *)&g_148efa104 != 1 || !(as_f32((uint32_t)a2) > *(float_u *)&g_148efa0cc)) {
            if (*(uint8_t *)&g_148efa105 != 1) {
                return;
            }
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), ((struct s_1400016d0_33 *)(a1)));
            if (*(uint64_u *)local_558 == 0) {
                sub_1451f5530(((struct s_1404610f0_1 *)(local_6c8)));
                sub_1451f5530(((struct s_1404610f0_1 *)(local_7f8)));
            } else {
                sub_1404610f0(((struct s_1404610f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_6c8)), 2);
                if (*(uint64_u *)local_558 == 0) {
                    sub_1451f5530(((struct s_1404610f0_1 *)(local_7f8)));
                } else {
                    sub_1404610f0(((struct s_1404610f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_7f8)), 3);
                }
            }
            if (__builtin_expect(!!(*(uint32_u *)&local_6c8[272] != 0 && *(uint32_u *)&local_6c8[276] != 0), 0)) {
                if (*(float_u *)&local_6c8[288] > *(float_u *)&g_148efa0fc) goto L_143495002;
            }
            v4 = *(uint32_u *)&local_7f8[276];
            if (((v4 != 0) & (*(uint32_u *)&local_7f8[272] != 0)) != 1) {
                return;
            }
            if (!(*(float_u *)&local_7f8[288] > *(float_u *)&g_148efa100)) {
                return;
            }
            v5 = a1->f0x9c_32;
            if ((uint8_t)sub_144e72530(v5) == 0) {
                v6 = v4;
            } else {
                v7 = (struct s_143494d20_35 *)sub_144fab120(v5);
                v8 = (struct s_143494d20_36 *)sub_1451f53e0(v4);
                if ((uint8_t)sub_140333a20(v7->f0x8_64, ((struct class_1463e5de0 *)(v8->f0x20_64)), v8->f0x9c_32) != 0) {
                    return;
                }
                v6 = *(uint32_u *)&local_7f8[276];
            }
            v9 = (struct s_143494d20_37 *)sub_1451f53e0(v6);
            v10 = (struct s_143494d20_38 *)a1->f0x20_64;
            v11 = (struct s_143494d20_39 *)v9->f0x20_64;
            v12 = sub_14506d5a0(v9->f0x9c_32);
            if (v11 != NULL && v10 != NULL && (uint8_t)v12 != 0 && (int32_t)v10->f0x1c8_32 >= (int32_t)v11->f0x1c8_32) {
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v13 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_598[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_598[32] = v13;
                *(ptr_u *)local_598 = local_598;
                *(uint32_u *)&local_598[8] = 5;
                *(uint32_u *)&local_598[24] = 0;
                *(uint8_t *)&local_598[28] = 0;
                *(uint64_u *)&local_598[16] = 0xffffffff00000000;
                *(uint32_u *)&local_598[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_598)));
                if ((uint8_t)sub_140332520(v9, ((struct s_1403315c0_1 *)(local_598))) != 0) {
                    v14 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
                    v15 = (struct class_146714550 *)sub_140871a00();
                    if (v15 == NULL) {
                        v14->vt->vf0(v14, 1);
                    } else {
                        ((struct class_146209880 *)((struct class_146209880 *)v15))->ctor();
                        v15->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                        v15->f0x10_32 = 344;
                        v15->f0xa0_16 = 0;
                        v15->f0xa8_64 = (uint64_t)v14;
                        sub_140871790(v9->f0x9c_32, v15);
                    }
                }
            }
        L_143495002:
            sub_1451f5440(((struct s_1404610f0_1 *)(local_7f8)));
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6c8)));
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v16 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_558[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_558[32] = v16;
        *(ptr_u *)local_558 = local_558;
        *(uint32_u *)&local_558[8] = 5;
        *(uint32_u *)&local_558[24] = 0;
        *(uint8_t *)&local_558[28] = 0;
        *(uint64_u *)&local_558[16] = 0xffffffff00000000;
        *(uint32_u *)&local_558[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_558)));
        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
            return;
        }
        if ((uint8_t)sub_140332520(a1, ((struct s_1403315c0_1 *)(local_558))) == 0) {
            return;
        }
        v17 = (struct class_14665a270 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v18 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_558[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_558[32] = v18;
        *(ptr_u *)local_558 = local_558;
        *(uint32_u *)&local_558[8] = 5;
        *(uint32_u *)&local_558[24] = 0;
        *(uint8_t *)&local_558[28] = 0;
        *(uint64_u *)&local_558[16] = 0xffffffff00000000;
        *(uint32_u *)&local_558[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_558)));
        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
            return;
        }
        if ((uint8_t)sub_140332520(a1, ((struct s_1403315c0_1 *)(local_558))) == 0) {
            return;
        }
        v17 = (struct class_14665a270 *)sub_144631920(0xffffffff);
    }
    v19 = (struct class_146714550 *)sub_140871a00();
    if (v19 == NULL) {
        v20 = a1->f0x9c_32;
        v19 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v19))->ctor();
        v19->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v19->f0x10_32 = 344;
        v19->f0xa0_16 = 0;
        v20 = a1->f0x9c_32;
        v19->f0xa8_64 = (uint64_t)v17;
    }
    sub_140871790(v20, v19);
    return;
}

int8_t sub_1434952b0(struct class_146411e50 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14abbef40;
    local_28 = *(uint128_t *)a2;
    sub_144dc3790(&local_28, &local_38);
    v2 = ((char *)((void *)a1)) + 496;
    v3 = v_fsub32x4(local_38, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.25f)), 1)) {
        if (v1 - a1->f0x1e8_32 > 2000) {
            return 1;
        }
    } else {
        a1->f0x1e8_32 = v1;
        *(uint128_t *)v2 = local_38;
    }
    return 0;
}

void sub_143495340(struct class_146411e50 *a1, void *a2)
{
    struct s_143495340_32 *v1;
    struct s_140aefa20_0 *v2;
    struct s_143c5e060_0 *v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143495340_32 *)a1->f0x10_64;
    sub_140c9eef0(((struct s_140c9eef0_0 *)(sub_1409e6030(v1->f0x9c_32))), v1);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    local_48 = 2;
    local_38 = 0x3f00000000000000;
    sub_140aef9d0(v2, &local_38, &local_48);
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 2;
    v3 = (struct s_143c5e060_0 *)sub_1409e6030(v1->f0x9c_32);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_28 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_143c5e060(v3, &local_28);
    return;
}

void sub_1434953f0(struct s_1434953f0_0 *a1)
{
    struct s_1434953f0_32 *v1;
    float v2, v3, v4, v5, v7, v8, v9, v10;
    uint32_t v6;

    v1 = (struct s_1434953f0_32 *)a1->f0x28_64;
    v2 = v1->f0x20_f32;
    v3 = v1->f0x24_f32 - v2;
    if (v3 != 0.0f) {
        v4 = a1->f0x40_f32 - v2;
        if (v4 != 0.0f) {
            v5 = v4 / v3;
            if (0.0f > v5) {
                v6 = v1->f0x18_32;
            } else {
                v7 = f32_min_x86(1.0f, v5);
                if (!(v7 > 0.0f)) {
                    v6 = v1->f0x18_32;
                } else {
                    v8 = v1->f0x18_f32;
                    v9 = v1->f0x1c_f32;
                    v10 = f32_fma(v9 - v8, v7, v8);
                    if (__builtin_expect(!!(!(v9 > v8)), 0)) {
                        v6 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v8, v10)));
                    } else {
                        v6 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v10)));
                    }
                }
            }
        } else {
            v6 = v1->f0x18_32;
        }
    } else {
        v6 = v1->f0x18_32;
    }
    *(uint32_u *)(((char *)(sub_1409e6030(*(uint32_u *)(a1->f0x0_64 + 156)))) + 2844) = v6;
    return;
}

void sub_1434954b0(struct s_1434954b0_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint128_t v6;

    if ((((a1 == NULL) | ~a2 | (*(uint16_u *)&g_148efa0e0 == 0)) & 1) == 0) {
        v1 = *(uint16_u *)&g_148efa0f0;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_148efa0e8;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = ((char *)(v2)) + v4;
                v6 = sub_143495530(*(uint32_u *)(((char *)(v5)) + 4));
                sub_143495540(a1->f0x9c_32, *(uint32_u *)v5, v6);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

float sub_143495530(float a1)
{
    return a1 * *(float_u *)&g_14abbef4c;
}

void sub_143495540(uint32_t a1, uint32_t a2, uint128_t a3)
{
    if (a2 == 1) {
        sub_1434955c0(a1, a3); return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return;
    }
    sub_143495560(a1, a3); return;
}

void sub_143495560(uint32_t a1, uint128_t a2)
{
    struct s_143c96920_0 *v1;

    if ((uint8_t)sub_141888b60(a1) != 0) {
        v1 = (struct s_143c96920_0 *)sub_140512920(a1);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_143c96920)(v1, 3, a2, 0); return;
        }
    }
    return;
}

void sub_1434955c0(uint32_t a1, uint128_t a2)
{
    struct s_141971180_0 *v1;

    v1 = (struct s_141971180_0 *)sub_1450dbe50(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(a1) != 0) {
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)&g_148efa0f8), 0, 32);
    }
    sub_141971180(v1, a2 ^ u128(0x8000000080000000, 0x8000000080000000), 0); return;
}

void sub_143495630(struct class_146411e50 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x1e8_32 = *(uint32_u *)&g_14abbef40;
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 496) = local_28;
    return;
}

void sub_143495680(struct s_143495690_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a1 == NULL) {
        return;
    }
    sub_143495690(a1, a4); return;
}

uint64_t sub_143495690(struct s_143495690_0 *a1, int32_t a2)
{
    bool v1;
    uint64_t v2, v15;
    struct s_143495690_33 *v3;
    uint32_t v4, v7, v14;
    uint128_t v5, v8, v11, v13;
    struct s_143495690_34 *v6;
    float v9, v10, v12;
    struct s_140264ac0_0 *v16;
    struct s_143495690_35 *v17;
    struct s_143495690_36 *v18;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2 == 128;
    a1->f0x720_32 = v1 ? a1->f0x720_32 + 1 : 0;
    if (a2 > 255) {
        if (a2 > 2047) {
            if (a2 == 2048) goto L_143495838;
            if (a2 != 4096) {
                return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
            }
            sub_1409628c0(a1, ((struct s_140196350_32 *)(local_70)));
            a1->f0x730_32 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_70 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_70[4]));
            v2 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
            v3 = (struct s_143495690_33 *)sub_145033e90(((void *)(v2)));
            local_58 = *(uint128_t *)v3;
            v4 = v3->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v4, 1,   &v5);
            v6 = (struct s_143495690_34 *)sub_144ecfea0(((void *)(v2)));
            local_68 = *(uint128_t *)v6;
            v7 = v6->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v7, 1,   &v8);
            v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v5);
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
            a1->f0x736_8 = f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > 2.0943952f;
            a1->f0x734_16 = 0;
            return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
        }
        if (a2 != 256) {
            if (a2 == 512) goto L_143495838;
            return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
        }
    } else {
        v14 = a2 - 16;
        if (v14 <= 48 && ((uint64_t)0x1000000010001 >> ((uint64_t)v14 & 0x3f)) & 1) goto L_143495838;
        if (!v1) {
            return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
        }
    }
    if (a1->f0x735_8 != 1) {
        return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
    }
    v15 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v15)));
        *(uint8_t *)local_70 = 1;
        sub_140264ac0(v16, 0xaf8d1fda, local_70, 1);
    }
    a1->f0x735_8 = 0;
    return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
L_143495838:
    v17 = (struct s_143495690_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v18 = (struct s_143495690_36 *)v17->f0x27a0_64;
    if (((v18 != NULL) & ((v17->f0x2798_64 != 0) & (v17->f0x2790_64 != 0))) != 1 || v18->f0x30_32 != 4096) {
        return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
    }
    a1->f0x6e0_32 = *(uint32_u *)&g_14abbef40;
    return sub_142026b90(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)a2);
}

int32_t sub_143495900(struct s_141083560_0 *a1)
{
    struct s_143495900_32 *v1, *v3;
    struct s_144db8640_0 *v2;
    uint32_t v4;
    uint64_t local_20;

    v1 = (struct s_143495900_32 *)sub_141083560(a1);
    if (v1 == NULL) {
        v2 = (struct s_144db8640_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2bf4_16, v1->f0x2bf6_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v2 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_20)));
        v3 = (struct s_143495900_32 *)sub_1452d2970(v2, 0, 0.5f, v4);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

struct class_1464130c0 *class_1464130c0::ctor()
{
    uint64_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_18)));
    this->vt = ((struct class_1464130c0_vtbl *)((void *)&g_1464130c0));
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0x40a000003f000000;
    ((struct class_14666da28 *)((struct class_14666da28 *)((uint64_t)this + 496)))->ctor();
    this->f0x680_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d;
    if ((*(uint8_t *)&g_14a955013 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a955093 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x20000000);
    }
    return this;
}

void sub_143495a20(struct class_1464130c0 *a1, struct s_143495a20_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v10, v11, v16;
    uint64_t v2, v3;
    struct s_143495a20_32 *v4;
    struct s_143495a20_33 *v9;
    uint128_t v12, v17;
    struct s_143495a20_34 *v13;
    struct s_143495a20_35 *v14;
    struct s_143495a20_36 *v15;
    struct s_143495a20_37 *v18;
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint128_t local_3c8;
    uint8_t local_3b8[898];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
        v3 = v1;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
            v3 = v1;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
                v3 = v1;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
                    v3 = v1;
                } else if (v4->f0x0_64 == 0) {
                    *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
                    v3 = v1;
                } else {
                    *(uint128_t *)local_3b8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
                    sub_141b40fc0(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(local_3d8)), local_3b8);
                    v7 = a2->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v3 = v7;
                }
            }
        }
    }
    v8 = *(uint32_u *)&local_3d8[4];
    if ((uint32_t)v2 == 0x1ffff) {
        local_3e8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
    } else {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v3 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            local_3e8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            if (((v10 >> 17) & 0x3ff) != (uint32_t)v3 >> 22) {
                local_3e8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    local_3e8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
                } else if (v9->f0x0_64 == 0) {
                    local_3e8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
                } else {
                    *(uint128_t *)local_3b8 = *(uint128_t *)(((char *)((void *)a2)) + 368);
                    sub_141b40fc0(v3, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_3e8)), local_3b8);
                }
            }
        }
    }
    v12 = atan2f(local_3e8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x1e0_32 = 0x3f800000;
    a1->f0x1e4_32 = v12;
    a1->f0x1e8_32 = 0x3f800000;
    v13 = (struct s_143495a20_34 *)a1->f0x10_64;
    if (v13 != NULL) {
        v14 = (struct s_143495a20_35 *)sub_144d9f7c0(v13->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_143495a20_36 *)sub_144e2c880(v14);
            local_3c8 = *(uint128_t *)v15;
            v16 = v15->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_3c8, v16, 1,   &v17);
            a1->f0x1e4_32 = v17;
            v18 = (struct s_143495a20_37 *)v14->f0x1710_64;
            if (v18 != NULL) {
                if ((uint8_t)sub_1440e4650(((struct s_141a2d710_0 *)(v18->f0x18_64))) != 0) {
                    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3b8))->ctor();
                    *(uint16_u *)&local_3b8[896] = 0;
                    sub_141a2d700(((struct s_141a2d710_0 *)(v18->f0x18_64)), ((struct s_141a2db80_1 *)(((char *)((void *)a1)) + 496)), ((struct s_1403ddab0_33 *)(local_3b8)));
                }
            }
        }
    }
    a1->f0x1ec_32 = 0x40400000;
    a1->f0x680_8 = 1;
    return;
}

void sub_143495c70(struct s_143495c70_0 *a1, struct s_143495c70_1 *a2)
{
    struct s_143495c70_32 *v1;
    struct s_143495c70_33 *v2;
    void *v3;
    struct s_1404b8950_0 *v4;
    uint32_t v5, v7, v9, v11;
    bool v6;
    uint64_t v8;
    struct s_143495c70_34 *v10;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_143495c70_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143495c70_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    a1->f0x209_8 = 2;
    v3 = (void *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144);
    sub_140bd3520(((struct s_140030170_0 *)(v3)));
    sub_140a00ca0(((struct s_140030170_0 *)(v3)));
    sub_1402651e0(((struct s_140030170_0 *)(v3)));
    v4 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
    v5 = v2->f0x359e0_32;
    v6 = v5 == 1;
    v7 = v6 ? v5 : (uint32_t)(v5 != 0) << 1;
    sub_140d7c700(((struct s_140005a50_0 *)(((char *)((void *)a1)) + 816)), ((struct s_140d7c700_1 *)(((char *)((void *)v1)) + 4336)), &local_44, &local_48);
    v8 = sub_143adec40(a2, local_44, local_48);
    v9 = (uint8_t)v8 != 0 ? v7 : 2;
    if (v9 <= 1) {
        local_4c = v9;
        sub_1404b8950(v4, 0x53ec80c8, &local_4c, 0x8000);
        ((void (*)(FD_ANYARGS))sub_1432380f0)(((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v6), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    v10 = (struct s_143495c70_34 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 1;
    } else {
        v11 = v10->f0x17e8_32 != -1;
    }
    local_4c = v11;
    sub_1404b8950(v4, 0xf6e740bf, &local_4c, 0x8000);
    local_4c = v11;
    sub_1404b8950(v4, 0xbbe1b626, &local_4c, 0x8000);
    local_4c = v11;
    sub_1404b8950(v4, 0x42a542e0, &local_4c, 0x8000);
    return;
}

struct class_1464130c0 *class_1464130c0__vf4(void)
{
    struct s_143495e20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464130c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1464130c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464130c0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1464130c0::vf27(int32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (!(a2 == 1)) {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    return 0;
                }
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
            } else {
                if (a3 != 1) {
                    return 0;
                }
                sub_143495f40(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_1464130c0::vf118(int32_t a2, uint32_t a3)
{
    return this->vf27((uint32_t)a2, a3);
}

uint64_t sub_143495f30(uint64_t a1)
{
    return a1 + 464;
}

void sub_143495f40(struct class_1464130c0 *a1)
{
    float v1, v9, v10, v11;
    struct s_143495f40_32 *v2;
    struct s_143495f40_33 *v3;
    struct s_143495f40_34 *v4;
    bool v5;
    uint32_t v6;
    uint128_t v7;
    struct s_144e2d5a0_0 *v8;
    struct s_143495f40_35 *v12;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0xd4_f32;
    if (v1 > a1->f0x1ec_f32) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if (v1 > 0.25f) {
        v2 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14014c9a0(v2->f0xe94_32, ((void *)(v2->f0xe98_64)), 0x5e37caeb) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    v3 = (struct s_143495f40_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v4 = (struct s_143495f40_34 *)sub_144d9f7c0(v3->f0x9c_32);
    v5 = v4 == NULL;
    if (!v5) {
        v6 = v4->f0x1550_32;
        local_38 = *(uint128_t *)(((char *)((void *)v4)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v6, 1,   &v7);
        v8 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
        sub_141083180(v4->f0x8_64, ((struct s_140008a30_3 *)(local_40)), v8, v7);
        v9 = *(float_u *)local_40;
        v10 = *(float_u *)&local_40[4];
        v11 = as_f32((uint32_t)-(int32_t)(0.0f < v10) & as_u32(f32_max_x86(v10, 1.5f)));
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264)), f32_sqrt(f32_fma(v11, v11, v9 * v9)));
    }
    if ((uint8_t)sub_1434960b0(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_143496140(a1) == 0) {
        return;
    }
    if (!v5) {
        v12 = (struct s_143495f40_35 *)sub_144edcaf0(v4);
        if ((void *)v12 != &a1->f0x108_64) {
            a1->f0x108_64 = v12->f0x0_64;
            a1->f0x110_64 = v12->f0x8_64;
        }
    }
    sub_1434961a0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

int8_t sub_1434960b0(struct class_1464130c0 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v8;
    float v7, v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 464));
        v4 = v_fmul32x4(v3, v3);
        if (a1->f0x680_8 != 1) {
            v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        } else {
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        }
        v9 = a1->f0x1e0_f32;
        v2 = v9 * v9 >= v7;
    }
    return v2;
}

int8_t sub_143496140(struct class_1464130c0 *a1)
{
    struct s_140440d80_0 *v1;
    uint8_t v2;
    int32_t v3;
    uint128_t v4;

    v1 = (struct s_140440d80_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x1e4_32;
        v4 = sub_1442f3250(sub_140440d80(v1), v3);
        v2 = a1->f0x1e8_f32 >= as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    return v2;
}

void sub_1434961a0(struct class_1464130c0 *a1)
{
    struct s_1434961a0_32 *v1;
    struct s_1434961a0_33 *v2;
    struct s_1434961a0_34 *v3;
    struct s_1458092b0_0 *v4;
    uint128_t v5;
    uint64_t v6;
    uint8_t local_3e0[24];
    uint8_t local_3c8[33];
    uint8_t local_398[898];

    v1 = (struct s_1434961a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_3e0[8] = 0xbf800000;
    *(uint64_u *)local_3e0 = 0x7f7fffff3f800000;
    *(uint32_u *)&local_3e0[16] = 0xffffffff;
    v2 = (struct s_1434961a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1434961a0_34 *)v2->f0x1710_64;
        if (v3 != NULL) {
            sub_143a27d20(((struct s_141a2d710_0 *)(v3->f0x18_64)), ((struct s_143a27d20_1 *)(((char *)((void *)a1)) + 496)));
        }
    }
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_398))->ctor();
    *(uint16_u *)&local_398[896] = 0;
    *(uint32_u *)&local_3e0[20] = 16;
    if (__builtin_expect(!!((uint8_t)sub_143a56770(v1, ((struct s_143a56770_1 *)(local_3e0)), ((struct s_1403ddab0_33 *)(local_398))) != 0), 0)) {
        v4 = (struct s_1458092b0_0 *)sub_1405295a0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = *(uint128_u *)local_3e0;
            v6 = *(uint64_u *)&local_3e0[16];
            *(uint64_u *)&local_3c8[24] = 0;
            *(uint8_t *)&local_3c8[32] = 1;
            *(uint64_u *)&local_3c8[16] = v6;
            *(uint128_t *)local_3c8 = v5;
            sub_1458092b0(v4, ((struct s_1458092b0_1 *)(local_3c8)));
        }
    }
    return;
}

struct class_146411980 *class_146411980::ctor_2()
{
    v256_t v1;
    struct s_1411f5670_0 *v2;
    uint64_t v3, v4;
    uint8_t local_68[32];
    uint128_t local_48;

    local_48 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_48)));
    this->vt = ((struct class_146411980_vtbl *)((void *)&g_146411980));
    sub_1411f5470(((struct s_140d67820_0 *)(((char *)((void *)this)) + 464)));
    this->f0x230_64 = 0;
    this->f0x238_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 572) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)this)) + 604) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)this)) + 636) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    this->f0x29c_64 = 0xffffffff00000000;
    *(v256_u *)local_68 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint128_u *)(((char *)((void *)this)) + 676) = 0;
    sub_1411f54c0(((struct s_140df7910_0 *)(((char *)((void *)this)) + 696)));
    sub_1411f55a0(((struct s_1411f55a0_0 *)(((char *)((void *)this)) + 880)));
    this->f0x480_64 = 0;
    this->f0x488_32 = 0xffffffff;
    this->f0x48c_16 = 0;
    this->f0x48e_8 = 0;
    this->f0x490_64 = 0;
    this->f0x498_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 1180) = 0xbf80000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 1188) = 0x7f7fffff;
    this->f0x4ac_64 = 0x40490fdbc0490fdb;
    this->f0x4bc_16 = 0;
    this->f0x4c0_16 = 257;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1224)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1248)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1272)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1296)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1320)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1344)));
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 1368)));
    v1 = *(v256_u *)local_68;
    this->f0x568_8 = 0;
    this->f0x56c_32 = 0;
    this->f0x578_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1408) = v1;
    this->f0x5a0_64 = 0xffffffff00000000;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1448)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1472)), 0.0f, 0.0f, 0.0f);
    this->f0x5e4_16 = 0;
    this->f0x5e8_32 = 0;
    this->f0x5ec_16 = 0;
    this->f0x5f0_32 = 0xffffffff;
    this->f0x5f4_8 = 0;
    this->f0x5f8_64 = 0;
    sub_1411f5410(((struct s_140a51a00_0 *)(((char *)((void *)this)) + 1536)));
    this->f0x628_64 = 0;
    this->f0x630_32 = 0;
    this->f0x638_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_64 = 0;
    this->f0x6b0_32 = 5;
    this->f0x6a8_64 = 0x23f000000;
    *(v256_u *)(((char *)((void *)this)) + 1716) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1727) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    this->f0x6f0_8 = 0;
    this->f0x6f4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1788) = 0;
    this->f0x70c_32 = 0xbf800000;
    this->f0x710_64 = 0;
    this->f0x718_8 = 0;
    this->f0x71c_64 = 0;
    this->f0x724_8 = 0;
    this->f0x728_64 = 0xc2c60000c2c60000;
    this->f0x730_32 = 0;
    this->f0x733_32 = 0;
    this->f0x737_8 = 1;
    v2 = (struct s_1411f5670_0 *)sub_144f97130(4752);
    if (v2 != NULL) {
        sub_1411f5670(v2);
    }
    this->f0x5f8_64 = (uint64_t)v2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe;
    if ((*(uint8_t *)&g_14a955011 & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955010, 0x4000);
    }
    if ((*(uint8_t *)&g_14a955091 & 0x40) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955090, 0x4000);
    }
    return this;
}

uint64_t sub_1434965b0(uint32_t a1)
{
    struct s_1434965b0_32 *v1;
    struct s_1434965b0_33 *v2;

    v1 = (struct s_1434965b0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1434965b0_33 *)sub_145203a10(((void *)(v1->f0x660_64)), 14);
        if (v2 != NULL) {
            return sub_1434965f0(v2->f0xd0_32);
        }
    }
    return 0;
}

uint64_t sub_1434965f0(uint32_t a1)
{
    return sub_143496600((uint32_t)((int32_t)(a1 << 7) >> 25));
}

uint64_t sub_143496600(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x26040 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 18));
}

void sub_143496620(struct s_143496620_0 *a1, struct s_143496620_1 *a2)
{
    uint8_t v1;
    bool v2;

    if (__builtin_expect(!!(a1->f0x554_32 == 1), 0)) {
        v1 = a2->f0x40_8;
        v2 = a2->f0x18_32 == 1;
        if (((a2->f0x14_32 == 1) & (v1 ^ 1)) == 0) {
            if (__builtin_expect(!!((v2 & v1) == 0), 0)) {
                sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 1344)));
                sub_1430c07a0(((struct s_14004e970_0 *)(((char *)((void *)a2)) + 0x67b0))); return;
            }
        }
    }
    return;
}

void sub_143496680(uint32_t a1, uint32_t a2)
{
    struct s_143496680_32 *v1;
    struct s_1434966c0_0 *v2;

    v1 = (struct s_143496680_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1434966c0_0 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x660_64)), 21);
        if (v2 != NULL) {
            sub_1434966c0(v2, a2); return;
        }
    }
    return;
}

void sub_1434966c0(struct s_1434966c0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_1434966d0(((struct s_1434966d0_0 *)(a1))); return;
    }
    a1->f0x201_8 = 1;
    return;
}

void sub_1434966d0(struct s_1434966d0_0 *a1)
{
    uint16_t v1, v8;
    struct s_1434966d0_32 *v2;
    uint64_t v3;
    struct s_1434966d0_33 *v4;
    uint32_t v5, v7;
    void *v6;
    uint128_t v9;

    if (__builtin_expect(!!(a1->f0x200_8 != 0), 0)) {
        return;
    }
    a1->f0x200_8 = 1;
    v1 = *(uint16_u *)&g_148efa0e0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1434966d0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e6ea40(v2->f0x9c_32);
    if (v3 == 0) {
        v4 = ((struct s_14006aff0_33 *)(*(ptr_u *)&g_148efa0d8));
        v5 = 1;
        v6 = ((char *)((void *)v4)) + (uint64_t)v1 * 20;
    } else {
        v7 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0xf303aded);
        v5 = v7 == 0 ? 0 : v7 - 1;
        v8 = *(uint16_u *)&g_148efa0e0;
        if (v8 == 0) {
            return;
        }
        v4 = ((struct s_14006aff0_33 *)(*(ptr_u *)&g_148efa0d8));
        v6 = ((char *)((void *)v4)) + (uint64_t)v8 * 20;
    }
    do {
        v9 = sub_1434967a0(((struct s_140f6f8b0_34 *)(v4)), v5);
        sub_143495540(v2->f0x9c_32, v4->f0x0_32, v9);
        v4 = ((struct s_14006aff0_33 *)(((char *)((void *)v4)) + 20));
    } while (v4 != v6);
    return;
}

float sub_1434967a0(struct s_1434967a0_0 *a1, uint32_t a2)
{
    uint128_t xmm1;
    float v1, v2;

    v1 = f32_fma(a1->f0x10_f32, (float)(int64_t)(uint64_t)a2 * 0.01f, 1.0f) * a1->f0x4_f32;
    v2 = a1->f0x8_f32;
    return as_f64(v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v1 < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0xc_f32, v1))));
}
