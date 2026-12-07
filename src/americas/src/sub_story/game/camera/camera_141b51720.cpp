#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_1416445e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a681a0.h"
#include "americas/src/sub_story/game/audio/audio_141b532d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b53690.h"
#include "americas/src/sub_story/game/camera/camera_141fed270.h"
#include "americas/src/sub_story/game/peds/peds_1424b70d0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_142b4d0c0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f806c0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a440.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/scene/scene_14308c420.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/peds/peds_143c93140.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"
#include "americas/src/sub_story/game/network/network_145862d00.h"
#include "americas/src/sub_story/game/network/network_145862e70.h"
#include "americas/src/sub_story/game/network/network_145862ec0.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed10f0.h"

void class_1463b4f30::vf41()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)))));
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf38)(this)   == 0) {
        sub_1418bc500(((struct class_1463b5c60 *)(this)), 0, 0);
    }
    this->sub_141b51800();
    sub_1418bc7d0(((struct class_1463b5c60 *)(this)));
    this->sub_141b522d0();
    this->sub_141b51b70();
    this->vt->vf130(this);
    this->sub_141b51a40();
    this->sub_141b517d0();
    this->sub_141b51930();
    this->sub_141b51d30();
    this->sub_141b51f10();
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)this->sub_141b528c0() != 0), 0)) {
            this->f0x1a_8 = this->f0x1a_8 | 1;
        }
    }
    return;
}

void class_1463b4f30::sub_141b517d0()
{
    sub_141b524d0(((struct class_1463b5c60 *)(this)), 1, 0); return;
}

int8_t class_1463b57f0::vf38()
{
    return (this->f0x2948_32 & 0xc0000000) != 0x40000000;
}

void class_1463b4f30::sub_141b51800()
{
    struct s_141b51800_32 *v1;
    struct s_144fa4df0_1 *v2;
    struct s_145712dd0_0 *v3;

    if (__builtin_expect(!!((this->f0x1a_8 & 4) != 0), 1)) {
        return;
    }
    v1 = (struct s_141b51800_32 *)this->f0x28_64;
    v2 = (struct s_144fa4df0_1 *)sub_14134d000(this);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_145712dd0_0 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v2 != NULL && v3 != NULL) {
        if ((uint8_t)sub_144fa4c80(v2, 24) != 0) {
            this->f0x1a_8 = this->f0x1a_8 | 4;
            sub_145712dd0(v3, 3, 1); return;
        }
    }
    return;
}

void class_1463b57f0::vf130()
{
    struct s_141b51880_32 *v1;
    struct s_1412eb360_0 *v2;
    struct s_141b51880_33 *v3;
    uint32_t v4;

    if ((int64_t)this->f0x18_64 < 0) {
        return;
    }
    if ((this->f0x10_8 & 1) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
    }
    v1 = (struct s_141b51880_32 *)this->f0x28_64;
    if (v1->f0x30_8 != 3) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
    }
    v2 = (struct s_1412eb360_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_1412eb360(v2, ((struct s_1400016d0_33 *)(this->f0x28_64)), 0) != 0) goto L_b7;
    }
    v3 = (struct s_141b51880_33 *)this->f0x2238_64;
    if (v3 == NULL || v3->f0x108_32 != 2) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
    }
L_b7:
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_1451540e0(v4, 1) != 0) {
        sub_14187e560(v4); return;
    }
    if ((uint8_t)sub_145269790(v4) != 0) {
        sub_14176a4d0(v1); return;
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
}

__regs_t class_1463b4f30::sub_141b51930()
{
    uint128_t xmm0;
    struct s_141b51930_32 *v1;
    struct s_141b51930_35 *v2;
    uint32_t v3;
    uint64_t v4;

    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_141b51930_32 *)this->f0x28_64;
    } else {
        v1 = (struct s_141b51930_32 *)this->f0x2298_64;
        if (__builtin_expect(!!(v1 == NULL || (v1->f0x14b_8 & 0x10) == 0), 0)) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        v1 = (struct s_141b51930_32 *)((uint64_t (*)(FD_ANYARGS))sub_14134d000)(this,   &xmm0);
    }
    if (v1 == NULL || *(uint8_t *)(((char *)((void *)v1)) + 48) != 3) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_141b51930_32 *)sub_144da10f0(*(uint32_u *)(((char *)((void *)v1)) + 156));
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_141b51930_35 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if ((v2->f0x13a_8 & 0x20) != 0) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (int32_t)(v2->f0xd0_32 << 18) >> 29;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v1 = (struct s_141b51930_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v1)) + 1616))), 13);
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        v4 = ((int32_t (*)(FD_ANYARGS))sub_14134c740)(v1, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0,   &xmm0);
        if ((uint8_t)v4 == 0) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return __regs(  v3,   xmm0);
        }
        v1 = (struct s_141b51930_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v1)) + 1624))), 13);
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        if ((*(uint8_t *)(((char *)((void *)v1)) + 314) & 0x20) != 0) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
    }
    return __tailcall(sub_142f85410(((struct s_1404f4ef0_43 *)(v1)), 18));
}

void class_1463b4f30::sub_141b51a40()
{
    uint64_t v1, v2;
    struct s_141b531e0_0 *v3;
    void *v4;

    v1 = this->f0x2238_64;
    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 0)) {
        if (v1 != 0 && this->f0x22c4_32 == 0) {
            if ((uint8_t)sub_14134cb70(((struct class_1463b5c60 *)(this))) == 0) {
                sub_145862ec0(((struct class_1463b5c60 *)(this)), ((void *)(v1)), this->f0x2290_64);
                sub_145862e70(((struct class_1463b5c60 *)(this)));
                v2 = this->f0x22f0_64;
                if (v2 != 0) {
                    sub_14194ae00(((struct class_1463b5c60 *)(this)), v2); return;
                }
            }
        }
    } else {
        if (v1 == 0) {
            return;
        }
        if ((this->f0x18_8 & 1) != 0) {
            if (__builtin_expect(!!((this->f0x18_8 & 1) == 0 || (this->f0x2238_64 != 0 && this->f0x2290_64 != 0)), 0)) {
                return;
            }
            this->sub_141b52100(); return;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf131)(this)   == 0), 0)) {
            if (*(uint8_t *)&g_149e43e47 != 1) {
                if ((this->f0x18_8 & 1) == 0 || (this->f0x2238_64 != 0 && this->f0x2290_64 != 0)) {
                    return;
                }
                this->sub_141b52100(); return;
            }
            if ((this->f0x10_8 & 1) == 0) {
                v3 = (struct s_141b531e0_0 *)sub_14134d000(this);
            } else {
                v3 = (struct s_141b531e0_0 *)this->f0x28_64;
            }
            sub_141b531e0(v3);
        } else {
            this->f0x18_8 = this->f0x18_8 | 1;
            v4 = (void *)(uint64_t)this->vt;
            if (this->f0x2238_64 == 0 || this->f0x2290_64 == 0) {
                ((struct class_1463b4f30_vtbl *)v4)->vf132(this);
                if (this->f0x88_64 == 0) {
                    this->f0x18_8 = this->f0x18_8 | 2;
                }
                if ((this->f0x18_8 & 1) == 0 || (this->f0x2238_64 != 0 && this->f0x2290_64 != 0)) {
                    return;
                }
                this->sub_141b52100(); return;
            }
            ((struct class_1463b4f30_vtbl *)v4)->vf133(this);
        }
        if ((this->f0x18_8 & 1) != 0 && (this->f0x2238_64 == 0 || this->f0x2290_64 == 0)) {
            this->sub_141b52100(); return;
        }
    }
    return;
}

void class_1463b4f30::sub_141b51b70()
{
    uint64_t v1;
    struct s_141b51b70_32 *v2;
    uint32_t v3, v6, v7;
    struct s_141b51b70_33 *v4;
    struct s_141b51b70_34 *v5;
    struct s_141b51b70_35 *v8;
    uint8_t local_140[258];

    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 1)) {
        return;
    }
    v1 = this->f0x18_64;
    if ((v1 >> 39) & 1) {
        return;
    }
    v2 = (struct s_141b51b70_32 *)this->f0x2238_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_32;
    if (v3 == 5) {
        return;
    }
    v4 = (struct s_141b51b70_33 *)this->f0x28_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        return;
    }
    v5 = (struct s_141b51b70_34 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if (!((v1 >> 38) & 1)) {
        this->f0x18_64 = v1 | 0x4000000000;
        if (v2->f0x68_64 == 0) {
            v6 = v3;
        } else {
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_140, 0, v4);
            sub_144ed0120(local_140, 1, ((void *)(sub_14134d000(this))));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v2->f0x68_64)), ((struct s_1400704c0_1 *)(local_140))) == 0) {
                this->f0x18_64 = this->f0x18_64 | 0x8000000000;
                return;
            }
            v6 = v2->f0x60_32;
        }
        if ((uint8_t)sub_142f806c0(v4->f0x9c_32, v6, 1, 0) != 0 && (v2->f0x103_8 & 0x10) != 0 && v2->f0x60_32 == 1) {
            sub_143c93140(v5, *(uint32_u *)&g_149e43e38);
        }
    }
    v7 = v2->f0x60_32;
    if (__builtin_expect(!!(v5->f0x18_32 == v7 || v5->f0x14_32 == v7), 1)) {
        this->f0x18_64 = this->f0x18_64 | 0x8000000000;
    } else {
        v8 = (struct s_141b51b70_35 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v8 != NULL) {
            if (v8->f0xd4_f32 > 1.0f) {
                this->f0x18_64 = this->f0x18_64 | 0x8000000000;
            }
        }
    }
    return;
}

void class_1463b4f30::sub_141b51d30()
{
    uint64_t v1, v6;
    struct s_141b51d30_32 *v2;
    struct s_141b51d30_33 *v3;
    uint32_t v4, v9, v11, v12;
    struct s_141b51d30_34 *v5;
    struct s_140264ac0_0 *v7;
    struct s_141b51d30_35 *v8;
    uint8_t v10;
    uint8_t local_44[4];
    uint64_t local_40;
    uint64_t local_38;

    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 1)) {
        return;
    }
    v1 = this->f0x18_64;
    if ((v1 >> 40) & 1) {
        return;
    }
    local_38 = 0;
    local_40 = 0;
    sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_38, &local_40);
    v2 = (struct s_141b51d30_32 *)local_40;
    if (((v2 != NULL) & (local_38 != 0)) != 1) {
        return;
    }
    v3 = (struct s_141b51d30_33 *)this->f0x28_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_141b51d30_34 *)sub_144d9f7c0(v4);
    v6 = sub_144e6ea40(v4);
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
    if (v5 == NULL) {
        return;
    }
    if (!((v1 >> 44) & 1)) {
        this->f0x18_64 = v1 | 0x100000000000;
        v8 = (struct s_141b51d30_35 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            this->f0x18_64 = this->f0x18_64 | 0x10000000000;
        } else {
            v9 = v2->f0x17c_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                if (v5->f0x14_32 != 1) {
                    v10 = 0;
                } else {
                    v11 = v8->f0x9d4_32;
                    if ((*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v11 >> 5) << 2) + 380) >> (v11 & 0x1f)) & 1) {
                        v10 = 0;
                    } else {
                        if (((uint8_t)v9 & 0x20) != 0) {
                            v12 = 5;
                        } else if (((uint8_t)v9 & 0x10) != 0) {
                            v12 = 4;
                        } else if (((uint8_t)v9 & 8) != 0) {
                            v12 = 3;
                        } else if (((uint8_t)v9 & 4) != 0) {
                            v12 = 2;
                        } else if (((uint8_t)v9 & 2) != 0) {
                            v12 = 1;
                        } else {
                            if (((uint8_t)v9 & 1) == 0) {
                                v10 = 0;
                                goto L_b12;
                            }
                            v12 = 0;
                        }
                        *(uint32_u *)local_44 = v12;
                        sub_1404b8950(v7, 0xa29600f1, local_44, 0x8000);
                        v10 = 1;
                    }
                }
            } else {
                v10 = 0;
            }
        L_b12:
            if ((int8_t)v2->f0x14a_8 < 0 && (v8->f0x9d8_8 & 1) == 0) {
                *(uint8_t *)local_44 = 1;
                sub_140264ac0(v7, 0xfd5dd0aa, local_44, 0x8000);
            }
            if (v10 != 0) {
                this->f0x2930_32 = *(uint32_u *)&g_14abbef40;
            } else {
                this->f0x18_64 = this->f0x18_64 | 0x10000000000;
            }
        }
    }
    if (*(uint32_u *)&g_14abbef40 - this->f0x2930_32 > *(uint32_u *)&g_149e43e3c) {
        this->f0x18_64 = this->f0x18_64 | 0x10000000000;
    }
    return;
}

void class_1463b4f30::sub_141b51f10()
{
    struct s_141b51f10_32 *v1;
    struct s_141b51f10_33 *v2;
    uint64_t v3, v4, v12;
    struct s_141b51f10_34 *v5;
    struct s_141b51f10_35 *v6;
    uint32_t v7, v9, v10;
    struct s_141b51f10_36 *v8;
    void *v11;
    struct s_141b51f10_37 *v13;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[20];

    if ((this->f0x10_8 & 1) == 0) {
        this->f0x1e_8 = this->f0x1e_8 | 4;
        return;
    }
    v1 = (struct s_141b51f10_32 *)this->f0x28_64;
    if (v1 == NULL) {
        this->f0x1e_8 = this->f0x1e_8 | 4;
        return;
    }
    if (v1->f0x30_8 != 3) {
        this->f0x1e_8 = this->f0x1e_8 | 4;
        return;
    }
    if ((this->f0x1e_8 & 4) != 0) {
        return;
    }
    local_50 = 0;
    local_58 = 0;
    sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_50, &local_58);
    v2 = (struct s_141b51f10_33 *)local_58;
    if (((v2 != NULL) & (local_50 != 0)) != 1) {
        return;
    }
    local_68 = *(uint128_t *)&g_14abb6900;
    v3 = sub_141b532d0(((struct class_1463b5c60 *)(this)), v1, ((struct s_1415a2750_1 *)(v2)));
    if ((uint32_t)v3 != 0) {
        v4 = sub_1406d91a0(v1->f0x9c_32, (uint32_t)v3);
        if (v4 != 0) {
            local_68 = *(uint128_u *)(v4 + 32);
        }
    }
    if (*(uint128_t *)&g_14abb6900 == local_68) {
        this->f0x18_64 = this->f0x18_64 | 0x4000000000000;
        return;
    }
    v5 = (struct s_141b51f10_34 *)sub_1450e1520(v1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141b51f10_35 *)sub_140533e30(v5->f0x17c_32, ((void *)(v5->f0x180_64)), &local_68);
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        this->f0x18_64 = this->f0x18_64 | 0x4000000000000;
                        v12 = v9 * v8->f0x8_32;
                        if ((v2->f0x132_8 & 0x40) == 0) {
                            return;
                        }
                        sub_142f79d90(((struct class_1463b5c60 *)(this)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v12)));
                        return;
                    }
                }
            }
        }
        if (v6->f0x40_32 != -1) {
            v13 = (struct s_141b51f10_37 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
            if (v13 == NULL) {
                return;
            }
            if (!(v13->f0xd4_f32 > 0.5f)) {
                return;
            }
            this->f0x18_64 = this->f0x18_64 | 0x4000000000000;
            return;
        }
    }
    *(uint128_t *)local_48 = local_68;
    *(uint32_u *)&local_48[16] = 0;
    if ((uint32_t)sub_14599fa90(v5, ((struct s_1401eb240_34 *)(local_48))) != -1) {
        return;
    }
    this->f0x18_64 = this->f0x18_64 | 0x4000000000000;
    return;
}

uint64_t class_1463b4f30::sub_141b52100()
{
    uint64_t v1, v3, v4;
    struct class_1463b0020 *v2;
    uint32_t v5, v7, v10, v11, v12;
    v256_t v6, v9;
    uint8_t v8;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[48];
    uint8_t local_48[31];

    v1 = this->vt->vf39(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = (struct class_1463b0020 *)this->f0x88_64;
    if (v2 == NULL) {
        return v1;
    }
    v1 = sub_1453085a0(((struct s_14012eab0_0 *)(v2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    local_88 = 0;
    local_90 = 0;
    sub_14194ab30(((struct s_140a0ad50_0 *)(local_78)));
    if ((uint8_t)sub_145862d00(v2, &local_88, &local_90, ((struct s_1402da0c0_46 *)(local_78)), ((uint64_t)(local_7c))) == 0) {
        this->f0x18_8 = this->f0x18_8 | 2;
    } else {
        v3 = local_88;
        if (this->f0x2238_64 != v3) {
            sub_14194ab90(((struct class_1463b5c60 *)(this)), v3);
        }
        v4 = local_90;
        sub_145862ec0(((struct class_1463b5c60 *)(this)), ((void *)(v3)), v4);
        this->f0x2290_64 = v4;
        if ((uint8_t)sub_141b52740(((struct s_140380920_0 *)(local_78))) == 0) {
            v1 = this->vt->vf133(this);
            return v1;
        }
        v5 = v2->f0xa8_32;
        if (((uint8_t)v5 & 0x40) != 0) {
            v6 = *(v256_u *)local_78;
            *(v256_u *)(((char *)((void *)this)) + 368) = *(v256_u *)&local_78[16];
            *(v256_u *)(((char *)((void *)this)) + 352) = v6;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 400)), ((struct s_142b7ddb0_1 *)(local_48)));
            v7 = *(uint32_u *)&local_48[27];
            this->f0x1a8_32 = *(uint32_u *)&local_48[24];
            this->f0x1ab_32 = v7;
            this->f0x1d_8 = this->f0x1d_8 | 0x20;
            v8 = v2->f0xa8_32;
        } else {
            v8 = v5;
        }
        if ((v8 & 4) == 0) {
            v1 = this->vt->vf133(this);
            return v1;
        }
        v9 = *(v256_u *)local_78;
        *(v256_u *)(((char *)((void *)this)) + 288) = *(v256_u *)&local_78[16];
        *(v256_u *)(((char *)((void *)this)) + 272) = v9;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 320)), ((struct s_142b7ddb0_1 *)(local_48)));
        v10 = *(uint32_u *)&local_48[27];
        this->f0x158_32 = *(uint32_u *)&local_48[24];
        this->f0x15b_32 = v10;
        this->f0x1d_8 = this->f0x1d_8 | 0x40;
        v11 = v2->f0xa8_32;
        if (((uint8_t)v11 & 8) == 0) {
            v12 = v11;
        } else {
            this->f0x10_8 = this->f0x10_8 | 2;
            v12 = v2->f0xa8_32;
        }
        if (((uint8_t)v12 & 0x10) != 0) {
            this->f0x10_8 = this->f0x10_8 | 4;
            v12 = v2->f0xa8_32;
        }
        if (((uint8_t)v12 & 0x20) != 0) {
            this->f0x10_8 = this->f0x10_8 | 0x18;
            v12 = v2->f0xa8_32;
        }
        if ((v12 >> 17) & 1) {
            this->f0x11_8 = this->f0x11_8 | 0x80;
        }
    }
    v1 = this->vt->vf133(this);
    return v1;
}

void class_1463b4f30::sub_141b522d0()
{
    struct s_141a681a0_0 *v1;
    struct s_141b522d0_32 *v2;
    uint8_t v3, v4;
    struct s_141b522d0_35 *v5;
    uint32_t v6, v11;
    struct s_141b522d0_33 *v7;
    struct s_141b522d0_34 *v8;
    struct s_141b522d0_36 *v9;
    struct s_141b522d0_37 *v10;
    uint32_t local_44;
    uint8_t local_40[32];

    if ((this->f0x1b_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_141a681a0_0 *)this->f0x2238_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141b522d0_32 *)this->f0x28_64;
    v3 = 1;
    if (v2 != NULL) {
        v4 = v2->f0x30_8;
        if (v4 == 4) {
            if ((uint8_t)sub_141a681a0(v1, 1) != 0) {
                if (VCALL(v2, 82)(v2)   != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
                        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                        local_44 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                        *(ptr_u *)local_40 = &local_44;
                        *(ptr_u *)&local_40[8] = (void *)sub_142fb4710;
                        *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                        v3 = 0;
                    }
                }
            }
        } else if (v4 == 3 && *(uint8_t *)&g_149e43f2d == 1) {
            v7 = (struct s_141b522d0_33 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_141b522d0_34 *)sub_144e71260(v7->f0x1ea8_32, v7->f0x1eb0_64);
                if (v8 != NULL) {
                    v3 = v8->f0x100_32 != 0x2a680852;
                }
            }
        }
    }
    v9 = (struct s_141b522d0_36 *)sub_14134d000(this);
    if (v9 != NULL && v9->f0x30_8 == 4) {
        if ((uint8_t)sub_141a681a0(v1, 0) != 0) {
            if (VCALL(v9, 82)(v9)   != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 81))(v9)   == 0) {
                    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v11 = (uint32_t)(((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    local_44 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                    *(ptr_u *)local_40 = &local_44;
                    *(ptr_u *)&local_40[8] = (void *)sub_142fb4710;
                    *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                    return;
                }
            }
        }
    }
    if (v3 != 0) {
        this->f0x1b_8 = this->f0x1b_8 | 0x20;
    }
    return;
}

int32_t sub_141b524d0(struct s_141b524d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rdi;
    void *v1;
    struct s_141b524d0_32 *v2, *v3;
    uint32_t v4, v6, v8, v12, v15;
    uint64_t v5, v7;
    uint8_t v9;
    struct s_141b524d0_33 *v10;
    v256_t v11, v14;
    uint128_t v13;
    uint8_t local_169;
    uint8_t local_168[48];
    uint8_t local_138[31];
    uint8_t local_118[48];
    uint8_t local_e8[49];
    uint8_t local_a8[48];
    uint8_t local_78[49];

    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141b52740(((struct s_140380920_0 *)(((char *)((void *)a1)) + 192))) != 0), 0)) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!((a1->f0x1b_8 & 0x20) == 0), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 39))(a1)   == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x2238_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141b524d0_32 *)a1->f0x2290_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141b524d0_32 *)a1->f0x2298_64;
    if (v3 == NULL) {
        v3 = v2;
        v4 = *(uint32_u *)(v2->f0x2c_32 != 0 ? (uint64_t)&v2->f0x2c_32 : (uint64_t)v1 + 64);
    } else if ((uint8_t)sub_14134cb70(a1) != 0) {
        v3 = v2;
        v4 = *(uint32_u *)(v2->f0x2c_32 != 0 ? (uint64_t)&v2->f0x2c_32 : (uint64_t)v1 + 64);
    } else {
        v5 = (uint64_t)v1 + 64;
        v6 = *(uint32_u *)(v3->f0x2c_32 == 0 ? v5 : (uint64_t)&v3->f0x2c_32);
        if (__builtin_expect(!!(((v3 == v2) | a2) == 0), 0)) {
            v3 = *(uint32_u *)(v2->f0x2c_32 == 0 ? v5 : (uint64_t)&v2->f0x2c_32) != v6 ? v3 : v2;
            v4 = v6;
        } else {
            v4 = v6;
        }
    }
    local_169 = 0;
    v7 = sub_141b53690(a1, ((struct s_1402da0c0_46 *)(((char *)((void *)a1)) + 192)), ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), v4, ((uint64_t)(v3)), ((uint64_t)(&local_169)), 0, a3);
    v8 = v7;
    if ((uint8_t)v7 == 0) {
        return v8;
    }
    v9 = local_169;
    a1->f0x18_64 = ((uint32_t)v9 << 25) | (a1->f0x18_64 & 0xfffffffffdffffff);
    v10 = (struct s_141b524d0_33 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v10 == NULL) {
        return v8;
    }
    sub_141b52820(((struct s_141b52820_0 *)(local_a8)));
    sub_141b527c0(v10->f0x158_64, v10->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_168)));
    v11 = *(v256_u *)local_168;
    *(v256_u *)&local_a8[16] = *(v256_u *)&local_168[16];
    *(v256_u *)local_a8 = v11;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_78)), ((struct s_142b7ddb0_1 *)(local_138)));
    v12 = *(uint32_u *)&local_138[27];
    *(uint32_u *)&local_78[24] = *(uint32_u *)&local_138[24];
    *(uint32_u *)&local_78[27] = v12;
    *(uint8_t *)&local_78[48] = v9;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_118)), ((struct s_141302cd0_1 *)(local_a8)));
    v13 = *(uint128_t *)&local_78[32];
    *(uint8_t *)&local_e8[48] = *(uint8_t *)&local_78[48];
    *(uint128_t *)&local_e8[32] = v13;
    v14 = *(v256_u *)local_118;
    *(v256_u *)(((char *)((void *)v10)) + 1840) = *(v256_u *)&local_118[16];
    *(v256_u *)(((char *)((void *)v10)) + 1824) = v14;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 1872)), ((struct s_142b7ddb0_1 *)(local_e8)));
    v15 = *(uint32_u *)&local_e8[27];
    v10->f0x768_32 = *(uint32_u *)&local_e8[24];
    v10->f0x76b_32 = v15;
    *(uint128_t *)(((char *)((void *)v10)) + 1904) = *(uint128_t *)&local_e8[32];
    v10->f0x780_8 = *(uint8_t *)&local_e8[48];
    return v8;
}

uint64_t sub_141b52740(struct s_144fde660_0 *a1)
{
    return sub_141b52750(a1);
}

uint64_t sub_141b52750(struct s_144fde660_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_38[48];

    v1 = (sub_144fde390(a1, local_38, 0) & 0xffffffffffffff00) | 1;
    if ((v_fcmp_une32x4(0, *(uint128_u *)local_38) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = *(uint128_t *)&local_38[16];
        if ((uint32_t)(v2 >> 96) == 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 7) {
                v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_38[32]));
                v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
            }
        }
    }
    return v1;
}

uint64_t sub_141b527c0(uint8_t a1, uint32_t a2, struct s_141302cd0_0 *a3)
{
    struct s_141b527c0_32 *v1;
    uint64_t v2;
    struct s_141302cd0_1 *v3;

    v1 = (struct s_141b527c0_32 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return sub_14194ab30(a3);
    }
    v2 = v1->f0x18_64;
    if ((v2 >> 46) & 1) {
        v3 = ((struct s_141302cd0_1 *)(((char *)((void *)v1)) + 272));
    } else if ((v2 >> 45) & 1) {
        v3 = ((struct s_141302cd0_1 *)(((char *)((void *)v1)) + 352));
    } else {
        v3 = ((struct s_141302cd0_1 *)(((char *)((void *)v1)) + 192));
    }
    return ((uint64_t)(sub_141302cd0(a3, v3)));
}

struct s_141b52820_0 *sub_141b52820(struct s_141b52820_0 *a1)
{
    void *v1;
    v256_t v2;
    uint32_t v3;
    uint8_t local_88[48];
    uint8_t local_58[31];

    v1 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v1 = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    sub_14194ab30(((struct s_140a0ad50_0 *)(local_88)));
    v2 = *(v256_u *)local_88;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)&local_88[16];
    *(v256_u *)a1 = v2;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(v1)), ((struct s_142b7ddb0_1 *)(local_58)));
    v3 = *(uint32_u *)&local_58[27];
    a1->f0x48_32 = *(uint32_u *)&local_58[24];
    a1->f0x4b_32 = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_8 = 0;
    return a1;
}

int32_t class_1463b4f30::sub_141b528c0()
{
    uint64_t r14;
    struct s_141b528c0_33 *v1;
    uint64_t v2, v12, v13, v14, v17, v19, v20, v24, v27, v28, v32, v33, v37, v38, v39, v40, v44, v52,
        v54;
    struct s_141b528c0_34 *v3;
    uint32_t v4, v9, v10, v16, v22, v29, v31, v34, v35, v36, v41, v42, v50;
    struct s_141b528c0_35 *v5;
    struct s_141b528c0_36 *v6;
    bool v7;
    struct s_141b528c0_37 *v8;
    struct s_141b528c0_38 *v11, *v51;
    uint8_t v15, v18, v23, v30, v45, v53;
    struct s_141b528c0_39 *v21;
    struct s_1452fbe00_1 *v25, *v26, *v43, *v49;
    struct s_1413199d0_1 *v46;
    struct s_141b528c0_43 *v47, *v48;
    uint8_t local_108[88];
    uint8_t local_ad[5];
    uint32_t local_a8;
    uint8_t local_a4[12];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[12];

    if (__builtin_expect(!!((uint8_t)this->sub_141fed270() != 0), 0)) {
        return (r14 & 0xffffffffffffff00) | 1;
    }
    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_141b528c0_33 *)this->f0x28_64;
    } else {
        v1 = (struct s_141b528c0_33 *)sub_14134d000(this);
    }
    local_90 = 0;
    local_98 = 0;
    sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_90, &local_98);
    v2 = local_90;
    v3 = (struct s_141b528c0_34 *)local_98;
    if (__builtin_expect(!!(((v3 != NULL) & ((v2 != 0) & (v1 != NULL))) != 1), 0)) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 1;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_141b528c0_35 *)sub_140d6b730(v4, 0, 0);
    if (v5 == NULL) {
        return 1;
    }
    v6 = (struct s_141b528c0_36 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    v7 = v6 == NULL;
    if (!v7) {
        v8 = (struct s_141b528c0_37 *)sub_140e29510(v4);
        if (v8 != NULL) {
            if (v8->f0x18_64 == (uint64_t)v5 && v6->f0x18_64 == (uint64_t)v8) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_140d8aa30(((struct s_1401f16c0_32 *)(v5)), 1) == 0) {
        v9 = this->f0x18_64;
        if ((v9 >> 18) & 1) {
            v10 = ((uint8_t)~v5->f0x518_32 & 0x81) != 0;
        } else {
            if ((int32_t)v9 < 0) {
                v11 = (struct s_141b528c0_38 *)v5->f0x3f0_64;
                if (v11 == NULL || (v11->f0x3b_8 & 1) == 0) {
                    sub_1413948f0(v5, 0);
                    return 0;
                }
                if ((uint8_t)sub_140d8aa30(((struct s_1401f16c0_32 *)(v5)), 0) == 0) {
                    v12 = 1;
                    return (v12 & 0xffffffffffffff00) | 1;
                }
                if ((uint8_t)sub_140d8aa30(((struct s_1401f16c0_32 *)(v5)), 1) != 0) {
                    v12 = 1;
                    return (v12 & 0xffffffffffffff00) | 1;
                }
            } else {
                if ((v9 & 0x8400000) == 0) {
                    *(uint8_t *)local_ad = 0;
                    v13 = this->vt->vf99(this, v3, v5, local_ad);
                    v14 = sub_14114fdc0(((struct s_1401f16c0_32 *)(v5)));
                    if ((uint8_t)v13 == 0) {
                        v15 = v3->f0x147_8 & 2;
                        *(uint64_u *)&local_108[80] = 0;
                        if (v15 != 0) {
                            v16 = 0;
                            v17 = 0;
                            v18 = 0;
                        } else {
                            *(uint8_t *)&local_108[71] = v14;
                            *(uint64_u *)local_88 = 8;
                            v19 = this->vt->vf10(this, 0);
                            v20 = sub_14134d000(this);
                            sub_14182e740(((uint64_t)(local_88)), ((void *)(v2)), ((struct s_140deccb0_2 *)(this->f0x2290_64)), 0, ((uint64_t)(v1)), v20, v19);
                            v21 = (struct s_141b528c0_39 *)sub_14134d000(this);
                            if (v21 == NULL) {
                                v12 = 0;
                            } else if (v21->f0x30_8 != 4) {
                                v12 = 0;
                            } else {
                                v12 = (uint32_t)sub_1424bc990(v21, v1);
                            }
                            v22 = *(uint32_u *)&local_88[4];
                            *(uint32_u *)&local_ad[1] = v22;
                            if (v22 == 0) {
                                *(uint32_u *)&local_108[76] = 0;
                                *(uint64_u *)&local_108[80] = 0;
                                *(uint32_u *)&local_108[72] = 0;
                                v23 = 0;
                            } else {
                                if ((uint8_t)v12 != 0) {
                                    v24 = sub_14308c530(((void *)(v5->f0x138_64)), v5->f0x140_16);
                                    if (v7) {
                                        if ((uint8_t)v24 == 0) {
                                            v25 = (struct s_1452fbe00_1 *)sub_14308c490(((void *)(v5->f0x138_64)), v5->f0x140_16);
                                            *(uint64_u *)&local_108[80] = 0;
                                            *(uint32_u *)&local_108[72] = 0;
                                            if ((uint8_t)(uint64_t)v25 == 0) {
                                                v16 = 0;
                                                goto L_b114;
                                            }
                                        }
                                        if ((uint8_t)sub_1452fec40(v5->f0xd0_32, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0) != 0) goto L_b25;
                                    } else {
                                        if ((uint8_t)v24 == 0) {
                                            v26 = (struct s_1452fbe00_1 *)sub_14308c490(((void *)(v5->f0x138_64)), v5->f0x140_16);
                                            *(uint64_u *)&local_108[80] = 0;
                                            *(uint32_u *)&local_108[72] = 0;
                                            if ((uint8_t)(uint64_t)v26 == 0) {
                                                v16 = 0;
                                                v17 = 0;
                                                v14 = ((uint64_t)v26 & 0xffffffffffffff00) | *(uint8_t *)&local_108[71];
                                                v18 = *(uint32_u *)&local_108[72];
                                                goto L_b116;
                                            }
                                        }
                                        if ((uint8_t)sub_1452fec40(v5->f0xd0_32, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0) != 0) goto L_b25;
                                        v27 = sub_142f83dd0(((struct s_1404f4ef0_43 *)(v6)));
                                        if (__builtin_expect(!!((uint8_t)v27 != 0), 1)) {
                                            *(uint64_u *)&local_108[80] = (v27 & 0xffffffffffffff00) | 1;
                                            v25 = (struct s_1452fbe00_1 *)sub_140fd6b60(v1, 0, 1);
                                            *(uint32_u *)&local_108[72] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                            if ((uint8_t)(uint64_t)v25 != 0) {
                                                v16 = 0;
                                                goto L_b114;
                                            }
                                        }
                                    }
                                    v28 = sub_142f916d0(((struct s_140deccb0_2 *)(v3)), *(uint32_u *)&local_88[8], 0);
                                    *(uint32_u *)&local_108[72] = v28;
                                    v25 = (struct s_1452fbe00_1 *)((v28 & 0xffffffffffffff00) | 1);
                                    *(ptr_u *)&local_108[80] = v25;
                                    v16 = 0;
                                    goto L_b114;
                                }
                                if (v7) {
                                    *(uint64_u *)&local_108[80] = 0;
                                    *(uint64_u *)&local_a4[4] = 0;
                                    *(uint32_u *)&local_108[72] = 0;
                                    *(uint32_u *)&local_108[76] = 0;
                                    v29 = 0;
                                    v30 = 0;
                                    for (;;) {
                                        v31 = *(uint32_u *)(local_108 + ((uint64_t)v29 << 3) + 136);
                                        v25 = (struct s_1452fbe00_1 *)sub_141347610(v31);
                                        if (__builtin_expect(!!((uint8_t)(uint64_t)v25 == 0), 1)) {
                                            if ((*(uint8_t *)&local_108[76] & 1) == 0) {
                                                v25 = (struct s_1452fbe00_1 *)sub_141315fd0(v31);
                                                if (__builtin_expect(!!((uint8_t)(uint64_t)v25 != 0), 0)) {
                                                    v25 = (struct s_1452fbe00_1 *)(((uint64_t)v25 & 0xffffffffffffff00) | 1);
                                                    *(uint32_u *)&local_108[76] = (uint32_t)(uint64_t)v25;
                                                    goto L_b99;
                                                }
                                            }
                                            if ((v30 & 1) == 0) {
                                                v25 = (struct s_1452fbe00_1 *)sub_140dcf0f0(v31);
                                                v30 = (uint8_t)(uint64_t)v25 != 0 ? 1 : (uint32_t)v30;
                                            }
                                        } else {
                                            v30 = 1;
                                            v25 = (struct s_1452fbe00_1 *)(((uint64_t)v25 & 0xffffffffffffff00) | 1);
                                            *(uint32_u *)&local_108[76] = (uint32_t)(uint64_t)v25;
                                        }
                                    L_b99:
                                        if (__builtin_expect(!!((*(uint8_t *)&local_108[80] & 1) == 0), 0)) {
                                            if ((*(uint8_t *)&local_108[76] & 1) != 0) {
                                                v25 = (struct s_1452fbe00_1 *)sub_14308c530(((void *)(v5->f0x138_64)), v5->f0x140_16);
                                                if ((uint8_t)(uint64_t)v25 != 0) goto L_141b53009;
                                            }
                                            if ((v30 & 1) == 0) goto L_b107;
                                            v25 = (struct s_1452fbe00_1 *)sub_14308c490(((void *)(v5->f0x138_64)), v5->f0x140_16);
                                            if ((uint8_t)(uint64_t)v25 == 0) goto L_b107;
                                        L_141b53009:
                                            v32 = sub_1452fec40(v5->f0xd0_32, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0);
                                            *(uint64_u *)&local_108[80] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                            if (__builtin_expect(!!((uint8_t)v32 == 0), 1)) {
                                                v33 = sub_142f916d0(((struct s_140deccb0_2 *)(v3)), v31, 0);
                                                v34 = *(uint32_u *)&local_108[72];
                                                v25 = (struct s_1452fbe00_1 *)((v33 & 0xffffffffffffff00) | 1);
                                                *(uint32_u *)&local_108[72] = ((uint64_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 | (uint8_t)v33);
                                                *(ptr_u *)&local_108[80] = v25;
                                            } else {
                                                v25 = (struct s_1452fbe00_1 *)((v32 & 0xffffffffffffff00) | 1);
                                                *(ptr_u *)&local_a4[4] = v25;
                                            }
                                        }
                                    L_b107:
                                        if (__builtin_expect(!!((v30 & 1) != 0 && (*(uint8_t *)&local_108[76] & 1) != 0), 1)) {
                                            v12 = 1;
                                            break;
                                        }
                                        v35 = v29 + 1;
                                        if (v35 >= *(uint32_u *)&local_ad[1]) {
                                            v12 = 1;
                                            break;
                                        }
                                        v29 = v35;
                                    }
                                } else {
                                    *(uint64_u *)&local_108[80] = 0;
                                    *(uint64_u *)&local_a4[4] = 0;
                                    *(uint32_u *)&local_108[72] = 0;
                                    *(uint32_u *)&local_108[76] = 0;
                                    v12 = 0;
                                    v30 = 0;
                                    for (;;) {
                                        v36 = *(uint32_u *)(local_108 + ((uint64_t)(uint32_t)v12 << 3) + 136);
                                        v25 = (struct s_1452fbe00_1 *)sub_141347610(v36);
                                        if ((uint8_t)(uint64_t)v25 == 0) {
                                            if (__builtin_expect(!!((*(uint8_t *)&local_108[76] & 1) == 0), 1)) {
                                                v25 = (struct s_1452fbe00_1 *)sub_141315fd0(v36);
                                                if (__builtin_expect(!!((uint8_t)(uint64_t)v25 != 0), 0)) {
                                                    v25 = (struct s_1452fbe00_1 *)(((uint64_t)v25 & 0xffffffffffffff00) | 1);
                                                    *(uint32_u *)&local_108[76] = (uint32_t)(uint64_t)v25;
                                                    goto L_b72;
                                                }
                                            }
                                            if ((v30 & 1) == 0) {
                                                v25 = (struct s_1452fbe00_1 *)sub_140dcf0f0(v36);
                                                v30 = (uint8_t)(uint64_t)v25 != 0 ? 1 : (uint32_t)v30;
                                            }
                                        } else {
                                            v30 = 1;
                                            v25 = (struct s_1452fbe00_1 *)(((uint64_t)v25 & 0xffffffffffffff00) | 1);
                                            *(uint32_u *)&local_108[76] = (uint32_t)(uint64_t)v25;
                                        }
                                    L_b72:
                                        if (__builtin_expect(!!((*(uint8_t *)&local_108[80] & 1) == 0), 0)) {
                                            if ((*(uint8_t *)&local_108[76] & 1) != 0) {
                                                v25 = (struct s_1452fbe00_1 *)sub_14308c530(((void *)(v5->f0x138_64)), v5->f0x140_16);
                                                if ((uint8_t)(uint64_t)v25 != 0) goto L_141b52e46;
                                            }
                                            if ((v30 & 1) == 0) goto L_b83;
                                            v25 = (struct s_1452fbe00_1 *)sub_14308c490(((void *)(v5->f0x138_64)), v5->f0x140_16);
                                            if ((uint8_t)(uint64_t)v25 == 0) goto L_b83;
                                        L_141b52e46:
                                            v37 = sub_1452fec40(v5->f0xd0_32, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0);
                                            *(uint64_u *)&local_108[80] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                            if ((uint8_t)v37 == 0) {
                                                v38 = sub_142f83dd0(((struct s_1404f4ef0_43 *)(v6)));
                                                if ((uint8_t)v38 != 0) {
                                                    *(uint64_u *)&local_108[80] = (v38 & 0xffffffffffffff00) | 1;
                                                    v39 = sub_140fd6b60(v1, 0, 1);
                                                    if ((uint8_t)v39 != 0) {
                                                        v25 = (struct s_1452fbe00_1 *)((v39 & 0xffffffffffffff00) | 1);
                                                        *(uint32_u *)&local_108[72] = (uint32_t)(uint64_t)v25;
                                                        goto L_b83;
                                                    }
                                                }
                                                v40 = sub_142f916d0(((struct s_140deccb0_2 *)(v3)), v36, 0);
                                                v41 = *(uint32_u *)&local_108[72];
                                                v25 = (struct s_1452fbe00_1 *)((v40 & 0xffffffffffffff00) | 1);
                                                *(uint32_u *)&local_108[72] = ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 | (uint8_t)v40);
                                                *(ptr_u *)&local_108[80] = v25;
                                            } else {
                                                v25 = (struct s_1452fbe00_1 *)((v37 & 0xffffffffffffff00) | 1);
                                                *(ptr_u *)&local_a4[4] = v25;
                                            }
                                        }
                                    L_b83:
                                        if ((v30 & 1) != 0 && (*(uint8_t *)&local_108[76] & 1) != 0) break;
                                        v42 = (uint32_t)v12 + 1;
                                        if (v42 >= *(uint32_u *)&local_ad[1]) {
                                            v12 = v42;
                                            break;
                                        }
                                        v12 = v42;
                                    }
                                }
                                if ((*(uint8_t *)&local_a4[4] & 1) != 0) goto L_b25;
                                if ((v30 & 1) == 0) {
                                    v23 = 0;
                                } else {
                                    if ((*(uint8_t *)&local_108[76] & 1) != 0) {
                                        v16 = 0;
                                        goto L_b114;
                                    }
                                    v23 = 1;
                                }
                            }
                            v25 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
                            if (v25 == NULL) {
                                v16 = 0;
                            } else {
                                if (__builtin_expect(!!((*(uint8_t *)&local_108[76] & 1) != 0), 0)) {
                                    v43 = v25;
                                } else {
                                    *(uint32_u *)local_a4 = 0;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                        *(uint32_u *)local_a4 = 0;
                                    }
                                    v43 = (struct s_1452fbe00_1 *)sub_1437e8a30(v25, 0xe4b1cf68, local_a4);
                                    if ((uint8_t)(uint64_t)v43 != 0) {
                                        v16 = 0xe4b1cf68;
                                        goto L_b57;
                                    }
                                }
                                if (v23 != 0) {
                                    v25 = v43;
                                    v16 = 0;
                                    goto L_b114;
                                }
                                local_a8 = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                                    v16 = (uint8_t)sub_1437e8a30(v25, 0xc9843c43, &local_a8) != 0 ? (uint32_t)0xc9843c43 : 0;
                                } else {
                                    local_a8 = 0;
                                    v16 = (uint8_t)sub_1437e8a30(v25, 0xc9843c43, &local_a8) != 0 ? (uint32_t)0xc9843c43 : 0;
                                }
                            L_b57:
                                v44 = *(uint64_u *)&local_108[80];
                                v45 = ~(uint8_t)v44;
                                if ((((v16 == 0) | v45) & 1) == 0) {
                                    v46 = (struct s_1413199d0_1 *)sub_145440e00(((struct class_146628a10 *)(v5->f0x1e0_64)), ((void *)(v5->f0x3f0_64)));
                                    *(uint64_u *)&local_108[80] = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                                    if (v46 == NULL) {
                                        v14 = ((uint64_t)v46 & 0xffffffffffffff00) | *(uint8_t *)&local_108[71];
                                        v16 = v16;
                                        v17 = 0;
                                        v18 = *(uint32_u *)&local_108[72];
                                        goto L_b116;
                                    }
                                    v47 = (struct s_141b528c0_43 *)sub_14134d000(this);
                                    if (__builtin_expect(!!(v47 == NULL || v47->f0x30_8 != 4), 0)) {
                                        v48 = NULL;
                                        v49 = (struct s_1452fbe00_1 *)sub_1424b70e0(v1, v16, v46, v48);
                                        v16 = v16;
                                        v17 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(uint64_t)v49 == 0);
                                    } else {
                                        v49 = (struct s_1452fbe00_1 *)sub_1424b70e0(v1, v16, v46, v47);
                                        v16 = v16;
                                        v17 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(uint64_t)v49 == 0);
                                    }
                                    v14 = ((uint64_t)v49 & 0xffffffffffffff00) | *(uint8_t *)&local_108[71];
                                    v18 = *(uint32_u *)&local_108[72];
                                    goto L_b116;
                                }
                                v25 = (struct s_1452fbe00_1 *)((v44 & 0xffffffffffffff00) | v45);
                            }
                        L_b114:
                            v17 = 0;
                            v14 = ((uint64_t)v25 & 0xffffffffffffff00) | *(uint8_t *)&local_108[71];
                            v18 = *(uint32_u *)&local_108[72];
                        }
                    L_b116:
                        v50 = v5->f0xd0_32;
                        if ((v50 & 0x1fc0000) == 0) {
                            return 0;
                        }
                        v51 = (struct s_141b528c0_38 *)v5->f0x3f0_64;
                        if (v51 == NULL || (v51->f0x3b_8 & 1) == 0) {
                            v52 = v5->f0x518_64;
                            if ((uint8_t)sub_14308bdf0(v50, v52) == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf88)(this, v52)   == 0) {
                                    sub_1413948f0(v5, 0);
                                    return 0;
                                }
                                if ((uint8_t)sub_140e826c0(((struct s_1401f16c0_32 *)(v5))) == 0) {
                                    sub_1413948f0(v5, 0);
                                    return 0;
                                }
                            }
                        }
                        if ((((uint8_t)v17 ^ 1) | (v16 == 0)) == 0) {
                            v53 = (uint8_t)sub_140fd6b60(v1, 0, 1);
                            v54 = sub_1424b70d0(v16);
                            sub_1430846b0(((struct s_1401f16c0_32 *)(v5)), (uint32_t)v54, v53, -1.0f);
                            this->f0x1a_8 = this->f0x1a_8 | 0x40;
                            return 0;
                        }
                        if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
                            if ((uint8_t)sub_143084360(((struct s_1401f16c0_34 *)(v5->f0x3f0_64))) != 0) {
                                sub_14308a440(((struct s_1401f16c0_32 *)(v5)));
                                this->f0x1b_8 = this->f0x1b_8 | 8;
                                return 0;
                            }
                        }
                        if (__builtin_expect(!!((v18 & 1) != 0), 1)) {
                            sub_14308bcc0(((struct s_1401f16c0_32 *)(v5)), 1);
                            this->f0x1b_8 = this->f0x1b_8 | 0x80;
                            return 0;
                        }
                        v10 = (v17 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)&local_108[80] & 1) == 0) {
                            return v10;
                        }
                        sub_1459d2c00(v5, 1);
                        sub_142f8ba10(v1->f0x9c_32);
                        this->f0x1a_8 = this->f0x1a_8 | 2;
                        return v10;
                    }
                    v12 = (uint32_t)v13;
                L_b25:
                    this->f0x1a_8 = this->f0x1a_8 | 4;
                    sub_142fb45d0(v5, *(uint8_t *)local_ad);
                    return (v12 & 0xffffffffffffff00) | 1;
                }
                if (!((v9 >> 22) & 1) || v5->f0x550_32 == v5->f0x568_32) {
                    if ((uint8_t)sub_140300360(((struct s_1401f16c0_32 *)(v5))) == 0) {
                        return (uint32_t)((int8_t)v5->f0x519_8 > -1);
                    }
                }
            }
            v10 = 0;
        }
    } else {
        sub_142fb45d0(v5, 1);
        v10 = 1;
    }
    return v10;
}

void sub_141b531e0(struct s_141b531e0_0 *a1)
{
    struct s_140ceba60_0 *v1;
    struct s_142b4d0c0_0 *v2;
    struct s_142b4d0c0_0 *v3;
    struct s_142b4d0c0_0 *v4;
    struct s_142b4d0c0_0 *v5;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_140ceba60_0 *)sub_1416445e0(3, a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b4d0c0_0 *)sub_140ceba60(v1, 0);
    if ((uint8_t)sub_14302f380(v2, 0, 0, 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_142b4d0c0)(v2, 0, 0);
    }
    v3 = (struct s_142b4d0c0_0 *)sub_140ceba60(v1, 1);
    if ((uint8_t)sub_14302f380(v3, 0, 0, 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_142b4d0c0)(v3, 0, 0);
    }
    v4 = (struct s_142b4d0c0_0 *)sub_140ceba60(v1, 2);
    if ((uint8_t)sub_14302f380(v4, 0, 0, 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_142b4d0c0)(v4, 0, 0);
    }
    v5 = (struct s_142b4d0c0_0 *)sub_140ceba60(v1, 3);
    if ((uint8_t)sub_14302f380(v5, 0, 0, 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_142b4d0c0)(v5, 0, 0); return;
    }
    return;
}
