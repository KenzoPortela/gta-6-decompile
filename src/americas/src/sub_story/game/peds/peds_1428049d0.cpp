#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/system/system_140764920.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_1407693e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/camera/camera_1407c32b0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/task/ai_140aca120.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/audio/audio_14129d230.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/audio/audio_14134a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_1414796c0.h"
#include "americas/src/sub_story/game/audio/audio_141479730.h"
#include "americas/src/sub_story/game/network/network_1414799f0.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/control/control_141bbd220.h"
#include "americas/src/sub_story/game/text/text_141be50c0.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/peds/peds_141face60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/system/system_14246d660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faaa0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb0b0.h"
#include "americas/src/sub_story/game/text/text_1427fb160.h"
#include "americas/src/sub_story/game/peds/peds_1427fb810.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_142804320.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/peds/peds_143025e70.h"
#include "americas/src/sub_story/game/peds/peds_143026460.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/task/ai_1436a4450.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143988d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440af9c0.h"
#include "americas/src/sub_story/game/audio/audio_1440afb40.h"
#include "americas/src/sub_story/game/audio/audio_1440afb60.h"
#include "americas/src/sub_story/game/camera/camera_1440f8ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/audio/audio_1453602f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145a7f7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c24070.h"

uint64_t class_1462f76c0::vf12(struct s_1400016d0_33 *a2)
{
    float v1, v2, v5;
    uint128_t v3, v4, v6;
    struct s_1428049d0_32 *v7;
    void *v8;
    struct s_1428049d0_33 *v9;
    struct s_1428049d0_34 *v10;
    struct s_1428049d0_35 *v11;
    struct s_1428049d0_36 *v12;
    uint32_t v13;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_1407693e0(&local_3d, a2, this->f0x101_8);
    this->f0x101_8 = local_3d;
    this->sub_140283720();
    if ((uint8_t)sub_1407cb350(this->f0xc_32, ((struct s_1407cb3a0_0 *)(this->f0x10_64))) != 0) {
        sub_143025ff0(((struct s_140161050_32 *)(((char *)((void *)this)) + 8)), *(uint32_u *)&g_14abbef4c);
    }
    if ((this->f0xa9_8 & 2) == 0) {
        if ((uint8_t)this->sub_140764920() != 0) {
            v1 = this->f0xc4_f32;
            if (as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > v1) {
                v2 = *(float_u *)&g_14a943774;
                v3 = this->vt->vf76(this);
                v4 = sub_1407649c0(((struct s_14026efb0_33 *)(this)));
                v5 = f32_min_x86(f32_fma(v2, as_f32((uint32_t)v3), this->f0xc4_f32), as_f32((uint32_t)v4));
                this->f0xc4_f32 = v5;
                goto L_b9;
            }
        }
        if ((uint8_t)this->sub_141face60() != 0) {
            v6 = sub_1407649c0(((struct s_14026efb0_33 *)(this)));
            this->f0xc4_32 = v6;
        }
    }
L_b9:
    this->sub_1428080f0();
    this->sub_140465ee0();
    if (*(uint32_u *)&g_14a943768 < this->f0xec_32) {
        v7 = (struct s_1428049d0_32 *)sub_144da6540(a2->f0x9c_32);
        if (v7 != NULL) {
            v8 = (void *)v7->f0x10b8_64;
            if (v8 != NULL) {
                sub_141792100(((struct s_14074f330_0 *)(((char *)(v8)) + 3288)));
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this)   == 0) {
        v9 = (struct s_1428049d0_33 *)this->vt->vf9(this);
        if ((uint8_t)(uint64_t)v9 == 0) goto L_b18;
    }
    v9 = (struct s_1428049d0_33 *)sub_14129d230(((struct s_14026efb0_33 *)(this)));
    if ((uint8_t)(uint64_t)v9 != 0) {
        v9 = (struct s_1428049d0_33 *)sub_1402837d0(((struct s_14026efb0_33 *)(this)));
        if (v9->f0x40_f32 > 0.0f) {
            v9 = (struct s_1428049d0_33 *)sub_142808270(((struct s_14026efb0_33 *)(this)), as_u128(this->sub_142808220()) ^ u128(0x8000000080000000, 0x8000000080000000));
        }
    }
L_b18:
    if ((this->f0xa9_8 & 2) == 0) {
        return (uint64_t)v9;
    }
    if (as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > 0.0f) {
        this->sub_1428082a0();
    }
    if ((uint8_t)sub_14129d230(((struct s_14026efb0_33 *)(this))) != 0) {
        sub_142808270(((struct s_14026efb0_33 *)(this)), as_u128(this->sub_142808220()) ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf68)(this)   != 0) {
        this->vt->vf69(this);
    }
    this->sub_142808360();
    v10 = (struct s_1428049d0_34 *)sub_144da6540(a2->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_1428049d0_35 *)v10->f0x10c8_64;
        if (v11 != NULL) {
            v12 = (struct s_1428049d0_36 *)this->f0x60_64;
            if (v12 != NULL && (v12->f0xd8_8 & 0x10) != 0) {
                v11->f0x12c4_8 = 1;
            }
        }
    }
    this->vt->vf62(this, &local_3c);
    v13 = local_3c;
    this->f0xc0_32 = v13;
    if (v13 == 0) {
        v9 = (struct s_1428049d0_33 *)(uint64_t)v13;
    } else {
        v9 = (struct s_1428049d0_33 *)this->vt->vf16(this, 1, 0);
    }
    return (uint64_t)v9;
}

void sub_142804c40(struct class_1462f94e0 *a1)
{
    uint32_t v1, v8, v11, v12, v13, v14, v25, v26;
    uint64_t v2, v5, v7, v9, v10, v15, v16, v20, v21, v23, v24;
    struct s_142804c40_33 *v3;
    struct s_145224ba0_1 *v4;
    struct s_140d24360_0 *v6;
    void *v17, *v18;
    int32_t v19;
    struct s_142804c40_32 *v22;
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint8_t local_78[64];

    if (__builtin_expect(!!(a1->f0x134_32 == 0), 0)) {
        v1 = a1->f0x144_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (uint64_t)a1 + ((uint64_t)v1 << 6) + 336;
            v3 = ((struct s_142804c40_33 *)(((char *)((void *)a1)) + 336));
            for (;;) {
                sub_1428079a0(((struct s_140c29c10_0 *)(v3->f0x0_64)), v3->f0x30_32);
                v3 = ((struct s_142804c40_33 *)(((char *)((void *)v3)) + 64));
                if ((uint64_t)v3 == v2) break;
            }
        }
        a1->f0x140_64 = 5;
    }
    v4 = (struct s_145224ba0_1 *)a1->f0x118_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v4);
        v5 = (uint64_t)local_7c;
        v6 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v7 = (uint64_t)local_78;
    } else {
        v8 = a1->f0x134_32;
        if (v8 == 0) {
            return;
        }
        v9 = a1->f0x138_64;
        v7 = 0;
        v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
        do {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v9))) == 0) goto continue_b26;
            if (v7 != 0) {
                if (!(*(float_u *)(v9 + 68) > *(float_u *)(v7 + 68))) goto continue_b26;
            }
            v7 = v9;
        continue_b26:
            v9 = v9 + 80;
            v10 = v10 - 80;
        } while (v10 != 0);
        if (v7 == 0) goto L_b8;
        if (!(5.0f >= as_f32((uint32_t)as_u128(acosf(*(uint32_u *)(v7 + 68)))) * 57.295776f)) goto L_b8;
        sub_1428079b0(a1, ((struct s_1428079b0_1 *)(v7)));
        v11 = a1->f0x290_32;
        if (v11 == 0) goto L_b8;
        if ((uint32_t)sub_144dc06d0(v11, *(uint32_u *)&g_14a943768) > 499) goto L_b8;
        v5 = (uint64_t)local_80;
        v6 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    }
    sub_1413d09d0(((void *)(v5)));
    sub_140417e80(v6, *(uint32_u *)v5, ((struct s_1404e9720_34 *)(v7)));
L_b8:
    v12 = a1->f0x134_32;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    v14 = v12;
    for (;;) {
        v15 = a1->f0x138_64;
        v16 = v13;
        v17 = (void *)(v15 + v16 * 80);
        v18 = ((char *)(v17)) + 72;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 + 1;
        if (((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v17))) & (v19 < 2)) == 0) {
            v20 = v14;
            if ((uint64_t)v17 + 80 != v20 * 80 + v15) {
                v21 = (v16 << 4) + (v16 << 6);
                v22 = (struct s_142804c40_32 *)(v15 + v21 + 104);
                v23 = (v20 << 4) + (v20 << 6) - v21 - 80;
                do {
                    *(uint64_u *)(((char *)((void *)v22)) - 91) = *(uint64_u *)(((char *)((void *)v22)) - 11);
                    *(uint128_t *)(((char *)((void *)v22)) - 104) = *(uint128_t *)(((char *)((void *)v22)) - 24);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v22)) - 80)), ((struct s_1400028d0_0 *)(v22)));
                    v24 = v22->f0x28_64;
                    *(uint64_u *)(((char *)((void *)v22)) - 56) = v22->f0x18_64;
                    *(uint64_u *)(((char *)((void *)v22)) - 40) = v24;
                    *(uint32_u *)(((char *)((void *)v22)) - 32) = v22->f0x30_32;
                    v22 = ((struct s_142804c40_32 *)(((char *)((void *)v22)) + 80));
                    v23 = v23 - 80;
                } while (v23 != 0);
                v14 = a1->f0x134_32;
            }
            v25 = v14 - 1;
            a1->f0x134_32 = v25;
            v13 = v13 - 1;
            v14 = v25;
        }
        v26 = v13 + 1;
        if (v26 >= v14) {
            return;
        }
        v13 = v26;
    }
}

void sub_142804e90(struct class_1462f94e0 *a1)
{
    struct s_142804e90_32 *v1;
    uint8_t v2, v6, v8, v9, v13;
    struct s_142804e90_33 *v3;
    uint128_t v4;
    uint32_t v5;
    struct s_142804e90_35 *v7;
    struct s_142804e90_36 *v10;
    struct s_140d6ce60_0 *v11;
    uint64_t v12, v14, v15;
    uint64_t local_60;
    uint8_t local_58[32];

    if (a1->f0x108_64 == 0) {
        return;
    }
    v1 = (struct s_142804e90_32 *)a1->f0x118_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_1478b2048 != 1) {
        sub_1428059f0(a1);
        v2 = 0.0f >= a1->f0x128_f32;
    } else {
        v3 = (struct s_142804e90_33 *)sub_144ff0ce0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_1440afb40(((struct class_1462f97e0 *)(v3->f0x10_64)));
            v2 = as_f32((uint32_t)v4) > as_f32((uint32_t)sub_1440afad0(v3->f0x8_64));
        }
    }
    v5 = *(uint32_u *)(a1->f0x108_64 + 156);
    v6 = (uint8_t)sub_144f474e0(v5, 0) | v2;
    v7 = (struct s_142804e90_35 *)sub_1450f21c0(v5);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64)));
    }
    v9 = v6 | v8;
    v10 = (struct s_142804e90_36 *)sub_1451e6790(v5);
    if (v10 != NULL) {
        v11 = (struct s_140d6ce60_0 *)v10->f0x10_64;
        v12 = sub_140d6ce60(v11);
        if ((uint32_t)v12 > a1->f0x120_32) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v12) <= 500) {
                sub_14146d8a0(v11, ((struct s_140001830_35 *)(local_58)));
                if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_58))) == 0) {
                    v13 = 0;
                } else {
                    v14 = sub_1452f70d0(*(uint32_u *)local_58, *(uint32_u *)&local_58[4], 0, 0);
                    v13 = (uint32_t)v14 != 1;
                }
                if ((v9 | v13) != 0) goto L_b15;
                return;
            }
        }
    }
    if (v9 == 0) {
        return;
    }
L_b15:
    v15 = a1->f0x118_64;
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_142805e80;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    local_60 = v15;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

void sub_142805020(struct class_1462f94e0 *a1, void *a2)
{
    struct s_142805020_32 *v1;
    uint32_t v2, v3;
    uint8_t local_30[12];
    uint8_t local_20[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    *(ptr_u *)local_30 = a1;
    *(ptr_u *)local_20 = local_30;
    *(uint32_u *)&local_30[8] = v3 | v2;
    *(ptr_u *)&local_20[8] = (void *)sub_142805900;
    *(ptr_u *)&local_20[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1428050a0(struct class_1462f94e0 *a1)
{
    int16_t v1, v4, v13, v15;
    void *v2, *v7, *v9, *v11, *v23;
    int64_t v3;
    int32_t v5, v18, v21;
    uint64_t v6, v10, v14, v17;
    int32_t v8;
    v256_t v12;
    struct s_1428050a0_32 *v16;
    struct s_1428057e0_0 *v19;
    struct s_1428057e0_1 *v20;
    uint128_t v22, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v1 = *(uint16_u *)&g_1499aac28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499aac20;
        v3 = v1;
        v4 = v1;
        v5 = (uint64_t)v1 - 1;
        for (;;) {
            v6 = v3 - 1;
            v7 = ((char *)(v2)) + v6 * 48;
            if (sub_144dd0bd0(*(uint32_u *)v7) != 0) {
                if (*(uint8_t *)(((char *)(v7)) + 37) != 1) goto continue_b8;
            }
            v8 = (uint32_t)v4 - 1;
            if (v8 > (uint16_t)v6) {
                v9 = ((char *)(v2)) + ((uint32_t)((uint64_t)(uint16_t)v5 * 3) << 4);
                v10 = (uint16_t)v6;
                do {
                    v11 = ((char *)(v9)) + 48;
                    v12 = *(v256_u *)v11;
                    v10 = v10 + 1;
                    *(v256_u *)(((char *)(v9)) + 16) = *(v256_u *)(((char *)(v9)) + 64);
                    *(v256_u *)v9 = v12;
                    v9 = v11;
                } while (v10 < (uint32_t)v8);
            }
            *(uint16_u *)&g_1499aac28 = v8;
            v4 = v8;
        continue_b8:
            if (v3 > 1) {
                v3 = v6;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v13 = *(uint16_u *)&g_1499aac28;
    if (v13 != 0) {
        v14 = v13;
    } else {
        sub_142805540(((struct s_141479730_0 *)(&g_148766950)), 16);
        sub_1432a8860(0, 16);
        v15 = *(uint16_u *)&g_1499aac28;
        if (v15 == 0) {
            if ((uint8_t)sub_140313300(0x1e38902f) != 0) {
                sub_142910600(0x1e38902f, 8); return;
            }
            return;
        }
        v14 = v15;
    }
    v16 = ((struct s_14134a6e0_2 *)(*(ptr_u *)&g_1499aac20));
    v17 = ((uint32_t)(v14 * 3) << 4) + (uint64_t)v16;
    v18 = 0;
    do {
        v19 = (struct s_1428057e0_0 *)sub_144dd0bd0(v16->f0x0_32);
        if (v19 == NULL) goto continue_b17;
        v20 = (struct s_1428057e0_1 *)a1->f0x108_64;
        v21 = v16->f0x20_32;
        v22 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        v18 = v18 <= v21 ? v21 : v18;
        local_b8 = v22;
        sub_144dc3790(&local_b8, &local_98);
        v23 = ((char *)((void *)v16)) + 16;
        v24 = *(uint128_t *)(((char *)((void *)v19)) + 112);
        v25 = v_fsub32x4(*(uint128_t *)v23, local_98);
        local_c8 = v24;
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        sub_144dc3790(&local_c8, &local_f8);
        local_d8 = v22;
        sub_144dc3790(&local_d8, &local_a8);
        v28 = v_fsub32x4(local_f8, local_a8);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
            local_e8 = v24;
            sub_144dc3790(&local_e8, &local_f8);
            *(uint128_t *)v23 = local_f8;
            v20 = (struct s_1428057e0_1 *)a1->f0x108_64;
        }
        if ((uint8_t)sub_142805690(v20, v16) != 0) {
            sub_1428057e0(v19, ((struct s_1400016d0_33 *)(a1->f0x108_64)), 0);
        }
    continue_b17:
        v16 = ((struct s_14134a6e0_2 *)(((char *)((void *)v16)) + 48));
    } while ((uint64_t)v16 != v17);
    if ((uint8_t)sub_140313300(0x1e38902f) == 0) {
        return;
    }
    if (v18 == 0) {
        sub_142910600(0x1e38902f, 8); return;
    }
    if ((uint32_t)sub_144dc06d0(v18, *(uint32_u *)&g_14a943768) < 1001) {
        return;
    }
    sub_142910600(0x1e38902f, 8); return;
}

void sub_1428053a0(struct s_145224ba0_1 *a1)
{
    uint8_t local_48[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), a1);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xaef3c7a8, ((struct s_1404e9720_34 *)(local_48)));
    return;
}

float sub_1428053d0(void *a1)
{
    uint32_t v1;
    struct s_1428053d0_32 *v2;
    uint8_t local_40[8];
    uint8_t local_38[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1428053d0_32 *)sub_1411a3b20(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_1414799f0(v2->f0x30_32, local_38);
            sub_141479a20((uint16_t)v2->f0x20_32, local_40);
            v1 = as_u32(f32_max_x86(f32_max_x86(f32_max_x86(*(float_u *)local_38, *(float_u *)&local_38[4]), *(float_u *)&local_38[8]), f32_max_x86(f32_max_x86(*(float_u *)&local_38[12], *(float_u *)local_40), *(float_u *)&local_40[4])));
        }
    }
    return as_f32(v1);
}

int32_t sub_142805450(struct class_1462f94e0 *a1, struct s_142805450_1 *a2)
{
    struct s_142805450_32 *v1;
    struct s_142805450_33 *v2;
    struct s_142805450_34 *v3;
    uint32_t v4;
    struct s_140d66160_0 *v5;

    v1 = (struct s_142805450_32 *)a1->f0x108_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_144e58980(v1->f0x9c_32) == (uint64_t)a2) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450e6b10(a2) != 0) {
        v2 = (struct s_142805450_33 *)sub_144fc0920(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142805450_34 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
            if (v3 != NULL) {
                v4 = v3->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v4) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144e72580(v4) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(a1->f0x108_64)), v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1410f1f00(a2) != 0) {
        return 0;
    }
    v5 = (struct s_140d66160_0 *)sub_144eb3780(a2->f0x9c_32);
    if (v5 != NULL) {
        if ((uint8_t)sub_140d66160(v5, ((struct s_1400016d0_33 *)(a1->f0x108_64)), 0, 1) == 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void sub_142805540(struct s_142805540_0 *a1, uint8_t a2)
{
    uint8_t v1, v9;
    int32_t v2, v10, v11;
    void *v3, *v12;
    uint64_t v4;
    struct s_142805540_33 *v5;
    uint128_t v6, v7;
    struct s_1427ffe80_2 *v8;
    int64_t v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x6e_8 & ~a2;
    a1->f0x6e_8 = v1;
    if (v1 != 0) {
        return;
    }
    if (a1->f0x6d_8 != 1) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        do {
            v5 = ((struct s_142805540_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 == NULL) goto continue_142805575;
            do {
                if (__builtin_expect(!!(*(int32_u *)&g_1478b2480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_1478b2480);
                    if (*(uint32_u *)&g_1478b2480 == -1) {
                        *(v256_u *)&g_1478b2460 = v256(0, 0, 0, 0);
                        sub_1455db934(&g_1478b2480);
                    }
                }
                v6 = a1->f0x64_32;
                v7 = *(uint128_t *)&g_1478b2460;
                v8 = (struct s_1427ffe80_2 *)v5->f0x38_64;
                v9 = a1->f0x6c_8;
                local_58 = *(uint128_t *)&g_1478b2470;
                local_48 = v7;
                sub_1427ffe80(v6, v9, v8, &local_48, ((uint64_t)(&local_58)), 0);
                v5->f0x44_8 = v5->f0x44_8 & 0xfe;
                v5 = (struct s_142805540_33 *)v5->f0x60_64;
                if (v5 != NULL) continue;
                v10 = a1->f0x8_32;
                v11 = v4 + 1;
                if (v11 >= v10) continue;
                v12 = (void *)a1->f0x0_64;
                v13 = (int64_t)v11 + 1;
                for (;;) {
                    v5 = ((struct s_142805540_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                    if (v5 != NULL) break;
                    if (v13 < v10) {
                        v13 = v13 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v13 - 1;
            } while (v5 != NULL);
            break;
        continue_142805575:
            v4 = v4 + 1;
        } while ((uint64_t)v2 != v4);
    }
    sub_142804320(a1);
    a1->f0x6d_8 = 0;
    return;
}

int32_t sub_142805690(struct s_1436a4450_0 *a1, struct s_142805690_1 *a2)
{
    uint64_t rsi;
    struct s_142805690_32 *v1;
    uint32_t v2;
    uint8_t v3;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142805690_32 *)sub_144dd0bd0(a2->f0x0_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (a2->f0x24_8 != 0) {
        return 0;
    }
    v3 = v1->f0x30_8;
    v4 = a1 == NULL;
    if (v4 || v3 != 3) {
        if ((v4 & (v3 == 3)) != 1) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_1407a9930(v1->f0x9c_32) == 0) {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, &local_78);
            v5 = v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)a2)) + 16));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 900.0f), 0)) {
                return v2;
            }
        }
        if ((uint32_t)sub_144dc06d0(a2->f0x20_32, *(uint32_u *)&g_14a943768) >= 3001) {
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, &local_78);
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_38);
            v8 = v_fsub32x4(local_78, local_38);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 90000.0f) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_1436a4450(a1, v1) == 0) {
        return v2;
    }
    return 0;
}

void sub_1428057e0(struct s_1428057e0_0 *a1, struct s_1428057e0_1 *a2, uint8_t a3)
{
    struct s_1428057e0_32 *v1;
    struct s_1428057e0_33 *v2;
    struct s_1428057e0_34 *v3;
    struct s_1440f8ff0_0 *v4;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    local_40 = (uint64_t)a1;
    if (a3 != 0) {
        sub_14246d1a0(0x80fea52e);
    }
    v1 = (struct s_1428057e0_32 *)sub_1428058a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x25_8 = 1;
    }
    if (a1->f0x30_8 == 3) {
        v2 = (struct s_1428057e0_33 *)sub_144dd7510(a1->f0x9c_32);
        if (v2 != NULL) {
            local_38 = (uint64_t)&local_40;
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_1428058d0;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_14385f510(v2->f0x9c_32, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    if (a2 != NULL) {
        v3 = (struct s_1428057e0_34 *)sub_144da6540(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1440f8ff0_0 *)v3->f0x10e0_64;
            if (v4 != NULL) {
                sub_1440f8ff0(v4, ((struct s_14003d350_38 *)(local_40)));
            }
        }
    }
    return;
}

void *sub_1428058a0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1499aac28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499aac20;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return NULL;
}

uint64_t sub_1428058d0(void *a1, struct s_1428058d0_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (*(uint64_u *)v1 != (uint64_t)a2) {
        v1 = (void *)sub_1428058a0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            *(uint8_t *)(((char *)(v1)) + 37) = 1;
        }
    }
    return (uint64_t)v1;
}

void sub_142805900(struct s_142805900_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_142805900_32 *v2;
    void *v5;
    struct s_142805900_33 *v6;
    uint64_t v8;
    struct s_140264ac0_0 *v9;
    struct s_142805900_34 *v10;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142805900_33 *)a1->f0x0_64;
    v7 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    v8 = sub_144e6ea40(v7);
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v8)));
    v10 = (struct s_142805900_34 *)sub_144ff0ce0(v7);
    if (v10 == NULL) {
        return;
    }
    if ((v6->f0xa9_8 & 2) != 0) {
        if (v10->f0x20_8 == 1) {
            local_19 = 1;
            sub_140264ac0(v9, 0x1aabb0d, &local_19, 2);
        }
    }
    if (v6->f0x118_64 != 0) {
        local_1a = 1;
        sub_140264ac0(v9, 0x66f27dde, &local_1a, 2);
    }
    return;
}

void sub_1428059f0(struct class_1462f94e0 *a1)
{
    struct s_1428059f0_32 *v1;
    struct s_1428059f0_33 *v2;
    uint128_t v3, v16, v17, v19, v20, v21, v24, v33, v35, v39, v45, v49, v51, v52, v53, v54;
    float v4, v9, v10, v11, v12, v13, v15, v22, v23, v25, v26, v27, v28, v29, v30, v31, v36, v37, v38,
        v40, v41, v42, v43, v44, v47;
    uint32_t v5;
    uint64_t v6, v7;
    struct s_1428059f0_34 *v8;
    struct s_1428059f0_35 *v14;
    struct s_144e40a00_0 *v18;
    uint8_t v32;
    struct s_1440afb40_0 *v34;
    struct s_1428059f0_36 *v46;
    struct s_1428059f0_37 *v48;
    struct s_1428059f0_38 *v50;
    uint128_t local_b8;

    v1 = (struct s_1428059f0_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1428059f0_33 *)a1->f0x118_64;
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0xa9_8 & 2) != 0) {
        v3 = sub_142805eb0();
        v4 = f32_min_x86(f32_fma(*(float_u *)&g_1478b1fe4, *(float_u *)&g_14a943774, a1->f0x128_f32), as_f32((uint32_t)v3));
    } else {
        v5 = v1->f0x9c_32;
        v6 = sub_144e58980(v5);
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = *(uint8_t *)(v6 + 48) == 2 ? v6 : 0;
        }
        v8 = (struct s_1428059f0_34 *)sub_144d9f7c0(v5);
        v9 = *(float_u *)&g_1478b1ff8;
        v10 = *(float_u *)&g_1478b2010;
        v11 = v9 * *(float_u *)&g_1478b1fe8 * *(float_u *)&g_1478b2000;
        if (v7 != 0) {
            v12 = 1.0f;
        } else {
            v12 = as_f32((uint32_t)sub_142805ec0(v1));
        }
        if (v8 == NULL) {
            v9 = 1.0f;
        } else if ((uint8_t)sub_144f14c70(v8->f0x14_32, 1) == 0) {
            v9 = 1.0f;
        }
        v13 = f32_fma(v11, v10, 0.01f);
        if (v7 == 0) {
            v14 = (struct s_1428059f0_35 *)sub_144ff0ce0(v2->f0x9c_32);
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = 1.0f;
                v16 = 0x3f800000;
                goto L_b30;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v17);
        } else {
            v18 = (struct s_144e40a00_0 *)sub_144e63d10(v5);
            if (v18 != NULL) {
                sub_144e40a00(v18, &local_b8);
                v19 = local_b8;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32);
                v25 = *(float_u *)&g_1478b2030;
                if (!(v25 > as_f32((uint32_t)v24))) {
                    v26 = (as_f32((uint32_t)v24) - v25) / (*(float_u *)&g_1478b2034 - v25);
                    v27 = *(float_u *)&g_1478b2028;
                    v28 = *(float_u *)&g_1478b2024;
                    v29 = as_f32((uint32_t)(~insert128(v24, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32)));
                } else {
                    v30 = *(float_u *)&g_1478b202c;
                    v31 = (as_f32((uint32_t)v24) - v30) / (v25 - v30);
                    v27 = *(float_u *)&g_1478b2024;
                    v28 = *(float_u *)&g_1478b2020;
                    v29 = as_f32((uint32_t)(~insert128(v24, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32)));
                }
                v12 = f32_fma(v29, v27 - v28, v28);
            }
            v14 = (struct s_1428059f0_35 *)sub_144ff0ce0(*(uint32_u *)(a1->f0x118_64 + 156));
            v1 = (struct s_1428059f0_32 *)a1->f0x108_64;
            if (v14 == NULL) {
                v15 = 1.0f;
                v16 = 0x3f800000;
                goto L_b30;
            }
            v32 = *(uint8_t *)(v7 + 250);
            if (((v32 != 1) & ((uint8_t)((((uint64_t)v14 & 0xffffffffffffff00) | v32) - 5) > 1)) != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v17);
            } else if (!(*(float_u *)&g_1478b1ffc > 0.0f)) {
                ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v17);
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v33);
                v17 = insert128(v33, as_u32(as_f32((uint32_t)v33) / *(float_u *)&g_1478b1ffc), 0, 32);
            }
        }
        v34 = (struct s_1440afb40_0 *)v14->f0x10_64;
        if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || f32_unordered(as_f32((uint32_t)v17), 0.0f)) {
            v35 = sub_1440afb40(v34);
            v36 = *(float_u *)&g_1478b2008;
            v37 = *(float_u *)&g_1478b2000;
            v38 = (as_f32((uint32_t)v35) / as_f32((uint32_t)v17) - v36) / (*(float_u *)&g_1478b200c - v36);
            v16 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38))), *(float_u *)&g_1478b2004 - v37, v37));
        } else {
            v16 = 0x3f800000;
        }
        v39 = sub_1440afb60(v34, v17);
        v40 = *(float_u *)&g_1478b2018;
        v41 = *(float_u *)&g_1478b2010;
        v42 = (as_f32((uint32_t)v39) - v40) / (*(float_u *)&g_1478b201c - v40);
        v1 = (struct s_1428059f0_32 *)a1->f0x108_64;
        v15 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))), *(float_u *)&g_1478b2014 - v41, v41);
    L_b30:
        v43 = v9 * v12 * v15;
        v44 = as_f32((uint32_t)v16) * v43;
        v45 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v44 < v13), 0, 32), (uint128_t)as_u32(f32_fma(-v43, as_f32((uint32_t)v16), -0.0f)), insert128(v16, as_u32(v44), 0, 32));
        v46 = (struct s_1428059f0_36 *)sub_14525f330(v1->f0x9c_32);
        if (v46 == NULL) {
            v47 = as_f32((uint32_t)v45);
        } else {
            v48 = (struct s_1428059f0_37 *)v46->f0x688_64;
            if (v48 == NULL) {
                v49 = 0x3f800000;
                v47 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) / as_f32((uint32_t)v49)), 0, 32), insert128(v49, as_u32(as_f32((uint32_t)v49) * as_f32((uint32_t)v45)), 0, 32)));
            } else {
                v50 = (struct s_1428059f0_38 *)v48->f0x18_64;
                if (v50 == NULL) {
                    v51 = 0x3f800000;
                    v47 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) / as_f32((uint32_t)v51)), 0, 32), insert128(v51, as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v45)), 0, 32)));
                } else if (v50->f0x8_32 != 0) {
                    v52 = 0x3f800000;
                    v47 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) / as_f32((uint32_t)v52)), 0, 32), insert128(v52, as_u32(as_f32((uint32_t)v52) * as_f32((uint32_t)v45)), 0, 32)));
                } else {
                    v53 = sub_14041e590(v48, v46);
                    if (f32_lessgreater(as_f32((uint32_t)v53), 0.0f)) {
                        v47 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) / as_f32((uint32_t)v53)), 0, 32), insert128(v53, as_u32(as_f32((uint32_t)v53) * as_f32((uint32_t)v45)), 0, 32)));
                    } else if (!f32_unordered(as_f32((uint32_t)v53), 0.0f)) {
                        v47 = as_f32((uint32_t)v45);
                    } else {
                        v47 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) / as_f32((uint32_t)v53)), 0, 32), insert128(v53, as_u32(as_f32((uint32_t)v53) * as_f32((uint32_t)v45)), 0, 32)));
                    }
                }
            }
        }
        v54 = sub_142805eb0();
        v4 = f32_min_x86(f32_fma(-v47, *(float_u *)&g_14a943774, a1->f0x128_f32), as_f32((uint32_t)v54));
    }
    a1->f0x128_f32 = v4;
    return;
}

void sub_142805e80(void *a1)
{
    struct s_142805e80_33 *v1;

    v1 = (struct s_142805e80_33 *)sub_144ff0ce0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440afa10(v1->f0x8_64, ((struct class_1462f97e0 *)(v1->f0x10_64))); return;
}

float sub_142805eb0(void)
{
    return *(float_u *)&g_1478b1fe0;
}

float sub_142805ec0(struct s_142805ec0_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    float v3, v4, v5, v6;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_142805f80)(a1->f0x9c_32,   &v2);
        if (!(1.0f > as_f32((uint32_t)v2))) {
            if (!(2.0f > as_f32((uint32_t)v2))) {
                v3 = *(float_u *)&g_1478b1ff0;
                return f32_fma(f32_min_x86(3.0f, as_f32((uint32_t)v2)) + -2.0f, *(float_u *)&g_1478b1ff4 - v3, v3);
            }
            v4 = *(float_u *)&g_1478b1ff0;
            v5 = *(float_u *)&g_1478b1fec;
            v6 = f32_min_x86(2.0f, as_f32((uint32_t)v2)) + -1.0f;
        } else {
            v4 = *(float_u *)&g_1478b1fec;
            v5 = *(float_u *)&g_1478b1fe8;
            v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))));
        }
        v1 = as_u32(f32_fma(v6, v4 - v5, v5));
    }
    return as_f32(v1);
}

void sub_142805f80(uint32_t a1)
{
    uint64_t v1;
    struct s_142805f80_32 *v2;
    struct s_142805f80_33 *v3;

    if ((uint8_t)sub_144e52860(a1) == 0) {
        return;
    }
    v1 = a1;
    v2 = (struct s_142805f80_32 *)sub_144dd7540(a1);
    if (v2 != NULL) {
        v3 = (struct s_142805f80_33 *)v2->f0x8e8_64;
        if (((v3 == NULL) | ((v2->f0x11_8 & 8) == 0)) == 0) {
            v1 = v3->f0x9c_32;
        }
    }
    (void)(sub_144d9f7c0(v1) == 0);
    return;
}

void *sub_142805ff0(void *a1)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v9;
    uint64_t v2;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1478b2278;
    v2 = *(uint32_u *)&g_1478b2274;
    v3 = ((char *)(a1)) + 8;
    v4 = ((char *)(v1)) + (v2 << 3);
    if (v3 != v4) {
        do {
            v5 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v5;
            v7 = *(ptr_u *)v3;
            if (v6 == v7) goto continue_b4;
            *(uint64_u *)v3 = 0;
            *(ptr_u *)v5 = v7;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
        continue_b4:
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1478b2278;
        v2 = *(uint32_u *)&g_1478b2274;
    }
    v8 = (uint32_t)v2 - 1;
    *(uint32_u *)&g_1478b2274 = v8;
    v9 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v8 << 3));
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    return a1;
}

float sub_142806080(struct s_142806080_0 *a1)
{
    float v1;
    struct s_142806080_32 *v2;
    uint128_t v3;
    uint32_t v4;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return *(float_u *)&g_1499a8090;
    }
    v1 = *(float_u *)&g_1499a8098;
    v2 = (struct s_142806080_32 *)a1->f0x20_64;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f), (uint128_t)as_u32(v1), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return *(float_u *)&g_1499a8090 / as_f32((uint32_t)v3);
    }
    v4 = v2->f0x1c8_32;
    if (v4 > 4) {
        return *(float_u *)&g_1499a8090 / as_f32((uint32_t)v3);
    }
    switch ((uint64_t)v4) {
    case 0:
        return *(float_u *)&g_1499a808c / as_f32((uint32_t)v3);
    case 1:
        break;
    case 2:
        return *(float_u *)&g_1499a8094 / as_f32((uint32_t)v3);
    case 3: case 4:
        return v1 / as_f32((uint32_t)v3);
    default:
        __unreachable();
    }
    return *(float_u *)&g_1499a8090 / as_f32((uint32_t)v3);
}

void sub_142806100(struct s_142806100_0 *a1)
{
    uint32_t v1, v2, v3, v5, v9, v10, v11;
    void *v4, *v7, *v16;
    uint64_t v6, v8, v12, v13, v14, v15, v17;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_32;
    v4 = (void *)a1->f0x10_64;
    v5 = v1 + v2;
    if (v5 <= v3) {
        v6 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        v7 = ((char *)(v4)) + v6;
        v8 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7) - v6;
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 160;
            v8 = v8 - 160;
        } while (v8 != 0);
    } else {
        v9 = a1->f0xc_32;
        if (v9 == 0) {
            v10 = v2;
            v11 = v3;
        } else {
            v12 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 7);
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 160;
                v12 = v12 - 160;
            } while (v12 != 0);
            v10 = a1->f0x8_32;
            v11 = a1->f0x0_32;
            v4 = (void *)a1->f0x10_64;
        }
        if (v10 != v11) {
            v13 = v11;
            v14 = v10;
            v15 = (v14 << 5) + (v14 << 7);
            v16 = ((char *)(v4)) + v15;
            v17 = (v13 << 5) + (v13 << 7) - v15;
            do {
                VCALL(v16, 0)(v16, 0);
                v16 = ((char *)(v16)) + 160;
                v17 = v17 - 160;
            } while (v17 != 0);
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1428061e0(struct s_1428061e0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x164_8;
    if (__builtin_expect(!!((int8_t)v1 < 0), 0)) {
        v2 = a1->f0x14_32 << 8;
    } else if (v1 > 63) {
        v2 = a1->f0x14_32 << 3;
    } else {
        v2 = (a2 != 0 ? (uint32_t)75 : 10) * a1->f0x14_32;
    }
    a1->f0x158_32 = v2;
    return;
}

int8_t sub_142806220(struct s_142806220_0 *a1, uint8_t a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(1.1920929e-7f > a1->f0x84_f32), 0)) {
        return 0;
    }
    sub_144f2b0e0(&local_58);
    v1 = ((char *)((void *)a1)) + 16;
    v2 = local_58;
    v3 = v_fsub32x4(*(uint128_t *)v1, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= 25.0f)) {
        return 1;
    }
    sub_1451fccf0(&local_68);
    v6 = v_fsub32x4(*(uint128_t *)v1, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), local_68), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (a2 != 0) {
        v13 = 0.9f;
    } else {
        v13 = 0.5f;
    }
    if (v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        return 0;
    }
    return 1;
}

void sub_142806330(struct s_142806330_0 *a1, uint8_t a2, uint64_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    float v2, v4, v5, v6, v7;
    uint128_t v3;

    v1 = a6;
    v2 = as_f32(a5);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_1428071d0)(a1, __noarg, v1,   &v3);
        v4 = as_f32((uint32_t)v3) * v2;
    } else {
        v4 = 0.0f;
    }
    v5 = a1->f0x84_f32;
    v6 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778 * 0.001f * a4;
    if (__builtin_expect(!!(v4 > v5), 0)) {
        v7 = f32_min_x86(v6 + v5, v4);
    } else {
        v7 = f32_max_x86(v5 - v6, v4);
    }
    a1->f0x84_f32 = v7;
    return;
}

int8_t sub_1428063d0(struct s_1428063d0_0 *a1, struct s_1428063d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint8_t v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (__builtin_expect(!!(1.1920929e-7f >= a1->f0x84_f32), 0)) {
        v1 = 96;
        *(uint128_t *)(((char *)((void *)a1)) + v1) = *(uint128_t *)a2;
        return v1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1428071d0)(a1, __noarg, 1,   &v2,   &v3);
    v4 = 1.1920929e-7f >= as_f32((uint32_t)v3);
    if (((a3 ^ 1) | v4) != 0) {
        return (v2 & 0xffffffffffffff00) | v4;
    }
    v5 = a2->f0x0_f32;
    v6 = a1->f0x60_f32;
    v7 = *(float_u *)&g_14a943774 * 255.0f;
    if (!(v5 > v6)) {
        v8 = f32_max_x86(v6 - v7, v5);
    } else {
        v8 = f32_min_x86(v6 + v7, v5);
    }
    a1->f0x60_f32 = v8;
    v9 = a2->f0x4_f32;
    v10 = a1->f0x64_f32;
    if (!(v9 > v10)) {
        v11 = f32_max_x86(v10 - v7, v9);
    } else {
        v11 = f32_min_x86(v10 + v7, v9);
    }
    a1->f0x64_f32 = v11;
    v12 = a2->f0x8_f32;
    v13 = a1->f0x68_f32;
    if (!(v12 > v13)) {
        v14 = f32_max_x86(v13 - v7, v12);
    } else {
        v14 = f32_min_x86(v13 + v7, v12);
    }
    a1->f0x68_f32 = v14;
    a2 = ((struct s_14001b8c0_0 *)(((char *)((void *)a1)) + 96));
    v1 = 112;
    *(uint128_t *)(((char *)((void *)a1)) + v1) = *(uint128_t *)a2;
    return v1;
}

int8_t sub_1428064d0(float a1, uint8_t a2)
{
    return (1.1920929e-7f > a1) & (a2 >> 1);
}

float sub_1428064f0(struct s_1428064f0_0 *a1, float a2, float a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v6, v12, v14, v15, v16, v17, v18, v21, v22, v67, v69, v72, v73, v74, v118, v119;
    void *v2, *v19, *v60, *v70, *v113;
    uint128_t v4, v5, v8, v9, v10, v11, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54,
        v55, v56, v57, v58, v61, v62, v63, v64, v71, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104,
        v105, v106, v107, v108, v109, v110, v114, v115, v116;
    float v7, v50, v59, v65, v102, v111, v117;
    uint64_t v13, v66;
    int32_t v68;
    bool v112;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x64_32;
    local_178 = as_u32(a3);
    local_180 = 0;
    if (v1 == 0) {
        return as_f32(local_180);
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return as_f32(local_180);
    }
    local_f8 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    sub_144f2b0e0(&local_118);
    sub_1451fccf0(&local_128);
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        local_180 = 0;
    } else {
        v4 = local_118;
        v5 = local_108;
        v6 = a1->f0x64_32;
        v7 = a2 * a2;
        local_170 = a4;
        v8 = v_fmul32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), local_128);
        local_17c = v6;
        v9 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
        *(uint128_t *)&local_168[16] = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        local_180 = 0;
        v12 = v3 << 1;
        v13 = 0;
        v14 = v6;
        do {
            v15 = a1->f0x14_32;
            v16 = a1->f0x64_32;
            if (v15 == 0) {
                v17 = v16;
            } else {
                v17 = v16 / v15;
            }
            local_174 = v12;
            if (v17 < 2) goto continue_b45;
            if ((uint32_t)(v3 + v13) < v14) {
                v18 = a1->f0x60_32;
                v19 = (void *)a1->f0x70_64;
                v20 = *(uint128_t *)&local_168[16];
                v21 = a1->f0x68_32 + (uint32_t)v13;
                v22 = v15 + v21;
                v23 = *(uint128_t *)(((char *)(v19)) + (uint64_t)(v22 - (v22 < v18 ? 0 : v18)) * 160 + 16);
                v24 = v_fmul32x4(v_fadd32x4(v23, *(uint128_u *)(((char *)(v19)) + (uint64_t)(v21 - (v21 < v18 ? 0 : v18)) * 160 + 16)), *(uint128_u *)&local_168[48]);
                v25 = v_fsub32x4(v23, v24);
                v26 = v_fsub32x4(v4, v24);
                v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(v8, v25), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmul32x4(v26, v25), 0, 0, 1, 2, 7);
                v30 = v_shuffle32x4(v_fmul32x4(v8, v26), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v38 = v_fmuladd32x4(v_fneg32x4(v36), v36, v_fmul32x4(v20, v35));
                v39 = v_fadd32x4(v37, v36);
                v40 = rcpps(v38);
                v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v40, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v_fmuladd32x4(v36, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v20, v37))));
                v42 = rcpps(v35);
                v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
                v44 = v_fmul32x4(v43, v_fmin_x86_32x4(v37, v39));
                v45 = v_select32x4(v_fcmp_olt32x4(v44, v41), v_fmin_x86_32x4(v41, v_fmul32x4(v43, v_fmax_x86_32x4(v37, v39))), v44);
                v46 = v_fmuladd32x4(v25, v_fcmp_olt32x4(0, v45) & v_fmin_x86_32x4(v45, u128(0x3f8000003f800000, 0x3f8000003f800000)), v24);
                v47 = v_fsub32x4(v46, v5);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v7 >= v50), 1)) {
                    v51 = v_fsub32x4(v46, v4);
                    *(uint128_t *)&local_168[32] = v23;
                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = rsqrtps(v54);
                    v56 = v_fcmp_olt32x4(0, v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
                    sub_1451fccf0(local_168);
                    v57 = v_shuffle32x4(v_fmul32x4(v56, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                    if (v59 >= as_f32(local_178)) {
                        v14 = local_17c;
                        if (!(v59 > as_f32(local_180))) goto L_b24;
                    } else {
                        if (!(v59 >= 0.0f)) {
                            v14 = local_17c;
                            goto L_b24;
                        }
                        v14 = local_17c;
                        if (!(0.0f >= v50) || !(v59 > as_f32(local_180))) goto L_b24;
                    }
                    v60 = (void *)local_170;
                    if (v60 != NULL) {
                        *(uint128_t *)v60 = v46;
                    }
                    v61 = *(uint128_t *)&local_168[32];
                    if (a5 != 0) {
                        if (f32_lessgreater(as_f32((uint32_t)v24), as_f32((uint32_t)v61)) || f32_unordered(as_f32((uint32_t)v24), as_f32((uint32_t)v61))) {
                            v62 = (uint32_t)v24;
                            v63 = v_fsub32x4(v_shuffle32x4(v46, v61, 0, 4, -1, -1), v_shuffle32x4(v62, v62, 0, 0, 0, 0));
                            v64 = v_fmax_x86_32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63);
                            v65 = as_f32((uint32_t)v64) / as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3));
                        } else {
                            v65 = 0.0f;
                        }
                        *(float_u *)a5 = v65;
                    }
                    local_180 = as_u32(v59);
                }
            }
        L_b24:
            if (v17 == 2) goto continue_b45;
            v66 = 2;
            do {
                if (v12 >= v14) goto continue_b44;
                v67 = a1->f0x14_32;
                v68 = v66 - 1;
                v69 = a1->f0x60_32;
                v70 = (void *)a1->f0x70_64;
                v71 = *(uint128_t *)&local_168[16];
                v72 = a1->f0x68_32 + (uint32_t)v13;
                v73 = v67 * v68 + v72;
                v74 = v67 * (uint32_t)v66 + v72;
                v75 = *(uint128_t *)(((char *)(v70)) + (uint64_t)(v73 - (v73 < v69 ? 0 : v69)) * 160 + 16);
                v76 = *(uint128_t *)(((char *)(v70)) + (uint64_t)(v74 - (v74 < v69 ? 0 : v69)) * 160 + 16);
                v77 = v_fsub32x4(v4, v75);
                v78 = v_fsub32x4(v76, v75);
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_shuffle32x4(v_fmul32x4(v8, v78), 0, 0, 1, 2, 7);
                v81 = v_shuffle32x4(v_fmul32x4(v77, v78), 0, 0, 1, 2, 7);
                v82 = v_shuffle32x4(v_fmul32x4(v8, v77), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v88 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v90 = v_fmuladd32x4(v_fneg32x4(v88), v88, v_fmul32x4(v71, v87));
                v91 = v_fadd32x4(v89, v88);
                v92 = rcpps(v90);
                v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v92, v90, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v_fmuladd32x4(v88, v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v71, v89))));
                v94 = rcpps(v87);
                v95 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94);
                v96 = v_fmul32x4(v95, v_fmin_x86_32x4(v89, v91));
                v97 = v_select32x4(v_fcmp_olt32x4(v96, v93), v_fmin_x86_32x4(v93, v_fmul32x4(v95, v_fmax_x86_32x4(v89, v91))), v96);
                v98 = v_fmuladd32x4(v78, v_fcmp_olt32x4(0, v97) & v_fmin_x86_32x4(v97, u128(0x3f8000003f800000, 0x3f8000003f800000)), v75);
                v99 = v_fsub32x4(v98, v5);
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
                if (!(v7 >= v102)) goto continue_b44;
                v103 = v_fsub32x4(v98, v4);
                v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = rsqrtps(v106);
                v108 = v_fcmp_olt32x4(0, v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
                sub_1451fccf0(local_168);
                v109 = v_shuffle32x4(v_fmul32x4(v108, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
                if (!(v111 >= as_f32(local_178))) {
                    if (__builtin_expect(!!(v111 >= 0.0f), 1)) {
                        v14 = local_17c;
                        if (0.0f >= v102) {
                            v112 = !(v111 > as_f32(local_180));
                            goto L_b35;
                        }
                    } else {
                        v14 = local_17c;
                    }
                    goto continue_b44;
                }
                v14 = local_17c;
                v112 = !(v111 > as_f32(local_180));
            L_b35:
                if (v112) goto continue_b44;
                v113 = (void *)local_170;
                if (v113 != NULL) {
                    *(uint128_t *)v113 = v98;
                }
                if (a5 != 0) {
                    if (f32_lessgreater(as_f32((uint32_t)v75), as_f32((uint32_t)v76)) || f32_unordered(as_f32((uint32_t)v75), as_f32((uint32_t)v76))) {
                        v114 = (uint32_t)v75;
                        v115 = v_fsub32x4(v_shuffle32x4(v98, v76, 0, 4, -1, -1), v_shuffle32x4(v114, v114, 0, 0, 0, 0));
                        v116 = v_fmax_x86_32x4(v115 ^ u128(0x8000000080000000, 0x8000000080000000), v115);
                        v117 = as_f32((uint32_t)v116) / as_f32((uint32_t)v_shuffle32x4(v116, v116, 1, 1, 3, 3));
                    } else {
                        v117 = 0.0f;
                    }
                    *(float_u *)a5 = v117 + (float)v68;
                }
                local_180 = as_u32(v111);
            continue_b44:
                v118 = (uint32_t)v66 + 1;
                v12 = v12 + v3;
                v66 = v118;
            } while (v17 != v118);
        continue_b45:
            v119 = (uint32_t)v13 + 1;
            v12 = local_174 + 1;
            v13 = v119;
        } while (v119 != v3);
    }
    return as_f32(local_180);
}

int32_t sub_142806c20(float a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (!(120.0f >= a1)) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (((a2 == NULL) | (v2 == NULL)) == 0) {
            local_48 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = v_fsub32x4(local_28, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (14400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_142806cd0(struct s_142806cd0_0 *a1, struct s_142806cd0_1 *a2)
{
    struct s_140629100_0 *v1;
    struct s_142806cd0_32 *v2;
    uint32_t v3, v5, v6, v10, v11, v12, v15, v16, v19, v20, v23, v28, v32, v33, v37, v40, v41;
    uint64_t v4, v7, v8, v13, v25, v27, v29, v30, v38, v44, v45;
    struct s_142806cd0_33 *v9;
    struct s_142806cd0_34 *v14;
    float v17;
    struct s_142806cd0_35 *v18;
    void *v21, *v22, *v26;
    struct s_142806cd0_36 *v24, *v39, *v42, *v43;
    struct s_142806cd0_37 *v31;
    struct s_142806cd0_38 *v34;
    struct s_142806cd0_39 *v35;
    struct s_1453c60b0_1 *v36;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    sub_1413d09d0(&local_44);
    v2 = (struct s_142806cd0_32 *)sub_140629100(v1, local_44);
    local_60 = (uint64_t)a2;
    if (v2 == NULL) {
        v3 = a2->f0x28_32;
        v4 = v3 & 0x1ffff;
        v5 = v3;
    } else {
        v6 = v2->f0x58_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
            }
        }
        v12 = a2->f0x28_32;
        v4 = (uint64_t)v12 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v4 << 2));
                v13 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v4 + v14->f0x0_64 : 0;
            }
        }
        if (v8 != v13) {
            v5 = v12;
        } else {
            v17 = f32_max_x86(f32_fma(as_f32((uint32_t)as_u128(acosf(a2->f0x44_32))), 57.295776f, -1.0f), 0.0f) * 0.017453292f;
            a2->f0x44_32 = (uint32_t)as_u128(cosf(v17));
            v5 = v12;
        }
    }
    if ((uint32_t)v4 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(uint32_t)v4 << 2));
            if (((v19 >> 17) & 0x3ff) == v5 >> 22) {
                v20 = v18->f0x30_32;
                if ((v19 & v20) == v20) {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        v22 = ((char *)(v21)) + (uint32_t)v4 * v18->f0x8_32;
                        if (*(uint8_t *)(((char *)(v22)) + 48) == 2) {
                            return;
                        }
                        v23 = a1->f0x134_32;
                        if (v23 != 0) {
                            v24 = (struct s_142806cd0_36 *)a1->f0x138_64;
                            v25 = local_60 + 24;
                            local_58 = (uint64_t)v24;
                            local_50 = v25;
                            v26 = ((char *)((void *)v24)) + 40;
                            v27 = 0;
                            do {
                                v28 = *(uint32_u *)v26;
                                v29 = (uint64_t)v28 & 0x1ffff;
                                if (__builtin_expect(!!(v29 == 0x1ffff), 0)) {
                                    v30 = 0;
                                } else {
                                    v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                                    if (v31 == NULL) {
                                        v30 = 0;
                                    } else {
                                        v32 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                                        v33 = v31->f0x30_32;
                                        v30 = (((v28 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v33) ^ v33)) != 0 ? 0 : v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64;
                                    }
                                }
                                if (__builtin_expect(!!(v30 == (uint64_t)v22), 1)) {
                                    v34 = (struct s_142806cd0_38 *)local_60;
                                    v35 = (struct s_142806cd0_39 *)(local_58 + v27 * 80);
                                    v36 = (struct s_1453c60b0_1 *)local_50;
                                    *(uint64_u *)(((char *)((void *)v35)) + 13) = v34->f0xd_64;
                                    *(uint128_t *)v35 = *(uint128_t *)v34;
                                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v35)) + 24)), v36);
                                    *(uint64_u *)(((char *)((void *)v35)) + 48) = v34->f0x30_64;
                                    goto L_b37;
                                }
                                v27 = v27 + 1;
                                v26 = ((char *)(v26)) + 80;
                            } while (v23 != v27);
                        }
                    }
                }
            }
        }
    }
    v37 = a1->f0x134_32;
    if (v37 != a1->f0x130_32) {
        v38 = v37;
        v39 = (struct s_142806cd0_36 *)a1->f0x138_64;
        v34 = (struct s_142806cd0_38 *)local_60;
    } else {
        v40 = (v37 > 1 ? v37 >> 1 : 1) + v37;
        v39 = (struct s_142806cd0_36 *)sub_144d9c140(16, ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6));
        v41 = a1->f0x134_32;
        if (v41 != 0) {
            v42 = v39;
            v43 = (struct s_142806cd0_36 *)a1->f0x138_64;
            v44 = ((uint64_t)v41 << 4) + ((uint64_t)v41 << 6);
            do {
                if (v42 != NULL) {
                    sub_145072400(((struct s_1400ff690_0 *)(v42)), ((struct s_1404e9720_34 *)(v43)));
                    v42->f0x40_64 = v43->f0x40_64;
                    v42->f0x48_32 = v43->f0x48_32;
                }
                v42 = ((struct s_1406e80b0_32 *)(((char *)((void *)v42)) + 80));
                v43 = ((struct s_1406e80b0_32 *)(((char *)((void *)v43)) + 80));
                v44 = v44 - 80;
            } while (v44 != 0);
        }
        v45 = a1->f0x138_64;
        v34 = (struct s_142806cd0_38 *)local_60;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        a1->f0x138_64 = (uint64_t)v39;
        a1->f0x130_32 = v40;
        v38 = a1->f0x134_32;
    }
    a1->f0x134_32 = v38 + 1;
    if (v39 == NULL) {
        return;
    }
    v35 = ((struct s_1406e80b0_32 *)(((char *)((void *)v39)) + (uint64_t)(uint32_t)v38 * 80));
    sub_145072400(((struct s_1400ff690_0 *)(v35)), ((struct s_1404e9720_34 *)(v34)));
L_b37:
    v35->f0x48_32 = v34->f0x48_32;
    v35->f0x40_64 = v34->f0x40_64;
    return;
}

void sub_1428070c0(struct s_1428070c0_0 *a1)
{
    struct s_1428070c0_32 *v1, *v2;
    struct s_1428070c0_33 *v3;
    uint32_t v4;
    uint8_t local_58[49];

    v1 = (struct s_1428070c0_32 *)a1->f0x118_64;
    sub_1432a9370(v1, 0, 0);
    if (__builtin_expect(!!(a1->f0x118_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1428070c0_32 *)a1->f0x118_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 280);
        }
        a1->f0x118_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x128_32 = 0xbf800000;
    a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
    if (v1 != NULL) {
        v3 = (struct s_1428070c0_33 *)sub_141be50c0(*(uint32_u *)&g_1478b1edc);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_58[36] = 0;
        *(uint8_t *)&local_58[48] = 0;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x24_32;
        }
        *(uint32_u *)&local_58[44] = v4;
        *(uint32_u *)&local_58[40] = (uint32_t)sub_1427ffe30(((void *)(v1->f0x28_64)));
        *(uint32_u *)&local_58[32] = 0;
        sub_1428071b0(((struct s_141479730_0 *)(&g_148766950)), v1, ((struct s_141479730_2 *)(local_58)));
    }
    return;
}

void sub_1428071b0(struct s_141479730_0 *a1, struct s_141479730_1 *a2, struct s_141479730_2 *a3)
{
    if (a2 == NULL) {
        return;
    }
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    sub_141479730(a1, a2, a3); return;
}

__regs_t sub_1428071d0(struct s_1428071d0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint128_t xmm1;
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;
    uint128_t v3;
    float v4;

    if ((a1->f0x94_8 & 2) != 0) {
        return __regs(  rax,   0);
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            rax = v1;
            return __regs(  rax,   0x3f800000);
        }
        rax = v1;
    } else {
        rax = sub_144e3f230(v1, *(uint32_u *)&g_14abbef40);
        v2 = a3 | (uint8_t)rax;
        if ((uint8_t)rax != 0) {
            v3 = 0;
        } else {
            v3 = 0x3f800000;
        }
        if (v2 != 0) {
            return __regs(  rax,   v3);
        }
    }
    v4 = f32_fma(as_f32((uint32_t)xmm1), -70.0f, a1->f0x90_f32) / (as_f32((uint32_t)xmm1) * 10.0f);
    return __regs(  rax,   v_select32x4(insert128(0xc28c0000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v4), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v4), 0, 32)));
}

void sub_1428072a0(struct s_1428072a0_0 *a1)
{
    struct s_1428072a0_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v11, v14, v15, v16, v17, v18, v19;
    struct s_1450703d0_0 *v3;
    void *v5;
    uint64_t v8;
    float v10, v12, v25, v28, v34, v36, v41, v42, v43, v45;
    bool v13, v44;
    uint128_t v20, v21, v22, v23, v24, v26, v27, v30, v31, v32, v33, v35, v38, v39, v40;
    uint8_t v29, v37;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[16];
    uint8_t local_300[216];
    uint8_t local_228[392];
    uint8_t local_a0[24];

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1450703d0_0 *)sub_144f99170(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x64_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x70_64;
    v6 = a1->f0x60_32;
    v7 = a1->f0x68_32;
    v8 = 0;
    v9 = 0xffffffff;
    v10 = 0.0f;
    do {
        v11 = v7 + v8;
        v12 = *(float_u *)(((char *)(v5)) + (uint64_t)(v11 - (v11 < v6 ? 0 : v6)) * 160 + 144);
        v13 = ((v10 > v12) | (v9 == -1)) != 0;
        if (__builtin_expect(!!(v13), 0)) {
            v10 = v12;
        }
        v14 = v13 ? (uint32_t)v8 : v9;
        v15 = (uint32_t)v8 + 1;
        v8 = v15;
        v9 = v14;
    } while (v4 != v15);
    v16 = v14 + 1;
    if (v16 >= v4) {
        v17 = v14;
    } else {
        v18 = v7 + v14;
        v19 = v7 + v16;
        v20 = *(uint128_t *)(((char *)(v5)) + (uint64_t)(v18 - (v18 < v6 ? 0 : v6)) * 160 + 16);
        v21 = *(uint128_t *)(((char *)(v5)) + (uint64_t)(v19 - (v19 < v6 ? 0 : v6)) * 160 + 16);
        v22 = v_fsub32x4(v20, v21);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (!(v25 > 0.0f)) {
            v17 = v14;
        } else {
            local_4b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_4b8, local_488);
            v26 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v21, v20), v_fsub32x4(*(uint128_t *)local_488, v20)), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) / v25;
            v17 = !(v28 > 0.0f) ? v14 : (!(1.0f > v28) ? v14 : v16);
        }
    }
    v29 = v1->f0x30_8;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144dd12a0)(v29, v2, local_488, 0)   == 0) {
        v30 = 0;
    } else {
        v30 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v29 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_488 << 4));
    }
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32(rsqrtss((uint32_t)v33));
    v35 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v33)), 0, 32) & insert128(v33, as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * as_f32((uint32_t)v33), 0.5f), v34, v34) * as_f32((uint32_t)v33)), 0, 32);
    v36 = as_f32((uint32_t)v35) + 3.0f;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_228)));
    sub_1428076e0(a1, &local_4d8, v17, v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 < 5.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v36)), 0, 32)));
    local_4c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_4c8, &local_498);
    v37 = a1->f0x165_8;
    v38 = v_fsub32x4(local_4d8, local_498);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v42 = as_f32(rsqrtss(as_u32(v41)));
    v43 = f32_fma(f32_fma(-0.5f, v42 * v42 * v41, 0.5f), v42, v42) * v41;
    v44 = 1.1754944e-38f <= v41;
    if ((v37 & 1) != 0) {
        v45 = 16.0f;
    } else {
        v45 = 15.0f;
    }
    if (!(as_f32((uint32_t)-(int32_t)v44 & as_u32(v43)) > v45)) {
        a1->f0x165_8 = v37 | 1;
        local_4a8 = local_4d8;
        sub_145338810(((struct s_1401013c0_1 *)(local_228)), &local_4a8);
        sub_140908a10(((struct s_140908a10_0 *)(local_488)), 0, 121, 0xffffffff, ((uint64_t)(local_228)), 1, 1);
        sub_1452a2f40(v3, ((char *)((void *)a1)) + 360, ((struct s_1401013c0_1 *)(local_488)));
        sub_1452a2430(local_300);
    } else {
        a1->f0x165_8 = v37 & 0xfe;
        sub_1450703d0(v3, ((char *)((void *)a1)) + 360, 0);
    }
    sub_1452a2430(local_a0);
    return;
}

uint64_t sub_142807690(void *a1)
{
    uint64_t v1;
    struct s_142807690_33 *v2;

    v1 = *(uint64_u *)a1 + 156;
    v2 = (struct s_142807690_33 *)sub_144fa1860(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0xe66_8 = v2->f0xe66_8 | 0x10;
        v2 = (struct s_142807690_33 *)sub_144fab120(*(uint32_u *)v1);
        if (v2 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143988d00)(((struct s_140003c30_33 *)(v2)))));
        }
    }
    return   (uint64_t)v2;
}

void sub_1428076e0(struct s_1428076e0_0 *a1, void *a2, uint64_t a3, float a4)
{
    uint32_t v1, v3, v7, v27, v28, v30;
    void *v2, *v4, *v6;
    float v5, v13, v18, v24, v25, v31, v36, v37;
    uint128_t v8, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v22, v23, v26, v29, v32, v33,
        v34, v35, v38;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x60_32;
    v2 = (void *)a1->f0x70_64;
    v3 = a1->f0x68_32 + (uint32_t)a3;
    v4 = ((char *)(v2)) + (uint64_t)(v3 - (v3 < v1 ? 0 : v1)) * 160;
    v5 = *(float_u *)(((char *)(v4)) + 144);
    v6 = ((char *)(v4)) + 16;
    *(uint128_t *)a2 = *(uint128_t *)v6;
    if ((int32_t)a3 >= 1) {
        v7 = v3 - 1;
        v8 = *(uint128_t *)v6;
        v9 = *(uint128_t *)(((char *)(v2)) + (uint64_t)(v7 - (v7 >= v1 ? v1 : 0)) * 160 + 16);
        v10 = v_fsub32x4(v9, v8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (v13 > 0.0f) {
            local_b8 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v14 = local_a8;
            v15 = v_fsub32x4(v8, v9);
            v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v9), v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) / v13;
            v19 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18));
            v20 = v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9);
            v21 = v_fsub32x4(v20, v14);
            *(uint128_t *)a2 = v20;
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v5 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)));
            a3 = (uint32_t)a3;
        }
    }
    if (!(a4 > v5)) {
        return;
    }
    v26 = *(uint128_t *)a2;
    v27 = a1->f0x64_32;
    v28 = v27 - (uint32_t)a3;
    if (v27 <= (uint32_t)a3) {
        v29 = v26;
    } else {
        v30 = v3;
        v31 = v5;
        for (;;) {
            v29 = *(uint128_t *)(((char *)(v2)) + (uint64_t)(v30 - (v30 < v1 ? 0 : v1)) * 160 + 16);
            v32 = v_fsub32x4(v26, v29);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32(rsqrtss((uint32_t)v35));
            v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32)));
            v31 = v37 + v31;
            if (!(a4 > v31)) break;
            if (v28 == 1) {
                *(uint128_t *)a2 = v29;
                return;
            }
            v30 = v30 + 1;
            v26 = v29;
            v28 = v28 - 1;
        }
        v38 = (uint128_t)as_u32((a4 - v31) / v37 + 1.0f);
        v29 = v_fmuladd32x4(v_fsub32x4(v29, v26), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v26);
    }
    *(uint128_t *)a2 = v29;
    return;
}

void sub_1428079a0(struct s_140cb6c30_0 *a1, uint32_t a2)
{
    sub_140cb6c30(a1, a2); return;
}

void sub_1428079b0(struct class_1462f94e0 *a1, struct s_1428079b0_1 *a2)
{
    uint32_t v1, v4, v5, v9, v10, v11, v12, v40, v41, v43, v44, v48, v52, v53, v54, v56, v57, v58, v59,
        v70, v71;
    uint64_t v2, v16, v17, v36, v66;
    struct s_1428079b0_32 *v3;
    void *v6, *v19, *v45, *v55, *v64, *v72;
    struct s_1428079b0_33 *v7;
    struct s_1428079b0_34 *v8, *v38;
    uint128_t v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v28, v29, v35, v49, v60, v61, v62, v65,
        v67, v68;
    float v18, v30, v33, v37, v39, v42, v46, v47, v50, v51, v69;
    int32_t v27, v31, v32;
    struct s_140629100_0 *v34;
    v256_t v63;
    uint8_t local_15c[20];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a2->f0x28_32;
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
    v7 = (struct s_1428079b0_33 *)sub_144ff0ce0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1428079b0_34 *)v7->f0x10_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x14_32;
    v10 = v8->f0x64_32;
    if (v9 == 0) {
        v11 = v10;
    } else {
        v11 = v10 / v9;
    }
    if (!((float)(int64_t)(uint64_t)v11 > a2->f0x40_f32)) {
        return;
    }
    v12 = a1->f0x144_32;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v13 = 0;
        v14 = 0;
        v15 = 0;
    } else {
        v16 = (uint64_t)v12 << 6;
        v17 = 0;
        v18 = 0.0f;
        v13 = 0;
        v15 = 0;
        do {
            v19 = ((char *)((void *)a1)) + v17;
            v20 = v_fsub32x4(*(uint128_t *)(((char *)(v19)) + 368), *(uint128_u *)(((char *)(v19)) + 352));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
            v26 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v23)), 0, 32);
            v27 = (uint32_t)sub_144edf270(((struct s_140c29c10_0 *)(*(uint64_u *)(((char *)(v19)) + 336))));
            sub_1451fccf0(local_128);
            v28 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v25, v20), 0x3f800000), *(uint128_u *)local_128), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = f32_to_i32_trunc(as_f32((uint32_t)v26) * 12.5f * *(float_u *)(((char *)(v19)) + 344) * f32_sqrt(f32_fma(-v30, v30, 1.0f)));
            if (v31 > 1) {
                v32 = v31;
            } else {
                v32 = 1;
            }
            v18 = as_f32((uint32_t)v26) + v18;
            v17 = v17 + 64;
            v33 = (float)v27 / (float)v32;
            v13 = insert128(v13, as_u32(f32_fma(as_f32((uint32_t)v26), v33, as_f32((uint32_t)v13))), 0, 32);
            v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v33)), 0, 32);
        } while (v16 != v17);
        v14 = insert128(v26, as_u32(v18), 0, 32);
    }
    v34 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    v35 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) != 0.0f), 0, 32), insert128(v13, as_u32(as_f32((uint32_t)v13) / as_f32((uint32_t)v14)), 0, 32), v13);
    sub_1413d09d0(local_15c);
    v36 = (uint32_t)(sub_140629100(v34, *(uint32_u *)local_15c) == 0) << 2;
    a1->f0x290_32 = *(uint32_u *)(((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(g_1461624a8 + v36), v15) | (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(g_1461624a0 + v36), v35)) & 1) != 0 ? (uint64_t)&g_14a943768 : (uint64_t)&a1->f0x290_32);
    v37 = a2->f0x40_f32;
    v38 = (struct s_1428079b0_34 *)v7->f0x10_64;
    v39 = f32_max_x86(v37 + -1.5f, 0.5f);
    v40 = v38->f0x14_32;
    v41 = v38->f0x64_32;
    if (v40 == 0) {
        if (v41 == 0) {
            v42 = 0.0f;
        } else {
            v43 = v41;
            v42 = (float)(int64_t)(uint64_t)(v43 - 1);
        }
    } else if (v40 > v41) {
        v42 = 0.0f;
    } else {
        v44 = v41 / v40;
        v42 = (float)(int64_t)(uint64_t)(v44 - 1);
    }
    v45 = ((char *)((void *)a1)) + 336;
    v46 = f32_min_x86(v37 + 1.5f, v42);
    v47 = v39 - v46;
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47) > 0.01f)) {
        v48 = 0;
    } else {
        *(uint64_u *)&local_15c[4] = 0x8000000080000000;
        *(uint64_u *)&local_15c[12] = 0x8000000080000000;
        v48 = 0;
        v49 = u128(0x8000000080000000, 0x8000000080000000);
        for (;;) {
            v50 = f32_min_x86(v46, f32_round_floor(v39 + 1.0f));
            if (v50 - v39 > 0.1f) {
                v51 = f32_round_floor(v39);
                v52 = v38->f0x14_32;
                v53 = v38->f0x68_32;
                v54 = v38->f0x60_32;
                v55 = (void *)v38->f0x70_64;
                v56 = a1->f0x144_32;
                v57 = f32_to_i64_trunc(v51);
                v58 = v52 * v57 + v53;
                v59 = (v57 + 1) * v52 + v53;
                v60 = *(uint128_t *)(((char *)(v55)) + (uint64_t)(v58 - (v58 < v54 ? 0 : v54)) * 160 + 16);
                v61 = v_fadd32x4(v60, u128(0x3dcccccd, 0x0));
                v62 = *(uint128_t *)(((char *)(v55)) + (uint64_t)(v59 - (v59 < v54 ? 0 : v54)) * 160 + 16);
                if (v48 >= v56) {
                    sub_142807f30(((struct s_142807f30_0 *)(local_128)));
                    a1->f0x144_32 = v56 + 1;
                    v63 = *(v256_u *)&local_128[32];
                    v64 = ((char *)(v45)) + ((uint64_t)v56 << 6);
                    *(v256_u *)v64 = *(v256_u *)local_128;
                    *(v256_u *)(((char *)(v64)) + 32) = v63;
                    sub_1428079a0(((struct s_140c29c10_0 *)(*(uint64_u *)local_128)), *(uint32_u *)&local_128[48]);
                }
                v65 = v_fsub32x4(v62, v60);
                v66 = v48;
                v67 = (uint128_t)as_u32(v39 - v51);
                v68 = (uint128_t)as_u32(v50 - v51);
                local_138 = v_fmuladd32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v61);
                local_148 = v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v61);
                sub_142807f50(((struct s_142807f50_0 *)(((char *)(v45)) + (v66 << 6))), &local_148, &local_138, v66);
                v49 = *(uint128_t *)&local_15c[4];
                v48 = v48 + 1;
            }
            v69 = v50 - v46;
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v69) ^ v49)), v69) > 0.01f)) break;
            if (v48 >= 5) break;
            v39 = v50;
        }
    }
    for (;;) {
        v70 = a1->f0x144_32;
        if (v70 <= v48) break;
        v71 = v70 - 1;
        a1->f0x144_32 = v71;
        v72 = ((char *)(v45)) + ((uint64_t)v71 << 6);
        sub_1428079a0(((struct s_140c29c10_0 *)(*(uint64_u *)v72)), *(uint32_u *)(((char *)(v72)) + 48));
    }
    return;
}

struct s_142807f30_0 *sub_142807f30(struct s_142807f30_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    return a1;
}

void sub_142807f50(struct s_142807f50_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_141bbd4b0_0 *v1;
    uint128_t v2, v3;
    uint64_t v4, v6, v8;
    uint32_t v5;
    uint8_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x30_32 = a4;
    v1 = (struct s_141bbd4b0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        v1 = (struct s_141bbd4b0_0 *)sub_140f3ae40(a4);
        a1->f0x0_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
    }
    local_58 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    sub_141bbd4b0(v1, &local_68, &local_58, 0.1f);
    v2 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = *(int32_u *)(g_14a210cb8 + v6);
    local_88 = v_fadd32x4(v3, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    local_78 = v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v3);
    a1->f0x8_32 = (uint32_t)sub_1453602f0(&local_78, &local_88, ((struct s_140031a00_35 *)(g_14a94bbb0 + v8 * 1840)));
    return;
}

void class_1462f76c0::sub_1428080f0()
{
    uint32_t v1;
    float v2, v4, v7;
    uint128_t v3, v5;
    struct s_1428080f0_32 *v6;

    if (__builtin_expect(!!((this->f0xa9_8 & 2) == 0), 1)) {
        return;
    }
    v1 = this->f0xd0_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_140313300(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!((this->f0xad_8 & 1) == 0), 0)) {
        if (as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > 0.0f) {
            v2 = this->f0xc4_f32;
            if (5.0f > v2) {
                v3 = (uint128_t)as_u32(v2 * 0.2f);
                v4 = 1.0f - as_f32((uint32_t)v3);
                v5 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v4), 0, 32) & v3);
                sub_142910f30(this->f0xd0_32, 5, v5, 8); return;
            }
        }
        v6 = (struct s_1428080f0_32 *)this->f0x60_64;
        if (v6 == NULL || (v6->f0xd9_8 & 0x10) == 0) {
            v7 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
            v3 = (uint128_t)as_u32(v7 * 0.2f / as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf72)(this)));
            v4 = 1.0f - as_f32((uint32_t)v3);
            v5 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v4), 0, 32) & v3);
            sub_142910f30(this->f0xd0_32, 5, v5, 8); return;
        }
        sub_140b2b210(this->f0xd0_32, 1.0f, 8);
        v5 = 0x3f800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_140465f70)(this,   &v5);
    }
    sub_142910f30(this->f0xd0_32, 5, v5, 8); return;
}

float class_1462f76c0::sub_142808220()
{
    struct s_142808220_32 *v1;
    void *v2;
    float v3, v4;

    v1 = (struct s_142808220_32 *)this->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xd9_8 & 8) == 0), 0)) {
        v2 = (void *)&g_14abbef4c;
    } else {
        v2 = (void *)&g_14a943774;
    }
    v3 = *(float_u *)v2;
    v4 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf72)(this)) * v3;
    return v4;
}

uint64_t sub_142808270(struct s_1402837d0_0 *a1, uint128_t a2)
{
    return sub_1408dc3e0(((struct s_140161050_32 *)(sub_1402837d0(a1))), a2, 0);
}

void class_1462f76c0::sub_1428082a0()
{
    float v1, v2, v3, v4, v8;
    uint128_t v5, v6, v7;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   != 0) {
        return;
    }
    v1 = *(float_u *)&g_14a943774;
    v2 = this->f0x80_f32;
    v3 = this->f0x54_f32;
    v4 = this->f0xc4_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2 * v1), (uint128_t)as_u32(v1));
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(v5, as_u32(as_f32((uint32_t)v5) * v3), 0, 32), v5);
    if (!(v4 > as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))))) {
        v7 = this->f0xc4_32;
    } else {
        v7 = sub_1407649c0(((struct s_14026efb0_33 *)(this)));
        this->f0xc4_32 = v7;
    }
    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6);
    this->f0xc4_f32 = f32_max_x86(as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf74)(this)), v8);
    return;
}

void class_1462f76c0::sub_142808360()
{
    uint128_t v1, v9, v10;
    uint64_t v2;
    float v3, v5, v6, v8;
    uint8_t v4;
    uint32_t v7;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((this->f0xad_8 & 1) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14246d660)(this->f0x68_32,   &v1);
        v2 = this->vt->vf31(this);
        if (!(as_f32((uint32_t)v1) > 0.0f) && (uint8_t)v2 == 0) {
            return;
        }
        if (!(as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf72)(this)) > 1e-6f)) {
            return;
        }
        if (__builtin_expect(!!(as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > 0.0f), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this, 0.0)   == 0) {
                v3 = as_f32(this->f0xc4_32);
                v4 = 0;
                goto L_b17;
            }
        }
        v5 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
        v6 = v5 / as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf72)(this));
        if (!(*(float_u *)(this->f0x60_64 + 112) >= v6)) {
            v3 = v6;
            v4 = 0;
        } else {
            v3 = v6;
            v4 = 1;
        }
    L_b17:
        v7 = this->f0x68_32;
        if (as_f32((uint32_t)v1) >= v3) {
            sub_14246d1e0(v7);
        } else {
            sub_14246d210(v7);
        }
        if (v4 != 0) {
            this->f0xad_8 = this->f0xad_8 | 1;
            this->f0xe8_32 = *(uint32_u *)&g_14a943768;
            sub_14246d5e0(this->f0x68_32); return;
        }
    } else {
        v8 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
        v9 = this->vt->vf72(this);
        if (__builtin_expect(!!(v8 / as_f32((uint32_t)v9) >= *(float_u *)(this->f0x60_64 + 112)), 0)) {
            this->f0xad_8 = this->f0xad_8 & 0xfe;
        } else {
            ((void (*)(FD_ANYARGS))sub_140465f70)(this,   &v10);
            if (1.1920929e-7f >= as_f32((uint32_t)v10)) {
                if ((this->f0xa9_8 & 2) != 0) {
                    this->vt->vf16(this, 1, 0); return;
                }
            }
        }
    }
    return;
}

int8_t sub_142808510(float a1, struct s_142808510_1 *a2)
{
    uint8_t v1;

    if (a2 == NULL) {
        v1 = 1;
    } else {
        v1 = (a2->f0xd9_8 & 0x10) == 0;
    }
    return (a1 > 1.001f) & v1;
}

float class_1462f76c0::sub_142808540()
{
    float v1, v3, v4;
    uint128_t v2;

    v1 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 56);
    v2 = this->vt->vf73(this);
    v3 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32)));
    v4 = f32_max_x86(f32_fma(v1, v3, -*(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64)), 0.0f);
    return v4;
}

void class_1462f94e0::ctor_2()
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1428085c0_32 *v3;
    struct s_1450cb0e0_0 *v5;

    this->vt = ((struct class_1462f94e0_vtbl *)((void *)&g_1462f94e0));
    v1 = this->f0x144_32;
    if (v1 != 0) {
        v2 = (uint64_t)this + ((uint64_t)v1 << 6) + 336;
        v3 = ((struct s_142804c40_33 *)(((char *)((void *)this)) + 336));
        do {
            sub_1428079a0(((struct s_140c29c10_0 *)(v3->f0x0_64)), v3->f0x30_32);
            v3 = ((struct s_142804c40_33 *)(((char *)((void *)v3)) + 64));
        } while ((uint64_t)v3 != v2);
    }
    this->f0x140_64 = 5;
    this->f0x134_32 = 0;
    v4 = this->f0x138_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x118_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor(); return;
}

void class_1462f76c0::ctor()
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1462f76c0_vtbl *)((void *)&g_1462f76c0));
    sub_1428034d0(this, 0);
    this->sub_142808720();
    v1 = (struct s_1450cb0e0_0 *)this->f0x108_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 264);
    }
    this->f0x108_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 176)));
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb8_64 = 0;
    v3 = this->f0x10_64;
    this->f0xc_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void class_1462f76c0::sub_142808720()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    this->vt->vf16(this, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x3f800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3f800000;
    this->f0xac_8 = this->f0xac_8 & 0x7a;
    this->f0x7c_64 = 0;
    this->f0x94_64 = 0xbf800000;
    this->f0xc4_32 = (uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)));
    this->f0xc8_32 = 0;
    this->f0x88_64 = 0;
    this->f0xac_8 = this->f0xac_8 & 0xb7;
    this->f0xcc_8 = 0;
    v1 = this->f0xb0_32;
    if (v1 != 0) {
        v2 = (void *)this->f0xb8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    this->f0xb4_32 = 0;
    sub_145a7f9d0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 80)));
    sub_143026460(((struct s_1407bc5d0_0 *)(((char *)((void *)this)) + 8))); return;
}

int8_t class_1462f76c0__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xc2fa3987;
}

struct class_1462f76c0 *class_1462f76c0::vf3(uint32_t a2)
{
    struct s_1428088d0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1462f76c0::vf45(uint64_t a2)
{
    uint32_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf38)(this, 8)   == 0 ? (uint32_t)0 : 19;
    return v1;
}

void *sub_1428089c0(uint64_t a1, void *a2)
{
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return a2;
}

void *class_1462f76c0::vf49(uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_140a8a5a0(((struct s_1400016d0_33 *)(this->f0x108_64)));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(VCALL(v1, 49)(v1, a2)));
}

void *sub_142808a10(void)
{
    struct s_142808a10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_142808aa0(struct s_142808aa0_0 *a1)
{
    int32_t v1, v10, v11;
    uint32_t v2, v14, v16, v18, v20, v26, v28, v34, v53, v55;
    void *v3, *v12, *v15, *v21, *v33, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52;
    uint64_t v4, v17, v19, v22, v27, v32, v35, v36, v54, v59;
    struct s_142808aa0_33 *v5;
    uint128_t v6, v7;
    struct s_1427ffe80_2 *v8;
    uint8_t v9;
    int64_t v13;
    struct s_142808aa0_34 *v23, *v25;
    struct s_1450cb0e0_0 *v24;
    struct s_142808aa0_35 *v29, *v31;
    struct s_1450cb0e0_0 *v30;
    struct s_142808aa0_36 *v56, *v58;
    struct s_1450cb0e0_0 *v57;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x8_32;
    if (a1->f0x6d_8 != 1) {
        v2 = v1;
    } else {
        if (v1 < 1) {
            v2 = v1;
        } else {
            v3 = (void *)a1->f0x0_64;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_142808aa0_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5 == NULL) goto continue_142808ad0;
                do {
                    if (__builtin_expect(!!(*(int32_u *)&g_1478b2480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_1478b2480);
                        if (*(uint32_u *)&g_1478b2480 == -1) {
                            *(v256_u *)&g_1478b2460 = v256(0, 0, 0, 0);
                            sub_1455db934(&g_1478b2480);
                        }
                    }
                    v6 = a1->f0x64_32;
                    v7 = *(uint128_t *)&g_1478b2460;
                    v8 = (struct s_1427ffe80_2 *)v5->f0x38_64;
                    v9 = a1->f0x6c_8;
                    local_58 = *(uint128_t *)&g_1478b2470;
                    local_48 = v7;
                    sub_1427ffe80(v6, v9, v8, &local_48, ((uint64_t)(&local_58)), 0);
                    v10 = a1->f0x8_32;
                    v5 = (struct s_142808aa0_33 *)v5->f0x60_64;
                    if (v5 != NULL) continue;
                    v11 = v4 + 1;
                    if (v11 >= v10) continue;
                    v13 = (int64_t)v11 + 1;
                    v12 = (void *)a1->f0x0_64;
                    for (;;) {
                        v5 = ((struct s_142808aa0_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                        if (v5 != NULL) break;
                        if (v13 < v10) {
                            v13 = v13 + 1;
                        } else {
                            break;
                        }
                    }
                    v4 = v13 - 1;
                } while (v5 != NULL);
                v2 = v10;
                break;
            continue_142808ad0:
                v4 = v4 + 1;
                if ((uint32_t)v1 == v4) {
                    v2 = v1;
                    break;
                }
            }
        }
        v14 = a1->f0x18_32 << 4;
        if (v14 != 0) {
            v15 = (void *)a1->f0x20_64;
            v16 = v14 - 1;
            v17 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)((uint32_t)v17 >> 4) * 336 + ((uint32_t)v17 & 0xf)))) break;
                if (v16 != (uint32_t)v17) {
                    v17 = (uint32_t)(v17 + 1);
                } else {
                    break;
                }
            }
        }
    }
    v18 = a1->f0x10_32;
    if (((v18 != 0) & (v2 != 0)) == 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = (void *)a1->f0x0_64;
            v22 = v19 << 3;
            v23 = ((struct s_142808aa0_34 *)(*(ptr_u *)(((char *)(v21)) + v22)));
            if (v23 == NULL) goto continue_b16;
            do {
                v24 = (struct s_1450cb0e0_0 *)v23->f0x38_64;
                v25 = (struct s_142808aa0_34 *)v23->f0x60_64;
                if (v24 != NULL) {
                    sub_1450cb0e0(v24, ((char *)((void *)v23)) + 56);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 112);
                v20 = v20 - 1;
                v23 = v25;
            } while (v23 != NULL);
            v21 = (void *)a1->f0x0_64;
        continue_b16:
            *(uint64_u *)(((char *)(v21)) + v22) = 0;
            v19 = v19 + 1;
        } while (v19 < v2 && v20 != 0);
    }
    a1->f0x10_32 = 0;
    v26 = a1->f0x30_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_142808aa0_35 *)(*(ptr_u *)(a1->f0x28_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b25;
            do {
                v30 = (struct s_1450cb0e0_0 *)v29->f0x60_64;
                v31 = (struct s_142808aa0_35 *)v29->f0x90_64;
                if (v30 != NULL) {
                    sub_1450cb0e0(v30, ((char *)((void *)v29)) + 96);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 160);
                v29 = v31;
            } while (v29 != NULL);
            v28 = a1->f0x30_32;
        continue_b25:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v32 = a1->f0x28_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x28_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x30_32 = 0;
    v33 = (void *)a1->f0x20_64;
    v34 = a1->f0x18_32;
    if (v34 != 0) {
        v35 = (uint64_t)v34 * 336;
        v36 = 0;
        do {
            v37 = ((char *)(v33)) + v36;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v37)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v37)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v37)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v37)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v37)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v37)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v37)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v37)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v37)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v37)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v37)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v37)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v37)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v37)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v37)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v36 = v36 + 336;
        } while (v35 != v36);
        v33 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v53 = a1->f0x8_32;
    if (v53 != 0) {
        v54 = 0;
        v55 = v53;
        do {
            v56 = ((struct s_142808aa0_36 *)(*(ptr_u *)(a1->f0x0_64 + (v54 << 3))));
            if (v56 == NULL) goto continue_b73;
            do {
                v57 = (struct s_1450cb0e0_0 *)v56->f0x38_64;
                v58 = (struct s_142808aa0_36 *)v56->f0x60_64;
                if (v57 != NULL) {
                    sub_1450cb0e0(v57, ((char *)((void *)v56)) + 56);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 112);
                v56 = v58;
            } while (v56 != NULL);
            v55 = a1->f0x8_32;
        continue_b73:
            v54 = v54 + 1;
        } while (v54 < v55);
    }
    v59 = a1->f0x0_64;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

struct class_146727710 *class_146727710::class_1462f91f0__deleting_dtor(uint32_t a2)
{
    uint64_t v1, v7, v8;
    void *v2, *v3, *v4, *v5, *v6;

    this->vt = ((struct class_146727710_vtbl *)((void *)&g_1462f91f0));
    if (this->f0xf2_16 != 0) {
        v1 = this->f0xe8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0xc8_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0xd0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0xb8_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0xc0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0xa8_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0xb0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    this->f0x98_64 = (uint64_t)&g_14671a010;
    v5 = (void *)this->f0xa0_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    this->f0x88_64 = (uint64_t)&g_14671a010;
    v6 = (void *)this->f0x90_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    if (this->f0x82_16 != 0) {
        v7 = this->f0x78_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x5a_16 != 0) {
        v8 = this->f0x50_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

struct class_1462f91f0 *sub_142808fa0(void)
{
    struct class_1462f91f0 *v1;

    v1 = (struct class_1462f91f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(248, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1462f91f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142808fd0(uint64_t a1, struct class_1462f91f0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1462f91f0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *sub_142808fe0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692a478));
}

struct class_14659e650 *sub_142808ff0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692a368));
}

void *sub_142809000(void)
{
    void *v1;
    v256_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        v2 = *(v256_t *)&g_1461623c0;
        *(v256_u *)(((char *)(v1)) + 16) = v2;
    }
    return v1;
}

struct class_14659e650 *sub_142809040(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692a170));
}

struct s_142809160_0 *sub_142809050(void)
{
    struct s_142809160_0 *v1;

    v1 = (struct s_142809160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        sub_142809160(v1);
    }
    return v1;
}

void sub_142809080(uint64_t a1, struct s_142809160_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142809160(a2); return;
}

void sub_142809090(uint64_t a1, struct s_142809090_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v7;

    a2->f0x80_64 = (uint64_t)&g_14671a010;
    v1 = (void *)a2->f0x88_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->f0x70_64 = (uint64_t)&g_14671a010;
    v2 = (void *)a2->f0x78_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a2->f0x60_64 = (uint64_t)&g_14671a010;
    v3 = (void *)a2->f0x68_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a2->f0x50_64 = (uint64_t)&g_14671a010;
    v4 = (void *)a2->f0x58_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    a2->f0x40_64 = (uint64_t)&g_14671a010;
    v5 = (void *)a2->f0x48_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    if (a2->f0x3a_16 != 0) {
        v6 = a2->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0x12_16 != 0) {
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct s_142809160_0 *sub_142809160(struct s_142809160_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_8 = 1;
    a1->f0x40_64 = (uint64_t)&g_14671a010;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = (uint64_t)&g_14671a010;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = (uint64_t)&g_14671a010;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = (uint64_t)&g_14671a010;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = (uint64_t)&g_14671a010;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 1000;
    a1->f0x94_8 = 0;
    return a1;
}

struct class_14659e650 *sub_1428091d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146929ca0));
}

struct class_14659e650 *sub_1428091e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146929bc0));
}

struct class_14671a010 *sub_1428091f0(void)
{
    struct class_14671a010 *v1;

    v1 = (struct class_14671a010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671a010_vtbl *)((void *)&g_14671a010));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142809220(uint64_t a1, struct class_14671a010 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671a010_vtbl *)((void *)&g_14671a010));
        a2->f0x8_64 = 0;
    }
    return;
}

uint64_t sub_142809240(uint64_t a1, struct class_14671a010 *a2)
{
    struct class_146694670 *v1;

    a2->vt = ((struct class_14671a010_vtbl *)((void *)&g_14671a010));
    v1 = (struct class_146694670 *)a2->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)&g_14671a010;
    }
    return v1->vt->vf0_deleting_dtor(v1, 1);
}

struct class_14659e650 *sub_142809270(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146929b38));
}

void *sub_142809280(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

struct class_14659e650 *sub_1428092b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146929aa8));
}

struct class_1462f9210 *sub_1428092c0(void)
{
    struct class_1462f9210 *v1;

    v1 = (struct class_1462f9210 *)sub_142808a10();
    if (v1 != NULL) {
        ((struct class_1462f9210 *)(v1))->ctor(0, 0, 0);
    }
    return v1;
}

void sub_1428092f0(uint64_t a1, struct class_1462f9210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f9210 *)(a2))->ctor(0, 0, 0); return;
}

struct class_1462f9210 *class_1462f9210::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4)
{
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor_2(a2, 8, ((struct s_140141810_42 *)(a3)), a4);
    this->vt = ((struct class_1462f9210_vtbl *)((void *)&g_1462f9210));
    sub_140438820(((char *)((void *)this)) + 272);
    this->f0x120_32 = *(uint32_u *)&g_148efeca4;
    this->f0x124_32 = 0;
    this->f0x128_16 = 0;
    return this;
}

int8_t class_1462f9210__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc2fa3987) | (a2 == 0x11c6244a);
}

void *class_1462f9210__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x11c6244a;
    return a2;
}

struct class_1462f9210 *class_1462f9210::vf3(uint32_t a2)
{
    struct s_1428093a0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1462f9210::vf12(struct s_1400016d0_33 *a2)
{
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf12(a2);
    if ((this->f0xa9_8 & 2) != 0) {
        sub_14280cc80(((struct s_1400016d0_33 *)(this->f0x108_64)));
        sub_1414796c0(a2, 0);
        sub_14280ccb0(this);
        if ((uint8_t)sub_14280cd40(((struct s_1401459c0_33 *)(this->f0x60_64))) != 0) {
            sub_14280cd60(this, __noarg);
        }
        sub_142809850();
    }
    sub_14280ce20(this);
    sub_14280d3c0(this); return;
}

void class_1462f9210::vf15()
{
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf15();
    sub_142809700(this);
    sub_142803ff0(((struct s_141479730_0 *)(&g_1478b1d10)), 1); return;
}

void class_1462f9210::vf16(uint8_t a2, uint8_t a3)
{
    sub_142809810(this);
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf16(a2, a3);
    sub_142809700(this);
    sub_142809850(); return;
}

int8_t class_1462f9210::vf17()
{
    struct s_142809550_32 *v1;
    uint64_t v2;

    v1 = (struct s_142809550_32 *)this->f0x60_64;
    if (v1 != NULL && (v1->f0xda_8 & 8) != 0) {
        v2 = sub_142809720();
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_1462f9210::vf19()
{
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf19();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142809700)(this)));
}

void *class_1462f9210::vf62(void *a2)
{
    uint32_t v1, v2, v4, v13;
    struct s_1428095a0_32 *v3;
    struct s_1428095a0_33 *v5;
    struct s_1428095a0_36 *v6;
    void *v7;
    struct s_1428095a0_37 *v8;
    struct s_1428095a0_38 *v9;
    uint64_t v10, v11, v12;
    uint32_t local_1c;

    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf62(&local_1c);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_1428095a0_32 *)this->f0x108_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_1428095a0_33 *)sub_144da6540(v4);
    if (v5 != NULL && v5->f0x1078_64 != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v4))) + 4264) + 3250) & 4) != 0) {
            v6 = (struct s_1428095a0_36 *)sub_1404f56c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v4);
            if (v6 != NULL) {
                v7 = (void *)v6->f0x10_64;
                if (*(int8_t *)(((char *)(v7)) + 849) >= 0) {
                    if ((*(uint8_t *)(((char *)(v7)) + 862) & 0x10) == 0) {
                        v2 = 0x51b2fe35;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144f474a0(v4, 0) != 0) {
        v2 = 0x1593c926;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v8 = (struct s_1428095a0_37 *)sub_144fa1860(v4);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if ((v8->f0xe49_8 & 8) != 0) {
            v2 = 0xa4948ecf;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v9 = (struct s_1428095a0_38 *)sub_1451e6790(v4);
    if (v9 != NULL) {
        v10 = sub_140d6ce60(((struct s_140160640_32 *)(v9->f0x10_64)));
        if ((uint32_t)v10 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v10) < 501) {
                v2 = 0x1676cdc6;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    v11 = sub_144da10f0(v4);
    if (v11 != 0) {
        v12 = sub_144e92640(((struct s_1404e0980_0 *)(v11 + 288)), 16);
        if ((uint32_t)v12 != -1) {
            v13 = ((uint32_t)(int8_t)v12 & 0xffffff00) | (uint8_t)v12;
            if (v13 > 30 || !(((uint32_t)0x40040a2a >> (v13 & 0x1f)) & 1)) {
                v2 = 0xdfddd2b1;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_1462f9210::vf67()
{
    struct s_1428096e0_32 *v1;

    v1 = (struct s_1428096e0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 1;
    }
    return (v1->f0xda_8 & 8) == 0;
}

void sub_142809700(struct class_1462f9210 *a1)
{
    a1->f0x124_32 = 0;
    a1->f0x128_8 = 0;
    return;
}

uint64_t sub_142809720(void)
{
    struct s_142809720_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint32_t v4;
    uint64_t v5, v8;
    int64_t v7;

    v1 = (struct s_142809720_32 *)sub_1428097a0();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = *(uint16_u *)&g_148efe8f0;
    if (v2 == 0) {
        return 0;
    }
    v4 = v1->f0x980_32;
    v3 = *(ptr_u *)&g_148efe8e8;
    v5 = v2;
    v6 = v3;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 464;
        if (*(uint32_u *)(((char *)(v6)) + v8) < v4) {
            v5 = ~v5 + v7;
            v6 = ((char *)(v6)) + 464 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 464 && *(uint32_u *)v6 == v4) {
        return (uint64_t)v6 + 16;
    }
    return 0;
}

void *sub_1428097a0(void)
{
    struct s_1428097a0_32 *v1;
    void *v2;

    v1 = ((struct s_140bc2450_0 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_1400fcdf0(((void *)(v1->f0x10_64)), 0x78899cb3) != 0) {
        v2 = (void *)sub_1407c33d0(((struct s_140040480_0 *)(v1)), 0x78899cb3);
        if (v2 != NULL) {
            return v2;
        }
        if ((uint8_t)sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x78899cb3) != 0) {
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140bc2450)(v1, 0x78899cb3, 0x78899cb3);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return NULL;
}

void sub_142809810(struct s_142809810_0 *a1)
{
    struct s_14280cc70_0 *v1;
    struct s_142809810_32 *v2;

    v1 = (struct s_14280cc70_0 *)sub_14280cc60();
    if (v1 != NULL) {
        sub_14280cc70(v1);
        v2 = ((struct s_140060340_1 *)(*(ptr_u *)&g_14aac19e0));
        if (v2 != NULL) {
            sub_14246cdc0(v2->f0x38_32);
        }
    }
    a1->f0x129_8 = 0;
    return;
}

void sub_142809850(void)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;
    uint32_t local_2c;

    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148efe8e8;
    v3 = 16;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((char *)(v2)) + v3;
        if ((uint8_t)sub_1428098d0(((struct s_14004a9e0_33 *)(v6))) != 0) {
            local_2c = *(uint32_u *)(((char *)(v6)) - 16);
            sub_142809970(&local_2c);
            v5 = *(uint16_u *)&g_148efe8f0;
            v2 = *(ptr_u *)&g_148efe8e8;
        }
        v4 = v4 + 1;
        v3 = v3 + 464;
    } while (v4 < v5);
    return;
}

int32_t sub_1428098d0(struct s_1428098d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7;
    struct s_1428098d0_32 *v5;
    void *v8, *v9;

    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 64)))));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = a1->f0x68_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) == v7) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
            if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v9)) + 156)) != 0) {
                    return v2;
                }
            }
        }
    }
    return 0;
}

void sub_142809970(void *a1)
{
    uint16_t v1, v32, v57, v74;
    uint32_t v2, v3, v4, v11, v12, v15, v18, v19, v42, v46, v61, v64, v68;
    struct s_142809970_32 *v5, *v7;
    uint64_t v6, v9, v17, v26, v27, v28, v29, v31, v33, v34, v35, v44, v49, v50, v51, v52, v55, v58, v66,
        v71;
    int64_t v8, v30;
    void *v10, *v13, *v16, *v20, *v24, *v25, *v36, *v37, *v41, *v43, *v47, *v48, *v54, *v59, *v60, *v63,
        *v65, *v69, *v70;
    struct s_142809970_33 *v14;
    struct s_142809970_34 *v21, *v22;
    bool v23;
    uint128_t v38, v62;
    v256_t v39, v40;
    struct s_1450cb0e0_0 *v45;
    struct s_1450caf90_0 *v53;
    int32_t v56, v73;
    struct s_1450cb0e0_0 *v67;
    struct s_1450caf90_0 *v72;
    struct s_14280a330_0 *v75;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint32_u *)a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1cd8)));
    v1 = *(uint16_u *)&g_148efe8f0;
    v2 = *(uint32_u *)a1;
    if (v1 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = ((struct s_142809970_32 *)(*(ptr_u *)&g_148efe8e8));
        v6 = v1;
        v7 = v5;
        v8 = v1;
        do {
            v6 = v6 >> 1;
            v9 = v6 * 464;
            if (*(uint32_u *)(((char *)((void *)v7)) + v9) < v2) {
                v6 = ~v6 + v8;
                v7 = ((struct s_142809970_32 *)(((char *)((void *)v7)) + 464 + v9));
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v1 * 464 && v7->f0x0_32 == v2) {
            v10 = ((char *)((void *)v7)) + 16;
            sub_14280a060(v10);
            sub_14280a090(((struct s_14280a090_0 *)(v10)));
            sub_14280a110(((struct s_14280a090_0 *)(v10)));
            v11 = v7->f0x15c_32;
            if ((~v11 & 0x1ffff) != 0) {
                v12 = *(uint32_u *)&g_1478b1d00;
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_1478b1cf8;
                    v14 = ((struct s_142809970_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)(v11 % v12) << 3))));
                    for (; v14 != NULL; v14 = ((struct s_142809970_33 *)(v14->f0x18_64))) {
                        if (v11 != v14->f0x0_32) continue;
                        *(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)v7->f0x130_32 << 2) + 12) = 0;
                        v15 = v14->f0x8_32;
                        if (v15 != 0) {
                            v16 = ((char *)((void *)v14)) + 4;
                            v17 = 0;
                            do {
                                if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)v14)) + (v17 << 2) + 12) != 0), 0)) {
                                    sub_14280a150(v16);
                                    goto L_b29;
                                }
                                v17 = v17 + 1;
                            } while (v15 != v17);
                        }
                        v18 = *(uint32_u *)&g_1478b1d00;
                        if (v18 == 0) break;
                        v19 = v7->f0x15c_32;
                        v20 = ((char *)(v13)) + ((uint64_t)(v19 % v18) << 3);
                        v21 = ((struct s_142809970_34 *)(*(ptr_u *)v20));
                        if (v21 == NULL) break;
                        if (v19 != v21->f0x0_32) {
                            for (;;) {
                                v22 = (struct s_142809970_34 *)v21->f0x18_64;
                                if (v22 == NULL) goto break_b28;
                                if (v19 == v22->f0x0_32) {
                                    v20 = ((char *)((void *)v21)) + 24;
                                    v21 = v22;
                                    break;
                                }
                                v21 = v22;
                            }
                        }
                        *(uint64_u *)v20 = v21->f0x18_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 32);
                        *(uint32_u *)&g_1478b1d08 = *(uint32_u *)&g_1478b1d08 - 1;
                        break;
                    }
                }
            }
        break_b28:
            sub_14280a250(((struct s_14280a090_0 *)(v10)));
        }
    L_b29:
        v3 = *(uint16_u *)&g_148efe8f0;
        v4 = *(uint32_u *)a1;
    }
    v23 = *(uint8_t *)&g_148efe8e0 == 0;
    if (__builtin_expect(!!(v23), 0)) {
        if ((uint16_t)v3 == 0) goto L_b78;
        v24 = *(ptr_u *)&g_148efe8e8;
        v25 = v24;
        v26 = 0;
        while (*(uint32_u *)v25 != v4) {
            v26 = v26 + 1;
            if ((uint16_t)v3 == v26) goto L_b78;
            v25 = ((char *)(v25)) + 464;
        }
    } else {
        if ((uint16_t)v3 == 0) goto L_b78;
        v24 = *(ptr_u *)&g_148efe8e8;
        v27 = (uint16_t)v3;
        v28 = v27;
        v29 = (uint64_t)v24;
        v30 = v27;
        do {
            v28 = v28 >> 1;
            v31 = v28 * 464;
            if (*(uint32_u *)(v29 + v31) < v4) {
                v28 = ~v28 + v30;
                v29 = v29 + 464 + v31;
            }
            v30 = v28;
        } while (v30 > 0);
        if (v29 == v27 * 464 + (uint64_t)v24 || *(uint32_u *)v29 != v4) goto L_b78;
        v26 = mulhi_u64((v29 - (uint64_t)v24) >> 4, 0x8d3dcb08d3dcb09);
    }
    if ((int32_t)v26 >= 0) {
        if (v23) {
            v32 = v3 - 1;
            *(uint16_u *)&g_148efe8f0 = v32;
            v33 = (uint64_t)v32 * 464;
            local_48 = v32;
            v34 = (uint16_t)v26;
            v35 = v34 * 464;
            local_50 = v34;
            v36 = ((char *)(v24)) + v33;
            v37 = ((char *)(v24)) + v35;
            *(uint32_u *)v37 = *(uint32_u *)v36;
            *(uint32_u *)(((char *)(v37)) + 16) = *(uint32_u *)(((char *)(v36)) + 16);
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v37)) + 24)), ((struct s_140008d40_0 *)(((char *)(v36)) + 24)));
            v38 = *(uint128_u *)(((char *)(v36)) + 52);
            *(uint128_u *)(((char *)(v37)) + 40) = *(uint128_u *)(((char *)(v36)) + 40);
            *(uint128_u *)(((char *)(v37)) + 52) = v38;
            *(uint128_t *)(((char *)(v37)) + 80) = *(uint128_t *)(((char *)(v36)) + 80);
            *(uint64_u *)(((char *)(v37)) + 93) = *(uint64_u *)(((char *)(v36)) + 93);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v37)) + 104)), ((struct s_1400028d0_0 *)(((char *)(v36)) + 104)));
            *(uint64_u *)(((char *)(v37)) + 128) = *(uint64_u *)(((char *)(v36)) + 128);
            *(uint64_u *)(((char *)(v37)) + 157) = *(uint64_u *)(((char *)(v36)) + 157);
            *(uint128_t *)(((char *)(v37)) + 144) = *(uint128_t *)(((char *)(v36)) + 144);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v37)) + 168)), ((struct s_1400028d0_0 *)(((char *)(v36)) + 168)));
            *(uint64_u *)(((char *)(v37)) + 192) = *(uint64_u *)(((char *)(v36)) + 192);
            v39 = *(v256_u *)(((char *)(v36)) + 224);
            *(v256_u *)(((char *)(v37)) + 241) = *(v256_u *)(((char *)(v36)) + 241);
            *(v256_u *)(((char *)(v37)) + 224) = v39;
            *(uint8_t *)(((char *)(v37)) + 288) = *(uint8_t *)(((char *)(v36)) + 288);
            *(v256_u *)(((char *)(v37)) + 304) = *(v256_u *)(((char *)(v36)) + 304);
            *(uint32_u *)(((char *)(v37)) + 400) = *(uint32_u *)(((char *)(v36)) + 400);
            v40 = *(v256_u *)(((char *)(v36)) + 336);
            *(v256_u *)(((char *)(v37)) + 368) = *(v256_u *)(((char *)(v36)) + 368);
            *(v256_u *)(((char *)(v37)) + 336) = v40;
            if ((uint16_t)v26 != v32) {
                v41 = ((char *)(v37)) + 412;
                v42 = *(uint32_u *)v41;
                if (v42 != 0) {
                    v43 = ((char *)(v37)) + 416;
                    v44 = (uint64_t)v42 << 3;
                    do {
                        v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
                        if (v45 != NULL) {
                            sub_1450cb0e0(v45, v43);
                        }
                        *(uint64_u *)v43 = 0;
                        v43 = ((char *)(v43)) + 8;
                        v44 = v44 - 8;
                    } while (v44 != 0);
                }
                *(uint32_u *)v41 = 0;
                v46 = *(uint32_u *)(((char *)(v36)) + 412);
                if (v46 != 0) {
                    v47 = ((char *)(v37)) + 408;
                    if (__builtin_expect(!!(*(uint32_u *)v47 < v46), 0)) {
                        *(uint32_u *)v47 = v46;
                    }
                    v48 = ((char *)(v24)) + 416;
                    v49 = (uint64_t)v46 << 3;
                    v50 = v35 + (uint64_t)v48;
                    v51 = v33 + (uint64_t)v48;
                    v52 = 0;
                    do {
                        v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v51 + v52)));
                        v54 = (void *)(v50 + v52);
                        *(ptr_u *)v54 = v53;
                        if (v53 != NULL) {
                            sub_1450caf90(v53, v54);
                        }
                        v52 = v52 + 8;
                    } while (v49 != v52);
                    *(uint32_u *)v41 = v46;
                }
            }
            *(uint32_u *)(((char *)(v37)) + 448) = *(uint32_u *)(((char *)(v36)) + 448);
            *(uint128_t *)(((char *)(v37)) + 432) = *(uint128_t *)(((char *)(v36)) + 432);
        } else {
            v55 = (uint16_t)v26;
            v56 = (uint32_t)(uint16_t)v3 - 1;
            if (v56 <= (uint16_t)v26) {
                v57 = v56;
            } else {
                v58 = v55 * 464 + 416;
                do {
                    v59 = *(ptr_u *)&g_148efe8e8;
                    v60 = ((char *)(v59)) + v55 * 464;
                    v61 = *(uint32_u *)(((char *)(v60)) + 480);
                    *(uint32_u *)v60 = *(uint32_u *)(((char *)(v60)) + 464);
                    *(uint32_u *)(((char *)(v60)) + 16) = v61;
                    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v60)) + 24)), ((struct s_140008d40_0 *)(((char *)(v60)) + 488)));
                    v62 = *(uint128_u *)(((char *)(v60)) + 516);
                    *(uint128_u *)(((char *)(v60)) + 40) = *(uint128_u *)(((char *)(v60)) + 504);
                    *(uint128_u *)(((char *)(v60)) + 52) = v62;
                    *(uint128_t *)(((char *)(v60)) + 80) = *(uint128_t *)(((char *)(v60)) + 544);
                    *(uint64_u *)(((char *)(v60)) + 93) = *(uint64_u *)(((char *)(v60)) + 557);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v60)) + 104)), ((struct s_1400028d0_0 *)(((char *)(v60)) + 568)));
                    *(uint64_u *)(((char *)(v60)) + 128) = *(uint64_u *)(((char *)(v60)) + 592);
                    *(uint128_t *)(((char *)(v60)) + 144) = *(uint128_t *)(((char *)(v60)) + 608);
                    *(uint64_u *)(((char *)(v60)) + 157) = *(uint64_u *)(((char *)(v60)) + 621);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v60)) + 168)), ((struct s_1400028d0_0 *)(((char *)(v60)) + 632)));
                    *(uint64_u *)(((char *)(v60)) + 192) = *(uint64_u *)(((char *)(v60)) + 656);
                    *(v256_u *)(((char *)(v60)) + 224) = *(v256_u *)(((char *)(v60)) + 688);
                    *(v256_u *)(((char *)(v60)) + 241) = *(v256_u *)(((char *)(v60)) + 705);
                    *(uint8_t *)(((char *)(v60)) + 288) = *(uint8_t *)(((char *)(v60)) + 752);
                    *(v256_u *)(((char *)(v60)) + 304) = *(v256_u *)(((char *)(v60)) + 768);
                    *(v256_u *)(((char *)(v60)) + 336) = *(v256_u *)(((char *)(v60)) + 800);
                    *(v256_u *)(((char *)(v60)) + 368) = *(v256_u *)(((char *)(v60)) + 832);
                    *(uint32_u *)(((char *)(v60)) + 400) = *(uint32_u *)(((char *)(v60)) + 864);
                    v63 = ((char *)(v60)) + 412;
                    v64 = *(uint32_u *)v63;
                    if (v64 != 0) {
                        v65 = ((char *)(v59)) + v58;
                        v66 = (uint64_t)v64 << 3;
                        do {
                            v67 = ((struct s_1400016d0_33 *)(*(ptr_u *)v65));
                            if (v67 != NULL) {
                                sub_1450cb0e0(v67, v65);
                            }
                            *(uint64_u *)v65 = 0;
                            v65 = ((char *)(v65)) + 8;
                            v66 = v66 - 8;
                        } while (v66 != 0);
                    }
                    *(uint32_u *)v63 = 0;
                    v68 = *(uint32_u *)(((char *)(v60)) + 876);
                    if (v68 == 0) goto continue_142809d7d;
                    v69 = ((char *)(v60)) + 408;
                    if (*(uint32_u *)v69 < v68) {
                        *(uint32_u *)v69 = v68;
                    }
                    v70 = ((char *)(v59)) + v58;
                    v71 = (uint64_t)v68 << 3;
                    do {
                        v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v70)) + 464)));
                        *(ptr_u *)v70 = v72;
                        if (v72 != NULL) {
                            sub_1450caf90(v72, v70);
                        }
                        v70 = ((char *)(v70)) + 8;
                        v71 = v71 - 8;
                    } while (v71 != 0);
                    *(uint32_u *)v63 = v68;
                continue_142809d7d:
                    v55 = v55 + 1;
                    *(uint32_u *)(((char *)(v60)) + 448) = *(uint32_u *)(((char *)(v60)) + 912);
                    *(uint128_t *)(((char *)(v60)) + 432) = *(uint128_t *)(((char *)(v60)) + 896);
                    v73 = (uint32_t)*(uint16_u *)&g_148efe8f0 - 1;
                    v58 = v58 + 464;
                } while (v73 > (int32_t)v55);
                v57 = v73;
            }
            *(uint16_u *)&g_148efe8f0 = v57;
        }
    }
L_b78:
    if (*(uint8_t *)&g_148efe8e0 == 0) {
        v74 = *(uint16_u *)&g_148efe8f0;
        if (v74 != 0) {
            v75 = ((struct s_14280a330_0 *)(*(ptr_u *)&g_148efe8e8));
            sub_14280a330(v75, ((struct s_14280a330_0 *)(((char *)((void *)v75)) + (uint64_t)v74 * 464)), v74);
        }
        *(uint8_t *)&g_148efe8e0 = 1;
    }
    *(uint32_u *)a1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1cd8))); return;
}

void sub_14280a060(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 364;
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(v1))) == 0) {
        return;
    }
    sub_14025cfe0(((struct s_14025cfe0_0 *)(v1))); return;
}

void sub_14280a090(struct s_14280a090_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14280a090_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x150_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            a1->f0x150_32 = 0x1ffff;
        }
    }
    return;
}

void sub_14280a110(struct s_14280a110_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14280caa0_0 *v4;

    v1 = a1->f0x18c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 400)));
        if (v4 != NULL) {
            sub_14280caa0(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_14280a150(void *a1)
{
    void *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v10, v13;
    uint8_t v4;
    struct s_14280a150_32 *v6;
    uint16_t v8;
    struct s_14280a150_33 *v9, *v11;
    int64_t v12;

    v1 = ((char *)(a1)) + 4;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    v6 = NULL;
    do {
        v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 8);
        if (v7 == 0) goto continue_b11;
        v8 = *(uint16_u *)&g_148efe8f0;
        if (v8 == 0) goto continue_b11;
        v9 = ((struct s_14280a150_33 *)(*(ptr_u *)&g_148efe8e8));
        v10 = v8;
        v11 = v9;
        v12 = v8;
        do {
            v10 = v10 >> 1;
            v13 = v10 * 464;
            if (*(uint32_u *)(((char *)((void *)v11)) + v13) < v7) {
                v10 = ~v10 + v12;
                v11 = ((struct s_14280a150_33 *)(((char *)((void *)v11)) + 464 + v13));
            }
            v12 = v10;
        } while (v12 > 0);
        if ((uint64_t)v11 != (uint64_t)v9 + (uint64_t)v8 * 464 && v11->f0x0_32 == v7) {
            v6 = ((struct s_14280a150_32 *)(((char *)((void *)v11)) + 16));
            sub_14280a060(v6);
            sub_14280a090(((struct s_14280a090_0 *)(v6)));
            v5 = *(uint32_u *)v1;
            v4 = v4 | v11->f0x1b4_8;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v5);
    if (v6 != NULL) {
        sub_14280c940(v6);
        if (v6->f0x1a4_8 == 0 && ((v4 ^ 1) & 1) == 0) {
            sub_14280c950(v6); return;
        }
    }
    return;
}

void sub_14280a250(struct s_14280a250_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v7;
    struct s_141479730_1 *v5;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_88[49];

    v1 = a1->f0x18c_32;
    v2 = ((char *)((void *)a1)) + 400;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_88[32] = 0xbf800000;
            *(uint8_t *)&local_88[36] = 0;
            *(uint64_u *)&local_88[40] = 0xbf800000;
            *(uint8_t *)&local_88[48] = 0;
            sub_1428071b0(((struct s_141479730_0 *)(&g_1478b1d10)), v5, ((struct s_141479730_2 *)(local_88)));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_14280c860(a1->f0x148_32);
    v6 = a1->f0x18c_32;
    if (v6 == 0) {
        a1->f0x18c_32 = 0;
        return;
    }
    v7 = (uint64_t)v6 << 3;
    do {
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v8 != NULL) {
            sub_1450cb0e0(v8, v2);
        }
        *(uint64_u *)v2 = 0;
        v2 = ((char *)(v2)) + 8;
        v7 = v7 - 8;
    } while (v7 != 0);
    a1->f0x18c_32 = 0;
    return;
}

void sub_14280a330(struct s_14280a330_0 *a1, struct s_14280a330_0 *a2, int64_t a3)
{
    struct s_14280a330_0 *v1, *v81, *v97, *v100, *v101, *v103, *v104, *v107, *v108, *v111, *v112, *v113,
        *v114, *v132, *v150, *v162;
    int64_t v2, v3, v4, v20;
    void *v5, *v7, *v8, *v18, *v25, *v27, *v28, *v29, *v30, *v33, *v34, *v35, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v46, *v52, *v55, *v56, *v57, *v63, *v64, *v65, *v67, *v68, *v77, *v84,
        *v87, *v92, *v93, *v95, *v116, *v119, *v127, *v134, *v135, *v139, *v141, *v145, *v148, *v153,
        *v156, *v157, *v159, *v160, *v161, *v163, *v164, *v165, *v169, *v172, *v173, *v175, *v178, *v188,
        *v189, *v190, *v192, *v194, *v199;
    uint64_t v6, v13, v14, v15, v17, v22, v23, v47, v48, v49, v51, v73, v74, v76, v78, v82, v83, v88,
        v102, v122, v123, v124, v126, v137, v138, v142, v143, v144, v147, v170, v174, v176, v177, v196,
        v197;
    uint128_t v9, v31, v117;
    struct s_14280a330_39 *v10;
    v256_t v11, v12, v36, v45, v66, v69, v120, v121, v158, v166, v167, v191, v193;
    struct s_1450caf90_0 *v16;
    struct s_1450cb0e0_0 *v19;
    uint32_t v21, v26, v72, v79, v80, v85, v86, v89, v91, v94, v96, v98, v99, v105, v106, v109, v110,
        v115, v129, v130, v131, v133, v136, v151, v152, v168, v195;
    struct s_1450cb0e0_0 *v24;
    struct s_145072400_0 *v32;
    struct s_1450caf90_0 *v50;
    struct s_1450cb0e0_0 *v53;
    struct s_14280a330_40 *v54;
    struct s_14280a330_41 *v58;
    struct s_14280a330_42 *v59;
    struct s_14280a330_43 *v60;
    struct s_14280a330_44 *v61;
    struct s_14280a330_45 *v62;
    struct s_14280c090_0 *v70;
    struct s_14280a330_46 *v71;
    struct s_1450cb0e0_0 *v75;
    struct s_14280a330_32 *v90;
    struct s_14280a330_33 *v118;
    struct s_1450caf90_0 *v125;
    struct s_1450cb0e0_0 *v128;
    struct s_1450cb0e0_0 *v140;
    struct s_1450caf90_0 *v146;
    struct s_1450cb0e0_0 *v149;
    struct s_14280a330_38 *v154;
    struct s_1453c60b0_1 *v155;
    struct s_1450cb0e0_0 *v171;
    struct s_1450caf90_0 *v179;
    struct s_1450cb0e0_0 *v180;
    struct s_1403c9020_0 *v181;
    struct s_14280a330_34 *v182;
    struct s_14280a330_35 *v183;
    struct s_1453c60b0_0 *v184;
    struct s_14280a330_36 *v185;
    struct s_14280a330_37 *v186;
    struct s_1453c60b0_0 *v187;
    struct s_1450cb0e0_0 *v198;
    uint8_t local_308[224];
    uint8_t local_228[20];
    uint8_t local_210[44];
    uint8_t local_1d8[21];
    uint8_t local_1c0[32];
    uint8_t local_198[24];
    uint8_t local_180[48];
    uint8_t local_148[65];
    uint8_t local_f8[32];
    uint8_t local_d8[20];
    uint8_t local_c4[48];
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[20];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 15312) {
        v1 = a2;
        do {
            *(ptr_u *)&local_308[40] = v1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (v2 >> 4) * 3816567739388183093;
            v4 = v3 >> 1;
            if (a3 < 1) {
                if (v4 >= 1) {
                    v5 = ((char *)((void *)a1)) + v4 * 464 - 48;
                    for (;;) {
                        v6 = v4 - 1;
                        *(uint64_u *)&local_308[40] = v6;
                        v7 = ((char *)((void *)a1)) + v6 * 464;
                        *(ptr_u *)&local_308[48] = v7;
                        *(uint32_u *)local_228 = *(uint32_u *)v7;
                        *(uint32_u *)&local_228[16] = *(uint32_u *)(((char *)(v7)) + 16);
                        v8 = ((char *)(v7)) + 24;
                        *(uint128_u *)local_210 = *(uint128_u *)v8;
                        *(uint128_u *)v8 = 0;
                        v9 = *(uint128_u *)(((char *)(v7)) + 40);
                        *(uint128_u *)&local_210[28] = *(uint128_u *)(((char *)(v7)) + 52);
                        *(uint128_u *)&local_210[16] = v9;
                        sub_145072400(((struct s_1400ff690_0 *)(local_1d8)), ((struct s_1404e9720_34 *)(((char *)(v7)) + 80)));
                        v10 = ((struct s_14280a330_39 *)(*(ptr_u *)&local_308[48]));
                        sub_145072400(((struct s_1400ff690_0 *)(local_198)), ((struct s_1404e9720_34 *)(((char *)(v7)) + 144)));
                        v11 = *(v256_u *)(((char *)(v7)) + 241);
                        *(v256_u *)local_148 = *(v256_u *)(((char *)(v7)) + 224);
                        *(v256_u *)&local_148[17] = v11;
                        *(ptr_u *)&local_180[40] = (void *)&g_1462f9ce8;
                        *(uint8_t *)&local_148[64] = *(uint8_t *)(((char *)(v7)) + 288);
                        *(v256_u *)local_f8 = *(v256_u *)(((char *)(v7)) + 304);
                        *(uint128_t *)local_d8 = *(uint128_t *)(((char *)(v7)) + 336);
                        *(uint32_u *)&local_d8[16] = *(uint32_u *)(((char *)(v7)) + 352);
                        v12 = *(v256_u *)(((char *)(v7)) + 356);
                        *(v256_u *)&local_c4[16] = *(v256_u *)(((char *)(v7)) + 372);
                        *(v256_u *)local_c4 = v12;
                        *(uint64_u *)local_90 = 2;
                        v13 = *(uint64_u *)(((char *)(v7)) + 408);
                        if ((((uint32_t)v13 > 2) | ((uint32_t)(v13 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v13 >> 32) >= 3) {
                                *(uint32_u *)local_90 = (uint32_t)(v13 >> 32);
                            }
                            v14 = (uint64_t)(uint32_t)(v13 >> 32) << 3;
                            v15 = 0;
                            do {
                                v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v5)) + v15)));
                                *(ptr_u *)(local_308 + v15 + 640) = v16;
                                if (v16 != NULL) {
                                    sub_1450caf90(v16, local_88 + v15);
                                }
                                v15 = v15 + 8;
                            } while (v14 != v15);
                            v17 = 0;
                            do {
                                v18 = ((char *)(v5)) + v17;
                                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                                if (v19 != NULL) {
                                    sub_1450cb0e0(v19, v18);
                                }
                                v17 = v17 + 8;
                                *(uint64_u *)v18 = 0;
                            } while (v14 != v17);
                            v10 = ((struct s_14280a330_39 *)(*(ptr_u *)&local_308[48]));
                            v13 = v10->f0x198_64;
                        }
                        *(uint64_u *)local_90 = v13;
                        v10->f0x198_64 = 2;
                        v20 = *(uint64_u *)&local_308[40];
                        *(uint32_u *)&local_78[16] = v10->f0x1c0_32;
                        *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)v10)) + 432);
                        sub_14280c190(a1, v20, v3, ((struct s_14280c190_3 *)(local_228)));
                        v21 = *(uint32_u *)&local_90[4];
                        if (v21 == 0) goto continue_b150;
                        v22 = (uint64_t)local_88;
                        v23 = (uint64_t)v21 << 3;
                        do {
                            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                            if (v24 != NULL) {
                                sub_1450cb0e0(v24, ((void *)(v22)));
                            }
                            *(uint64_u *)v22 = 0;
                            v22 = v22 + 8;
                            v23 = v23 - 8;
                        } while (v23 != 0);
                    continue_b150:
                        *(uint64_u *)local_90 = 2;
                        sub_1403c9020(((struct s_140008d40_0 *)(local_210)));
                        if (__builtin_expect(!!(v4 > 1), 0)) {
                            v4 = *(uint64_u *)&local_308[40];
                            v5 = ((char *)(v5)) - 464;
                        } else {
                            break;
                        }
                    }
                }
                if (v2 < 465) {
                    return;
                }
                *(ptr_u *)&local_308[88] = local_f8;
                *(ptr_u *)&local_308[72] = local_198;
                *(ptr_u *)&local_308[96] = local_148;
                *(ptr_u *)&local_308[160] = local_c4;
                *(ptr_u *)&local_308[136] = ((char *)((void *)a1)) + 40;
                *(ptr_u *)&local_308[168] = local_d8;
                *(ptr_u *)&local_308[152] = local_78;
                *(ptr_u *)&local_308[144] = ((char *)((void *)a1)) + 24;
                *(ptr_u *)&local_308[120] = ((char *)((void *)a1)) + 104;
                *(ptr_u *)&local_308[128] = ((char *)((void *)a1)) + 80;
                *(ptr_u *)&local_308[104] = ((char *)((void *)a1)) + 168;
                *(ptr_u *)&local_308[112] = ((char *)((void *)a1)) + 144;
                *(ptr_u *)&local_308[208] = ((char *)((void *)a1)) + 304;
                *(ptr_u *)&local_308[216] = ((char *)((void *)a1)) + 224;
                *(ptr_u *)&local_308[192] = ((char *)((void *)a1)) + 356;
                *(ptr_u *)&local_308[200] = ((char *)((void *)a1)) + 336;
                *(ptr_u *)&local_308[176] = ((char *)((void *)a1)) + 432;
                *(ptr_u *)&local_308[184] = ((char *)((void *)a1)) + 408;
                for (;;) {
                    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 465) goto continue_b172;
                    v25 = ((char *)((void *)a2)) - 464;
                    v26 = *(uint32_u *)v25;
                    v27 = ((char *)((void *)a2)) - 384;
                    *(ptr_u *)&local_308[48] = v27;
                    *(uint32_u *)local_228 = v26;
                    v28 = ((char *)((void *)a2)) - 448;
                    *(uint32_u *)&local_228[16] = *(uint32_u *)v28;
                    v29 = ((char *)((void *)a2)) - 440;
                    *(uint128_u *)local_210 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = 0;
                    v30 = ((char *)((void *)a2)) - 424;
                    v31 = *(uint128_u *)v30;
                    *(uint128_u *)&local_210[28] = *(uint128_u *)(((char *)((void *)a2)) - 412);
                    *(uint128_u *)&local_210[16] = v31;
                    sub_145072400(((struct s_1400ff690_0 *)(local_1d8)), ((struct s_1404e9720_34 *)(v27)));
                    v32 = ((struct s_1400ff690_0 *)(*(ptr_u *)&local_308[72]));
                    v33 = ((char *)((void *)a2)) - 320;
                    *(ptr_u *)&local_308[40] = v33;
                    sub_145072400(v32, ((struct s_1404e9720_34 *)(v33)));
                    v34 = ((char *)((void *)a2)) - 240;
                    v35 = ((char *)((void *)a2)) - 223;
                    v36 = *(v256_u *)v35;
                    v37 = *(ptr_u *)&local_308[96];
                    v38 = ((char *)((void *)a2)) - 56;
                    *(v256_u *)v37 = *(v256_u *)v34;
                    *(v256_u *)(((char *)(v37)) + 17) = v36;
                    *(ptr_u *)&local_180[40] = (void *)&g_1462f9ce8;
                    v39 = ((char *)((void *)a2)) - 176;
                    *(uint8_t *)&local_148[64] = *(uint8_t *)v39;
                    v40 = ((char *)((void *)a2)) - 160;
                    *(v256_u *)*(uint64_u *)&local_308[88] = *(v256_u *)v40;
                    v41 = ((char *)((void *)a2)) - 128;
                    *(uint128_t *)*(uint64_u *)&local_308[168] = *(uint128_t *)v41;
                    v42 = ((char *)((void *)a2)) - 112;
                    *(uint32_u *)&local_d8[16] = *(uint32_u *)v42;
                    v43 = *(ptr_u *)&local_308[160];
                    v44 = ((char *)((void *)a2)) - 108;
                    v45 = *(v256_u *)v44;
                    v46 = ((char *)((void *)a2)) - 92;
                    *(v256_u *)(((char *)(v43)) + 16) = *(v256_u *)v46;
                    *(v256_u *)v43 = v45;
                    *(uint64_u *)local_90 = 2;
                    v47 = *(uint64_u *)v38;
                    if ((((uint32_t)v47 > 2) | ((uint32_t)(v47 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v47 >> 32) >= 3) {
                            *(uint32_u *)local_90 = (uint32_t)(v47 >> 32);
                        }
                        v48 = (uint64_t)(uint32_t)(v47 >> 32) << 3;
                        v49 = 0;
                        do {
                            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a2)) + v49 - 48)));
                            *(ptr_u *)(local_308 + v49 + 640) = v50;
                            if (v50 != NULL) {
                                sub_1450caf90(v50, local_88 + v49);
                            }
                            v49 = v49 + 8;
                        } while (v48 != v49);
                        v51 = 0xffffffffffffffd0;
                        for (;;) {
                            v52 = ((char *)((void *)a2)) + v51;
                            v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)v52));
                            if (v53 != NULL) {
                                sub_1450cb0e0(v53, v52);
                            }
                            *(uint64_u *)v52 = 0;
                            if (__builtin_expect(!!(v51 - v48 != -56), 1)) {
                                v51 = v51 + 8;
                            } else {
                                break;
                            }
                        }
                        v47 = *(uint64_u *)v38;
                    }
                    *(uint64_u *)local_90 = v47;
                    *(uint64_u *)v38 = 2;
                    v54 = ((struct s_140003340_34 *)(*(ptr_u *)&local_308[152]));
                    *(ptr_u *)&local_308[64] = v38;
                    *(ptr_u *)&local_308[80] = v40;
                    *(ptr_u *)&local_308[56] = v41;
                    v55 = ((char *)((void *)a2)) - 16;
                    v54->f0x10_32 = *(uint32_u *)v55;
                    v56 = ((char *)((void *)a2)) - 32;
                    *(uint128_t *)v54 = *(uint128_t *)v56;
                    *(uint32_u *)v25 = a1->f0x0_32;
                    *(uint32_u *)v28 = a1->f0x10_32;
                    sub_1403c9020(((struct s_140008d40_0 *)(v29)));
                    v57 = *(ptr_u *)&local_308[144];
                    v58 = ((struct s_140003340_34 *)(*(ptr_u *)&local_308[136]));
                    v59 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[48]));
                    *(uint128_u *)v29 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = 0;
                    *(uint32_u *)(((char *)((void *)a2)) - 408) = v58->f0x10_32;
                    v60 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[128]));
                    *(uint128_u *)v30 = *(uint128_u *)v58;
                    *(uint32_u *)(((char *)((void *)a2)) - 404) = a1->f0x3c_32;
                    *(uint32_u *)(((char *)((void *)a2)) - 400) = a1->f0x40_32;
                    v59->f0xd_64 = v60->f0xd_64;
                    *(uint128_t *)v59 = *(uint128_t *)v60;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) - 360)), ((struct s_1400028d0_0 *)(*(uint64_u *)&local_308[120])));
                    v61 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[112]));
                    v62 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[40]));
                    *(uint64_u *)(((char *)((void *)a2)) - 336) = a1->f0x80_64;
                    v62->f0xd_64 = v61->f0xd_64;
                    *(uint128_t *)v62 = *(uint128_t *)v61;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) - 296)), ((struct s_1400028d0_0 *)(*(uint64_u *)&local_308[104])));
                    v63 = *(ptr_u *)&local_308[208];
                    v64 = *(ptr_u *)&local_308[200];
                    *(uint64_u *)(((char *)((void *)a2)) - 272) = a1->f0xc0_64;
                    v65 = *(ptr_u *)&local_308[216];
                    v66 = *(v256_u *)v65;
                    *(v256_u *)v35 = *(v256_u *)(((char *)(v65)) + 17);
                    *(v256_u *)v34 = v66;
                    *(uint8_t *)v39 = a1->f0x120_8;
                    v67 = *(ptr_u *)&local_308[192];
                    *(v256_u *)*(uint64_u *)&local_308[80] = *(v256_u *)v63;
                    v68 = *(ptr_u *)&local_308[184];
                    *(uint128_t *)*(uint64_u *)&local_308[56] = *(uint128_t *)v64;
                    *(uint32_u *)v42 = a1->f0x160_32;
                    v69 = *(v256_u *)v67;
                    v70 = ((struct s_140196350_32 *)(*(ptr_u *)&local_308[64]));
                    *(v256_u *)v46 = *(v256_u *)(((char *)(v67)) + 16);
                    *(v256_u *)v44 = v69;
                    sub_14280c090(v70, v68);
                    v71 = ((struct s_140003340_34 *)(*(ptr_u *)&local_308[176]));
                    *(uint128_t *)v56 = *(uint128_t *)v71;
                    *(uint32_u *)v55 = v71->f0x10_32;
                    sub_14280c190(a1, 0, ((int64_t)((uint64_t)v25 - (uint64_t)a1) >> 4) * 3816567739388183093, ((struct s_14280c190_3 *)(local_228)));
                    v72 = *(uint32_u *)&local_90[4];
                    if (__builtin_expect(!!(v72 != 0), 1)) {
                        v73 = (uint64_t)local_88;
                        v74 = (uint64_t)v72 << 3;
                        do {
                            v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)v73));
                            if (v75 != NULL) {
                                sub_1450cb0e0(v75, ((void *)(v73)));
                            }
                            *(uint64_u *)v73 = 0;
                            v73 = v73 + 8;
                            v74 = v74 - 8;
                        } while (v74 != 0);
                    }
                    *(uint64_u *)local_90 = 2;
                    sub_1403c9020(((struct s_140008d40_0 *)(local_210)));
                continue_b172:
                    a2 = ((struct s_14280a330_0 *)(((char *)((void *)a2)) - 464));
                    if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 464), 1)) {
                        return;
                    }
                }
            }
            v76 = v4 * 464;
            v77 = ((char *)((void *)a2)) - 464;
            *(uint64_u *)&local_308[48] = a3;
            v78 = (uint64_t)v77 - (uint64_t)a1;
            v1 = ((struct s_14280a330_0 *)(((char *)((void *)a1)) + v76));
            if (__builtin_expect(!!((int64_t)v78 < 18561), 0)) {
                v79 = v1->f0x0_32;
                if (v79 >= a1->f0x0_32) {
                    v80 = v79;
                } else {
                    sub_14280bab0(v1, a1);
                    v80 = v1->f0x0_32;
                }
                if (*(uint32_u *)v77 < v80) {
                    sub_14280bab0(((struct s_14280a330_0 *)(v77)), v1);
                    if (v1->f0x0_32 < a1->f0x0_32) {
                        v81 = a1;
                        sub_14280bab0(v1, v81);
                    }
                }
            } else {
                v82 = ((v78 >> 4) * 0x34f72c234f72c235 + 1) >> 3;
                v83 = v82 * 464;
                v84 = ((char *)((void *)a1)) + v83;
                v85 = *(uint32_u *)v84;
                if (v85 >= a1->f0x0_32) {
                    v86 = v85;
                } else {
                    sub_14280bab0(((struct s_14280a330_0 *)(v84)), a1);
                    v86 = *(uint32_u *)v84;
                }
                v87 = ((char *)((void *)a1)) + v82 * 928;
                if (*(uint32_u *)v87 < v86) {
                    sub_14280bab0(((struct s_14280a330_0 *)(v87)), ((struct s_14280a330_0 *)(v84)));
                    if (*(uint32_u *)v84 < a1->f0x0_32) {
                        sub_14280bab0(((struct s_14280a330_0 *)(v84)), a1);
                    }
                }
                *(ptr_u *)&local_308[64] = v84;
                v88 = v82 * 0xfffffffffffffe30;
                v89 = v1->f0x0_32;
                v90 = ((struct s_14280a330_0 *)(((char *)((void *)v1)) + v88));
                if (v89 >= v90->f0x0_32) {
                    v91 = v89;
                } else {
                    *(ptr_u *)&local_308[56] = v90;
                    sub_14280bab0(v1, ((struct s_14280a330_0 *)(*(uint64_u *)&local_308[56])));
                    v91 = v1->f0x0_32;
                    v90 = ((struct s_14280a330_0 *)(*(ptr_u *)&local_308[56]));
                }
                v92 = ((char *)((void *)v1)) + v83;
                if (*(uint32_u *)v92 < v91) {
                    sub_14280bab0(((struct s_14280a330_0 *)(v92)), v1);
                    if (v1->f0x0_32 < v90->f0x0_32) {
                        sub_14280bab0(v1, v90);
                    }
                }
                v93 = ((char *)(v77)) + v88;
                v94 = *(uint32_u *)v93;
                v95 = ((char *)(v77)) + v82 * 0xfffffffffffffc60;
                if (v94 >= *(uint32_u *)v95) {
                    v96 = v94;
                } else {
                    sub_14280bab0(((struct s_14280a330_0 *)(v93)), ((struct s_14280a330_0 *)(v95)));
                    v96 = *(uint32_u *)v93;
                }
                v97 = ((struct s_14280a330_0 *)(*(ptr_u *)&local_308[64]));
                if (*(uint32_u *)v77 < v96) {
                    sub_14280bab0(((struct s_14280a330_0 *)(v77)), ((struct s_14280a330_0 *)(v93)));
                    if (*(uint32_u *)v93 < *(uint32_u *)v95) {
                        sub_14280bab0(((struct s_14280a330_0 *)(v93)), ((struct s_14280a330_0 *)(v95)));
                    }
                }
                v98 = v1->f0x0_32;
                if (v98 >= v97->f0x0_32) {
                    v99 = v98;
                } else {
                    sub_14280bab0(v1, v97);
                    v99 = v1->f0x0_32;
                }
                if (*(uint32_u *)v93 < v99) {
                    sub_14280bab0(((struct s_14280a330_0 *)(v93)), v1);
                    if (v1->f0x0_32 < v97->f0x0_32) {
                        sub_14280bab0(v1, v97);
                    }
                }
            }
            while ((uint64_t)v1 > (uint64_t)a1) {
                v100 = ((struct s_14280a330_0 *)(((char *)((void *)v1)) - 464));
                if (v1->f0x0_32 != v100->f0x0_32) break;
                v1 = v100;
            }
            v101 = ((struct s_14280a330_0 *)(((char *)((void *)a1)) + 464 + v76));
            while ((uint64_t)v101 < (uint64_t)a2) {
                if (v1->f0x0_32 != v101->f0x0_32) break;
                v101 = ((struct s_14280a330_0 *)(((char *)((void *)v101)) + 464));
            }
            v102 = *(uint64_u *)&local_308[48];
            v103 = v101;
            v104 = v1;
            for (;;) {
                if ((uint64_t)v101 < (uint64_t)a2) {
                    v105 = v1->f0x0_32;
                    v106 = v101->f0x0_32;
                    if (v105 >= v106) {
                        if (v105 > v106) goto L_14280a5b8;
                        if (v101 != v103) {
                            sub_14280bab0(v103, v101);
                        }
                        v103 = ((struct s_14280a330_0 *)(((char *)((void *)v103)) + 464));
                    }
                    v101 = ((struct s_14280a330_0 *)(((char *)((void *)v101)) + 464));
                    continue;
                }
            L_14280a5b8:
                if (__builtin_expect(!!((uint64_t)v104 <= (uint64_t)a1), 1)) {
                    v107 = v104;
                } else {
                    v108 = ((struct s_14280a330_0 *)(((char *)((void *)v104)) - 464));
                    for (;;) {
                        v109 = v108->f0x0_32;
                        v110 = v1->f0x0_32;
                        if (v109 < v110) goto continue_b49;
                        v107 = ((struct s_14280a330_0 *)(((char *)((void *)v108)) + 464));
                        if (v110 < v109) goto L_b52;
                        v111 = ((struct s_14280a330_0 *)(((char *)((void *)v1)) - 464));
                        if (v107 != v1) {
                            sub_14280bab0(v111, v108);
                        }
                        v1 = v111;
                    continue_b49:
                        if ((uint64_t)v108 > (uint64_t)a1) {
                            v108 = ((struct s_14280a330_0 *)(((char *)((void *)v108)) - 464));
                        } else {
                            break;
                        }
                    }
                    v107 = v108;
                }
            L_b52:
                if (v101 == a2 && v107 == a1) break;
                if (v107 == a1) {
                    if (v103 != v101) {
                        sub_14280bab0(v1, v103);
                    }
                    v103 = ((struct s_14280a330_0 *)(((char *)((void *)v103)) + 464));
                    sub_14280bab0(v1, v101);
                    v101 = ((struct s_14280a330_0 *)(((char *)((void *)v101)) + 464));
                    v1 = ((struct s_14280a330_0 *)(((char *)((void *)v1)) + 464));
                    v104 = a1;
                } else {
                    v104 = ((struct s_14280a330_0 *)(((char *)((void *)v107)) - 464));
                    if (v101 == a2) {
                        v112 = ((struct s_14280a330_0 *)(((char *)((void *)v1)) - 464));
                        if (v107 != v1) {
                            sub_14280bab0(v104, v112);
                        }
                        v103 = ((struct s_14280a330_0 *)(((char *)((void *)v103)) - 464));
                        sub_14280bab0(v112, v103);
                        v1 = v112;
                    } else {
                        sub_14280bab0(v101, v104);
                        v101 = ((struct s_14280a330_0 *)(((char *)((void *)v101)) + 464));
                    }
                }
            }
            a3 = (v102 >> 2) + (v102 >> 1);
            if (!((int64_t)((uint64_t)v1 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_308[40] - (uint64_t)v103))) {
                sub_14280a330(a1, v1, a3);
                v1 = a2;
                a1 = v103;
            } else {
                sub_14280a330(v103, a2, a3);
                a2 = v1;
                v103 = a1;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 15311);
        a1 = v103;
    }
    if (a1 == a2) {
        return;
    }
    v113 = ((struct s_14280a330_0 *)(((char *)((void *)a1)) + 464));
    if (v113 == a2) {
        return;
    }
    *(ptr_u *)&local_308[64] = local_198;
    *(ptr_u *)&local_308[56] = local_148;
    *(ptr_u *)&local_308[80] = local_f8;
    *(ptr_u *)&local_308[72] = local_d8;
    *(ptr_u *)&local_308[160] = ((char *)((void *)a1)) + 40;
    *(ptr_u *)&local_308[88] = local_180;
    *(ptr_u *)&local_308[168] = ((char *)((void *)a1)) + 24;
    *(ptr_u *)&local_308[144] = ((char *)((void *)a1)) + 104;
    *(ptr_u *)&local_308[152] = ((char *)((void *)a1)) + 80;
    *(ptr_u *)&local_308[128] = ((char *)((void *)a1)) + 168;
    *(ptr_u *)&local_308[136] = ((char *)((void *)a1)) + 144;
    *(ptr_u *)&local_308[112] = ((char *)((void *)a1)) + 304;
    *(ptr_u *)&local_308[120] = ((char *)((void *)a1)) + 224;
    *(ptr_u *)&local_308[96] = ((char *)((void *)a1)) + 880;
    *(ptr_u *)&local_308[104] = ((char *)((void *)a1)) + 336;
    v114 = a1;
    do {
        v115 = v113->f0x0_32;
        *(ptr_u *)&local_308[40] = v114;
        *(uint32_u *)local_228 = v115;
        *(uint32_u *)&local_228[16] = v114->f0x1e0_32;
        v116 = ((char *)((void *)v114)) + 488;
        *(uint128_u *)local_210 = *(uint128_u *)v116;
        *(uint128_u *)v116 = 0;
        v117 = *(uint128_u *)(((char *)((void *)v114)) + 504);
        *(uint128_u *)&local_210[28] = *(uint128_u *)(((char *)((void *)v114)) + 516);
        *(uint128_u *)&local_210[16] = v117;
        sub_145072400(((struct s_1400ff690_0 *)(local_1d8)), ((struct s_1404e9720_34 *)(((char *)((void *)v114)) + 544)));
        sub_145072400(((struct s_1400ff690_0 *)(*(uint64_u *)&local_308[64])), ((struct s_1404e9720_34 *)(*(uint64_u *)&local_308[40] + 608)));
        v118 = ((struct s_14280a330_33 *)(*(ptr_u *)&local_308[40]));
        v119 = *(ptr_u *)&local_308[56];
        v120 = *(v256_u *)(((char *)((void *)v118)) + 705);
        *(v256_u *)v119 = *(v256_u *)(((char *)((void *)v118)) + 688);
        *(v256_u *)(((char *)(v119)) + 17) = v120;
        *(ptr_u *)&local_180[40] = (void *)&g_1462f9ce8;
        *(uint8_t *)&local_148[64] = v118->f0x2f0_8;
        *(v256_u *)*(uint64_u *)&local_308[80] = *(v256_u *)(((char *)((void *)v118)) + 768);
        *(uint128_t *)*(uint64_u *)&local_308[72] = *(uint128_t *)(((char *)((void *)v118)) + 800);
        *(uint32_u *)&local_d8[16] = v118->f0x330_32;
        v121 = *(v256_u *)(((char *)((void *)v118)) + 820);
        *(v256_u *)&local_c4[16] = *(v256_u *)(((char *)((void *)v118)) + 836);
        *(v256_u *)local_c4 = v121;
        *(uint64_u *)local_90 = 2;
        v122 = v118->f0x368_64;
        if ((((uint32_t)v122 > 2) | ((uint32_t)(v122 >> 32) == 0)) == 0) {
            if ((uint32_t)(v122 >> 32) >= 3) {
                *(uint32_u *)local_90 = (uint32_t)(v122 >> 32);
            }
            v123 = (uint64_t)(uint32_t)(v122 >> 32) << 3;
            v124 = 0;
            do {
                v125 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v118)) + v124 + 880)));
                *(ptr_u *)(local_308 + v124 + 640) = v125;
                if (v125 != NULL) {
                    sub_1450caf90(v125, local_88 + v124);
                    v118 = ((struct s_14280a330_33 *)(*(ptr_u *)&local_308[40]));
                }
                v124 = v124 + 8;
            } while (v123 != v124);
            v126 = 880;
            for (;;) {
                v127 = ((char *)((void *)v118)) + v126;
                v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)v127));
                if (v128 != NULL) {
                    sub_1450cb0e0(v128, v127);
                    v118 = ((struct s_14280a330_33 *)(*(ptr_u *)&local_308[40]));
                }
                *(uint64_u *)v127 = 0;
                if (v126 - v123 != 872) {
                    v126 = v126 + 8;
                } else {
                    break;
                }
            }
            v122 = v118->f0x368_64;
        }
        *(uint64_u *)local_90 = v122;
        v118->f0x368_64 = 2;
        *(ptr_u *)&local_308[48] = v113;
        *(uint32_u *)&local_78[16] = v118->f0x390_32;
        *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)v118)) + 896);
        v129 = *(uint32_u *)local_228;
        if (!(v129 >= a1->f0x0_32)) {
            v160 = ((char *)((void *)v118)) + 928;
            v161 = *(ptr_u *)&local_308[96];
            do {
                v162 = ((struct s_14280a330_0 *)(((char *)((void *)v113)) - 464));
                v163 = ((char *)(v160)) - 440;
                v164 = ((char *)(v160)) - 464;
                *(uint32_u *)v164 = v162->f0x0_32;
                *(uint32_u *)(((char *)(v160)) - 448) = *(uint32_u *)(((char *)((void *)v113)) - 448);
                sub_1403c9020(((struct s_140008d40_0 *)(v163)));
                v165 = ((char *)((void *)v113)) - 440;
                *(uint128_u *)v163 = *(uint128_u *)v165;
                *(uint128_u *)v165 = 0;
                *(uint32_u *)(((char *)(v160)) - 408) = *(uint32_u *)(((char *)((void *)v113)) - 408);
                *(uint128_u *)(((char *)(v160)) - 424) = *(uint128_u *)(((char *)((void *)v113)) - 424);
                *(uint32_u *)(((char *)(v160)) - 404) = *(uint32_u *)(((char *)((void *)v113)) - 404);
                *(uint32_u *)(((char *)(v160)) - 400) = *(uint32_u *)(((char *)((void *)v113)) - 400);
                *(uint128_t *)(((char *)(v160)) - 384) = *(uint128_t *)(((char *)((void *)v113)) - 384);
                *(uint64_u *)(((char *)(v160)) - 371) = *(uint64_u *)(((char *)((void *)v113)) - 371);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v160)) - 360)), ((struct s_1400028d0_0 *)(((char *)((void *)v113)) - 360)));
                *(uint64_u *)(((char *)(v160)) - 336) = *(uint64_u *)(((char *)((void *)v113)) - 336);
                *(uint64_u *)(((char *)(v160)) - 307) = *(uint64_u *)(((char *)((void *)v113)) - 307);
                *(uint128_t *)(((char *)(v160)) - 320) = *(uint128_t *)(((char *)((void *)v113)) - 320);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v160)) - 296)), ((struct s_1400028d0_0 *)(((char *)((void *)v113)) - 296)));
                *(uint64_u *)(((char *)(v160)) - 272) = *(uint64_u *)(((char *)((void *)v113)) - 272);
                v166 = *(v256_u *)(((char *)((void *)v113)) - 240);
                *(v256_u *)(((char *)(v160)) - 223) = *(v256_u *)(((char *)((void *)v113)) - 223);
                *(v256_u *)(((char *)(v160)) - 240) = v166;
                *(uint8_t *)(((char *)(v160)) - 176) = *(uint8_t *)(((char *)((void *)v113)) - 176);
                *(v256_u *)(((char *)(v160)) - 160) = *(v256_u *)(((char *)((void *)v113)) - 160);
                *(uint128_t *)(((char *)(v160)) - 128) = *(uint128_t *)(((char *)((void *)v113)) - 128);
                *(uint32_u *)(((char *)(v160)) - 112) = *(uint32_u *)(((char *)((void *)v113)) - 112);
                v167 = *(v256_u *)(((char *)((void *)v113)) - 92);
                *(v256_u *)(((char *)(v160)) - 108) = *(v256_u *)(((char *)((void *)v113)) - 108);
                *(v256_u *)(((char *)(v160)) - 92) = v167;
                v168 = *(uint32_u *)(((char *)(v160)) - 52);
                if (v168 != 0) {
                    v169 = v161;
                    v170 = (uint64_t)v168 << 3;
                    do {
                        v171 = ((struct s_1400016d0_33 *)(*(ptr_u *)v169));
                            if (__builtin_expect(!!(v140 != NULL), 0)) {
                            sub_1450cb0e0(v171, v169);
                        }
                        *(uint64_u *)v169 = 0;
                        v169 = ((char *)(v169)) + 8;
                        v170 = v170 - 8;
                    } while (v170 != 0);
                }
                v172 = ((char *)(v160)) - 56;
                *(uint64_u *)v172 = 2;
                v173 = ((char *)((void *)v113)) - 56;
                v174 = *(uint64_u *)v173;
                if ((((uint32_t)v174 > 2) | ((uint32_t)(v174 >> 32) == 0)) != 0) goto continue_b101;
                if ((uint32_t)(v174 >> 32) >= 3) {
                    *(uint32_u *)v172 = (uint32_t)(v174 >> 32);
                }
                v175 = ((char *)((void *)v113)) - 48;
                v176 = (uint64_t)(uint32_t)(v174 >> 32) << 3;
                v177 = 0;
                do {
                    v178 = ((char *)(v161)) + v177;
                    v179 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v178)) - 464)));
                    *(ptr_u *)v178 = v179;
                    if (v179 != NULL) {
                        sub_1450caf90(v179, v178);
                    }
                    v177 = v177 + 8;
                } while (v176 != v177);
                do {
                    v180 = ((struct s_1400016d0_33 *)(*(ptr_u *)v175));
                    if (v180 != NULL) {
                        sub_1450cb0e0(v180, v175);
                    }
                    *(uint64_u *)v175 = 0;
                    v175 = ((char *)(v175)) + 8;
                    v176 = v176 - 8;
                } while (v176 != 0);
                v174 = *(uint64_u *)v173;
            continue_b101:
                *(uint64_u *)v172 = v174;
                *(uint64_u *)v173 = 2;
                *(uint32_u *)(((char *)(v160)) - 16) = *(uint32_u *)(((char *)((void *)v113)) - 16);
                *(uint128_t *)(((char *)(v160)) - 32) = *(uint128_t *)(((char *)((void *)v113)) - 32);
                v113 = v162;
                v160 = v164;
                v161 = ((char *)(v161)) - 464;
            } while (v113 != a1);
            v181 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_308[168]));
            a1->f0x0_32 = *(uint32_u *)local_228;
            a1->f0x10_32 = *(uint32_u *)&local_228[16];
            sub_1403c9020(v181);
            v182 = ((struct s_140003340_34 *)(*(ptr_u *)&local_308[160]));
            v183 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[152]));
            *(uint128_u *)v181 = *(uint128_u *)local_210;
            *(uint128_u *)local_210 = 0;
            v182->f0x10_32 = *(uint32_u *)&local_210[32];
            *(uint128_u *)v182 = *(uint128_u *)&local_210[16];
            a1->f0x3c_64 = *(uint64_u *)&local_210[36];
            v183->f0xd_64 = *(uint64_u *)&local_1d8[13];
            v184 = ((struct s_1400028d0_0 *)(*(ptr_u *)&local_308[144]));
            *(uint128_t *)v183 = *(uint128_t *)local_1d8;
            sub_1453c60b0(v184, ((struct s_1400028d0_0 *)(local_1c0)));
            v185 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[64]));
            v186 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[136]));
            a1->f0x80_64 = *(uint64_u *)&local_1c0[24];
            v186->f0xd_64 = v185->f0xd_64;
            v187 = ((struct s_1400028d0_0 *)(*(ptr_u *)&local_308[128]));
            *(uint128_t *)v186 = *(uint128_t *)v185;
            sub_1453c60b0(v187, ((struct s_1400028d0_0 *)(*(uint64_u *)&local_308[88])));
            v188 = *(ptr_u *)&local_308[56];
            v189 = *(ptr_u *)&local_308[80];
            a1->f0xc0_64 = *(uint64_u *)&local_180[24];
            v190 = *(ptr_u *)&local_308[120];
            v191 = *(v256_u *)v188;
            v192 = *(ptr_u *)&local_308[72];
            *(v256_u *)(((char *)(v190)) + 17) = *(v256_u *)(((char *)(v188)) + 17);
            *(v256_u *)v190 = v191;
            a1->f0x120_8 = *(uint8_t *)&local_148[64];
            *(v256_u *)*(uint64_u *)&local_308[112] = *(v256_u *)v189;
            *(uint128_t *)*(uint64_u *)&local_308[104] = *(uint128_t *)v192;
            a1->f0x160_32 = *(uint32_u *)&local_d8[16];
            v113 = a1;
        } else {
            v130 = *(uint32_u *)(((char *)((void *)v113)) - 464);
            if (v129 >= v130) {
                v131 = v129;
            } else {
                v132 = ((struct s_14280a330_0 *)(*(ptr_u *)&local_308[48]));
                v133 = v130;
                v113 = ((struct s_14280a330_0 *)(((char *)((void *)v132)) - 464));
                for (;;) {
                    v132->f0x0_32 = v133;
                    v134 = ((char *)((void *)v132)) + 24;
                    v132->f0x10_32 = *(uint32_u *)(((char *)((void *)v132)) - 448);
                    sub_1403c9020(((struct s_140008d40_0 *)(v134)));
                    v135 = ((char *)((void *)v132)) - 440;
                    *(v256_u *)v134 = *(v256_u *)v135;
                    *(uint128_u *)v135 = 0;
                    v132->f0x38_32 = *(uint32_u *)(((char *)((void *)v132)) - 408);
                    v132->f0x3c_64 = *(uint64_u *)(((char *)((void *)v132)) - 404);
                    *(uint128_t *)(((char *)((void *)v132)) + 80) = *(uint128_t *)(((char *)((void *)v132)) - 384);
                    v132->f0x5d_64 = *(uint64_u *)(((char *)((void *)v132)) - 371);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v132)) + 104)), ((struct s_1400028d0_0 *)(((char *)((void *)v132)) - 360)));
                    v132->f0x80_64 = *(uint64_u *)(((char *)((void *)v132)) - 336);
                    *(uint128_t *)(((char *)((void *)v132)) + 144) = *(uint128_t *)(((char *)((void *)v132)) - 320);
                    v132->f0x9d_64 = *(uint64_u *)(((char *)((void *)v132)) - 307);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v132)) + 168)), ((struct s_1400028d0_0 *)(((char *)((void *)v132)) - 296)));
                    v132->f0xc0_64 = *(uint64_u *)(((char *)((void *)v132)) - 272);
                    *(v256_u *)(((char *)((void *)v132)) + 224) = *(v256_u *)(((char *)((void *)v132)) - 240);
                    *(v256_u *)(((char *)((void *)v132)) + 241) = *(v256_u *)(((char *)((void *)v132)) - 223);
                    v132->f0x120_8 = *(uint8_t *)(((char *)((void *)v132)) - 176);
                    *(v256_u *)(((char *)((void *)v132)) + 304) = *(v256_u *)(((char *)((void *)v132)) - 160);
                    *(uint128_t *)(((char *)((void *)v132)) + 336) = *(uint128_t *)(((char *)((void *)v132)) - 128);
                    v132->f0x160_32 = *(uint32_u *)(((char *)((void *)v132)) - 112);
                    *(v256_u *)(((char *)((void *)v132)) + 356) = *(v256_u *)(((char *)((void *)v132)) - 108);
                    *(v256_u *)(((char *)((void *)v132)) + 372) = *(v256_u *)(((char *)((void *)v132)) - 92);
                    v136 = v132->f0x19c_32;
                    if (v136 != 0) {
                        v137 = (uint64_t)v136 << 3;
                        v138 = 880;
                        for (;;) {
                            v139 = ((char *)((void *)v113)) + v138;
                            v140 = ((struct s_1400016d0_33 *)(*(ptr_u *)v139));
                            if (v140 != NULL) {
                                sub_1450cb0e0(v140, v139);
                            }
                            *(uint64_u *)v139 = 0;
                            if (v138 - v137 != 872) {
                                v138 = v138 + 8;
                            } else {
                                break;
                            }
                        }
                    }
                    v132->f0x198_64 = 2;
                    v141 = ((char *)((void *)v132)) - 56;
                    v142 = *(uint64_u *)v141;
                    if ((((uint32_t)v142 > 2) | ((uint32_t)(v142 >> 32) == 0)) != 0) goto continue_b122;
                    if ((uint32_t)(v142 >> 32) >= 3) {
                        v132->f0x198_32 = (uint32_t)(v142 >> 32);
                    }
                    v143 = (uint64_t)(uint32_t)(v142 >> 32) << 3;
                    v144 = 880;
                    for (;;) {
                        v145 = ((char *)((void *)v113)) + v144;
                        v146 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v145)) - 464)));
                        *(ptr_u *)v145 = v146;
                        if (v146 != NULL) {
                            sub_1450caf90(v146, v145);
                        }
                        if (v144 - v143 != 872) {
                            v144 = v144 + 8;
                        } else {
                            break;
                        }
                    }
                    v147 = 416;
                    for (;;) {
                        v148 = ((char *)((void *)v113)) + v147;
                        v149 = ((struct s_1400016d0_33 *)(*(ptr_u *)v148));
                        if (v149 != NULL) {
                            sub_1450cb0e0(v149, v148);
                        }
                        *(uint64_u *)v148 = 0;
                        if (v147 - v143 != 408) {
                            v147 = v147 + 8;
                        } else {
                            break;
                        }
                    }
                    v142 = *(uint64_u *)v141;
                continue_b122:
                    v132->f0x198_64 = v142;
                    *(uint64_u *)v141 = 2;
                    v150 = ((struct s_14280a330_0 *)(((char *)((void *)v113)) - 464));
                    v132->f0x1c0_32 = *(uint32_u *)(((char *)((void *)v132)) - 16);
                    *(uint128_t *)(((char *)((void *)v132)) + 432) = *(uint128_t *)(((char *)((void *)v132)) - 32);
                    v151 = *(uint32_u *)local_228;
                    v152 = v150->f0x0_32;
                    if (v151 < v152) {
                        v133 = v152;
                        v132 = v113;
                        v113 = v150;
                    } else {
                        v131 = v151;
                        break;
                    }
                }
            }
            v113->f0x0_32 = v131;
            v153 = ((char *)((void *)v113)) + 24;
            v113->f0x10_32 = *(uint32_u *)&local_228[16];
            sub_1403c9020(((struct s_140008d40_0 *)(v153)));
            *(uint128_u *)v153 = *(uint128_u *)local_210;
            *(uint128_u *)local_210 = 0;
            v113->f0x38_32 = *(uint32_u *)&local_210[32];
            *(uint128_u *)(((char *)((void *)v113)) + 40) = *(uint128_u *)&local_210[16];
            v113->f0x3c_32 = *(uint32_u *)&local_210[36];
            v113->f0x40_32 = *(uint32_u *)&local_210[40];
            *(uint128_t *)(((char *)((void *)v113)) + 80) = *(uint128_t *)local_1d8;
            v113->f0x5d_64 = *(uint64_u *)&local_1d8[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v113)) + 104)), ((struct s_1400028d0_0 *)(local_1c0)));
            v154 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_308[64]));
            v155 = ((struct s_1400028d0_0 *)(*(ptr_u *)&local_308[88]));
            v113->f0x80_64 = *(uint64_u *)&local_1c0[24];
            v113->f0x9d_64 = v154->f0xd_64;
            *(uint128_t *)(((char *)((void *)v113)) + 144) = *(uint128_t *)v154;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v113)) + 168)), v155);
            v156 = *(ptr_u *)&local_308[80];
            v113->f0xc0_64 = *(uint64_u *)&local_180[24];
            v157 = *(ptr_u *)&local_308[56];
            v158 = *(v256_u *)v157;
            *(v256_u *)(((char *)((void *)v113)) + 241) = *(v256_u *)(((char *)(v157)) + 17);
            *(v256_u *)(((char *)((void *)v113)) + 224) = v158;
            v113->f0x120_8 = *(uint8_t *)&local_148[64];
            v159 = *(ptr_u *)&local_308[72];
            *(v256_u *)(((char *)((void *)v113)) + 304) = *(v256_u *)v156;
            *(uint128_t *)(((char *)((void *)v113)) + 336) = *(uint128_t *)v159;
            v113->f0x160_32 = *(uint32_u *)&local_d8[16];
        }
        v193 = *(v256_u *)local_c4;
        *(v256_u *)(((char *)((void *)v113)) + 372) = *(v256_u *)&local_c4[16];
        *(v256_u *)(((char *)((void *)v113)) + 356) = v193;
        sub_14280c090(((struct s_140196350_32 *)(((char *)((void *)v113)) + 408)), local_90);
        v194 = *(ptr_u *)&local_308[48];
        v113->f0x1c0_32 = *(uint32_u *)&local_78[16];
        *(uint128_t *)(((char *)((void *)v113)) + 432) = *(uint128_t *)local_78;
        v195 = *(uint32_u *)&local_90[4];
        if (v195 == 0) goto continue_b129;
        v196 = (uint64_t)local_88;
        v197 = (uint64_t)v195 << 3;
        do {
            v198 = ((struct s_1400016d0_33 *)(*(ptr_u *)v196));
            if (v198 != NULL) {
                sub_1450cb0e0(v198, ((void *)(v196)));
            }
            *(uint64_u *)v196 = 0;
            v196 = v196 + 8;
            v197 = v197 - 8;
        } while (v197 != 0);
    continue_b129:
        *(uint64_u *)local_90 = 2;
        sub_1403c9020(((struct s_140008d40_0 *)(local_210)));
        v199 = *(ptr_u *)&local_308[40];
        *(uint64_u *)&local_308[96] = *(uint64_u *)&local_308[96] + 464;
        v113 = ((struct s_14280a330_0 *)(((char *)(v194)) + 464));
        v114 = ((struct s_14280a330_0 *)(((char *)(v199)) + 464));
    } while (v113 != a2);
    return;
}

void sub_14280bab0(struct s_14280bab0_0 *a1, struct s_14280bab0_1 *a2)
{
    void *v1, *v2, *v4, *v7, *v10, *v12, *v14, *v16, *v22, *v23, *v25, *v26, *v27, *v28, *v29, *v31, *v33,
        *v34, *v35, *v36, *v37, *v38, *v40, *v41, *v44, *v45, *v46, *v48, *v49;
    uint128_t v3, v5;
    struct s_14280bab0_32 *v6;
    v256_t v8, v9, v11, v13, v32, v39, v47, v50;
    int64_t v15, v17, v18, v52, v53;
    struct s_1450caf90_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1403c9020_0 *v21;
    struct s_14280bab0_33 *v24;
    struct s_14280c090_0 *v30;
    struct s_1403c9020_0 *v42;
    struct s_14280bab0_34 *v43;
    uint32_t v51;
    struct s_1450cb0e0_0 *v54;
    uint8_t local_2b8[164];
    uint8_t local_210[44];
    uint8_t local_1d8[21];
    uint8_t local_1c0[32];
    uint8_t local_198[24];
    uint8_t local_180[48];
    uint8_t local_148[65];
    uint8_t local_f8[32];
    uint8_t local_d8[20];
    uint8_t local_c4[48];
    uint8_t local_90[8];
    uint8_t local_88[36];

    v1 = ((char *)((void *)a1)) + 80;
    *(uint32_u *)&local_2b8[144] = a1->f0x0_32;
    *(uint32_u *)&local_2b8[160] = a1->f0x10_32;
    v2 = ((char *)((void *)a1)) + 24;
    v3 = *(uint128_u *)v2;
    *(ptr_u *)&local_2b8[64] = v2;
    v4 = ((char *)((void *)a1)) + 40;
    *(ptr_u *)&local_2b8[56] = v4;
    *(uint128_u *)local_210 = v3;
    *(uint128_u *)v2 = 0;
    v5 = *(uint128_u *)v4;
    *(uint128_u *)&local_210[28] = *(uint128_u *)(((char *)((void *)a1)) + 52);
    *(uint128_u *)&local_210[16] = v5;
    sub_145072400(((struct s_1400ff690_0 *)(local_1d8)), ((struct s_1404e9720_34 *)(v1)));
    v6 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 144));
    *(ptr_u *)&local_2b8[128] = local_198;
    sub_145072400(((struct s_1400ff690_0 *)(local_198)), v6);
    v7 = ((char *)((void *)a1)) + 224;
    v8 = *(v256_u *)v7;
    v9 = *(v256_u *)(((char *)((void *)a1)) + 241);
    *(ptr_u *)&local_2b8[136] = local_148;
    *(ptr_u *)&local_2b8[40] = ((char *)((void *)a1)) + 408;
    *(v256_u *)local_148 = v8;
    *(v256_u *)&local_148[17] = v9;
    *(ptr_u *)&local_180[40] = (void *)&g_1462f9ce8;
    *(uint8_t *)&local_148[64] = a1->f0x120_8;
    v10 = ((char *)((void *)a1)) + 304;
    v11 = *(v256_u *)v10;
    *(ptr_u *)&local_2b8[120] = local_f8;
    *(ptr_u *)&local_2b8[88] = v10;
    *(ptr_u *)&local_2b8[112] = local_d8;
    v12 = ((char *)((void *)a1)) + 336;
    *(ptr_u *)&local_2b8[80] = v12;
    *(v256_u *)local_f8 = v11;
    *(uint128_t *)local_d8 = *(uint128_t *)v12;
    *(uint32_u *)&local_d8[16] = a1->f0x160_32;
    v13 = *(v256_u *)(((char *)((void *)a1)) + 372);
    *(ptr_u *)&local_2b8[104] = local_c4;
    v14 = ((char *)((void *)a1)) + 356;
    *(ptr_u *)&local_2b8[72] = v14;
    *(ptr_u *)&local_2b8[96] = local_90;
    *(v256_u *)&local_c4[16] = v13;
    *(v256_u *)local_c4 = *(v256_u *)v14;
    *(uint64_u *)local_90 = 2;
    v15 = a1->f0x198_64;
    if ((((uint32_t)v15 > 2) | ((uint32_t)(v15 >> 32) == 0)) == 0) {
        *(ptr_u *)&local_2b8[48] = v6;
        *(ptr_u *)&local_2b8[32] = v7;
        if ((uint32_t)(v15 >> 32) >= 3) {
            *(uint32_u *)local_90 = (uint32_t)(v15 >> 32);
        }
        v16 = ((char *)((void *)a1)) + 416;
        v17 = (uint64_t)(uint32_t)(v15 >> 32) << 3;
        v18 = 0;
        do {
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v16)) + v18)));
            *(ptr_u *)(local_2b8 + v18 + 560) = v19;
            if (v19 != NULL) {
                sub_1450caf90(v19, local_88 + v18);
            }
            v18 = v18 + 8;
        } while (v17 != v18);
        v7 = *(ptr_u *)&local_2b8[32];
        v6 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_2b8[48]));
        do {
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, v16);
            }
            *(uint64_u *)v16 = 0;
            v16 = ((char *)(v16)) + 8;
            v17 = v17 - 8;
        } while (v17 != 0);
        v15 = *(uint64_u *)*(uint64_u *)&local_2b8[40];
    }
    v21 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_2b8[64]));
    v22 = ((char *)((void *)a2)) + 24;
    *(uint64_u *)local_90 = v15;
    a1->f0x198_64 = 2;
    *(ptr_u *)&local_2b8[32] = v22;
    *(uint32_u *)&local_88[32] = a1->f0x1c0_32;
    v23 = ((char *)((void *)a1)) + 432;
    *(uint128_t *)&local_88[16] = *(uint128_t *)v23;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_32 = a2->f0x10_32;
    sub_1403c9020(v21);
    v24 = ((struct s_140003340_34 *)(*(ptr_u *)&local_2b8[56]));
    *(uint128_u *)v21 = *(uint128_u *)v22;
    *(uint128_u *)v22 = 0;
    v24->f0x10_32 = a2->f0x38_32;
    v25 = ((char *)((void *)a2)) + 40;
    *(uint128_u *)v24 = *(uint128_u *)v25;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x5d_64 = a2->f0x5d_64;
    v26 = ((char *)((void *)a2)) + 80;
    *(uint128_t *)v1 = *(uint128_t *)v26;
    v27 = ((char *)((void *)a2)) + 104;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 104)), ((struct s_1400028d0_0 *)(v27)));
    a1->f0x80_64 = a2->f0x80_64;
    v6->f0xd_64 = a2->f0x9d_64;
    v28 = ((char *)((void *)a2)) + 144;
    *(uint128_t *)v6 = *(uint128_t *)v28;
    v29 = ((char *)((void *)a2)) + 168;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 168)), ((struct s_1400028d0_0 *)(v29)));
    v30 = ((struct s_140196350_32 *)(*(ptr_u *)&local_2b8[40]));
    a1->f0xc0_64 = a2->f0xc0_64;
    v31 = ((char *)((void *)a2)) + 224;
    v32 = *(v256_u *)v31;
    v33 = ((char *)((void *)a2)) + 241;
    *(v256_u *)(((char *)(v7)) + 17) = *(v256_u *)v33;
    *(v256_u *)v7 = v32;
    v34 = ((char *)((void *)a2)) + 408;
    a1->f0x120_8 = a2->f0x120_8;
    v35 = ((char *)((void *)a2)) + 304;
    *(v256_u *)*(uint64_u *)&local_2b8[88] = *(v256_u *)v35;
    v36 = ((char *)((void *)a2)) + 336;
    *(uint128_t *)*(uint64_u *)&local_2b8[80] = *(uint128_t *)v36;
    a1->f0x160_32 = a2->f0x160_32;
    v37 = *(ptr_u *)&local_2b8[72];
    v38 = ((char *)((void *)a2)) + 356;
    v39 = *(v256_u *)v38;
    v40 = ((char *)((void *)a2)) + 372;
    *(v256_u *)(((char *)(v37)) + 16) = *(v256_u *)v40;
    *(v256_u *)v37 = v39;
    sub_14280c090(v30, v34);
    v41 = ((char *)((void *)a2)) + 432;
    v42 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_2b8[32]));
    *(uint128_t *)v23 = *(uint128_t *)v41;
    a1->f0x1c0_32 = a2->f0x1c0_32;
    a2->f0x0_32 = *(uint32_u *)&local_2b8[144];
    a2->f0x10_32 = *(uint32_u *)&local_2b8[160];
    sub_1403c9020(v42);
    *(uint128_u *)local_210 = 0;
    *(uint128_u *)v22 = *(uint128_u *)local_210;
    a2->f0x38_32 = *(uint32_u *)&local_210[32];
    *(uint128_u *)v25 = *(uint128_u *)&local_210[16];
    a2->f0x3c_64 = *(uint64_u *)&local_210[36];
    a2->f0x5d_64 = *(uint64_u *)&local_1d8[13];
    *(uint128_t *)v26 = *(uint128_t *)local_1d8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v27)), ((struct s_1400028d0_0 *)(local_1c0)));
    v43 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_2b8[128]));
    a2->f0x80_64 = *(uint64_u *)&local_1c0[24];
    a2->f0x9d_64 = v43->f0xd_64;
    *(uint128_t *)v28 = *(uint128_t *)v43;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v29)), ((struct s_1400028d0_0 *)(local_180)));
    v44 = *(ptr_u *)&local_2b8[120];
    v45 = *(ptr_u *)&local_2b8[104];
    a2->f0xc0_64 = *(uint64_u *)&local_180[24];
    v46 = *(ptr_u *)&local_2b8[136];
    v47 = *(v256_u *)v46;
    *(v256_u *)v33 = *(v256_u *)(((char *)(v46)) + 17);
    *(v256_u *)v31 = v47;
    a2->f0x120_8 = *(uint8_t *)&local_148[64];
    v48 = *(ptr_u *)&local_2b8[112];
    v49 = *(ptr_u *)&local_2b8[96];
    *(v256_u *)v35 = *(v256_u *)v44;
    *(uint128_t *)v36 = *(uint128_t *)v48;
    a2->f0x160_32 = *(uint32_u *)&local_d8[16];
    v50 = *(v256_u *)v45;
    *(v256_u *)v40 = *(v256_u *)(((char *)(v45)) + 16);
    *(v256_u *)v38 = v50;
    sub_14280c090(((struct s_140196350_32 *)(v34)), v49);
    *(uint128_t *)v41 = *(uint128_t *)&local_88[16];
    a2->f0x1c0_32 = *(uint32_u *)&local_88[32];
    v51 = *(uint32_u *)&local_90[4];
    if (v51 != 0) {
        v52 = (uint64_t)local_88;
        v53 = (uint64_t)v51 << 3;
        do {
            v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)v52));
            if (v54 != NULL) {
                sub_1450cb0e0(v54, ((void *)(v52)));
            }
            *(uint64_u *)v52 = 0;
            v52 = v52 + 8;
            v53 = v53 - 8;
        } while (v53 != 0);
    }
    *(uint64_u *)local_90 = 2;
    sub_1403c9020(((struct s_140008d40_0 *)(local_210)));
    return;
}

struct s_14280c090_0 *sub_14280c090(struct s_14280c090_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v7, *v11, *v13;
    uint64_t v3, v5, v6, v8, v9, v12;
    struct s_1450cb0e0_0 *v4;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v14;

    if (a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 8;
        v3 = (uint64_t)v1 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a1->f0x0_64 = 2;
    v5 = *(uint64_u *)a2;
    if ((((uint32_t)v5 > 2) | ((uint32_t)(v5 >> 32) == 0)) != 0) {
        v6 = v5;
    } else {
        if ((uint32_t)(v5 >> 32) >= 3) {
            a1->f0x0_32 = (uint32_t)(v5 >> 32);
        }
        v7 = ((char *)((void *)a1)) + 8;
        v8 = (uint64_t)(uint32_t)(v5 >> 32) << 3;
        v9 = 0;
        do {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a2)) + v9 + 8)));
            v11 = ((char *)(v7)) + v9;
            *(ptr_u *)v11 = v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, v11);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v12 = 8;
        for (;;) {
            v13 = ((char *)(a2)) + v12;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v13);
            }
            *(uint64_u *)v13 = 0;
            if (v12 != v8) {
                v12 = v12 + 8;
            } else {
                break;
            }
        }
        v6 = *(uint64_u *)a2;
    }
    a1->f0x0_64 = v6;
    *(uint64_u *)a2 = 2;
    return a1;
}

void sub_14280c190(void *a1, int64_t a2, uint64_t a3, struct s_14280c190_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v21;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v11, *v14, *v15, *v16, *v17, *v18, *v22, *v24, *v25, *v26, *v29, *v30,
        *v31;
    v256_t v12, v13, v19, v20, v27, v28, v32, v33;
    uint32_t v23;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3 - 1;
    local_70 = (uint64_t)a4;
    local_60 = a3;
    local_78 = a2;
    local_68 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(((char *)(a1)) + v6 * 464) >= *(uint32_u *)(((char *)(a1)) + v3 * 464)) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + v3 * 464;
            v8 = ((char *)(v7)) + 104;
            v9 = ((char *)(a1)) + v4 * 464;
            v10 = ((char *)(v9)) + 24;
            *(uint32_u *)v9 = *(uint32_u *)v7;
            *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v7)) + 16);
            sub_1403c9020(((struct s_140008d40_0 *)(v10)));
            v11 = ((char *)(v7)) + 24;
            *(uint128_u *)v10 = *(uint128_u *)v11;
            *(uint128_u *)v11 = 0;
            *(uint32_u *)(((char *)(v9)) + 56) = *(uint32_u *)(((char *)(v7)) + 56);
            *(uint128_u *)(((char *)(v9)) + 40) = *(uint128_u *)(((char *)(v7)) + 40);
            *(uint64_u *)(((char *)(v9)) + 60) = *(uint64_u *)(((char *)(v7)) + 60);
            *(uint128_t *)(((char *)(v9)) + 80) = *(uint128_t *)(((char *)(v7)) + 80);
            *(uint64_u *)(((char *)(v9)) + 93) = *(uint64_u *)(((char *)(v7)) + 93);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v9)) + 104)), ((struct s_1400028d0_0 *)(v8)));
            *(uint64_u *)(((char *)(v9)) + 128) = *(uint64_u *)(((char *)(v7)) + 128);
            *(uint64_u *)(((char *)(v9)) + 157) = *(uint64_u *)(((char *)(v7)) + 157);
            *(uint128_t *)(((char *)(v9)) + 144) = *(uint128_t *)(((char *)(v7)) + 144);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v9)) + 168)), ((struct s_1400028d0_0 *)(((char *)(v7)) + 168)));
            *(uint64_u *)(((char *)(v9)) + 192) = *(uint64_u *)(((char *)(v7)) + 192);
            v12 = *(v256_u *)(((char *)(v7)) + 224);
            *(v256_u *)(((char *)(v9)) + 241) = *(v256_u *)(((char *)(v7)) + 241);
            *(v256_u *)(((char *)(v9)) + 224) = v12;
            *(uint8_t *)(((char *)(v9)) + 288) = *(uint8_t *)(((char *)(v7)) + 288);
            *(v256_u *)(((char *)(v9)) + 304) = *(v256_u *)(((char *)(v7)) + 304);
            *(uint128_t *)(((char *)(v9)) + 336) = *(uint128_t *)(((char *)(v7)) + 336);
            *(uint32_u *)(((char *)(v9)) + 352) = *(uint32_u *)(((char *)(v7)) + 352);
            v13 = *(v256_u *)(((char *)(v7)) + 372);
            *(v256_u *)(((char *)(v9)) + 356) = *(v256_u *)(((char *)(v7)) + 356);
            *(v256_u *)(((char *)(v9)) + 372) = v13;
            sub_14280c090(((struct s_140196350_32 *)(((char *)(v9)) + 408)), ((char *)(v7)) + 408);
            *(uint128_t *)(((char *)(v9)) + 432) = *(uint128_t *)(((char *)(v7)) + 432);
            *(uint32_u *)(((char *)(v9)) + 448) = *(uint32_u *)(((char *)(v7)) + 448);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v14 = ((char *)(a1)) + v2 * 464;
        v15 = ((char *)(v14)) + 24;
        v16 = ((char *)(a1)) + v1 * 464;
        v17 = ((char *)(v16)) + 104;
        *(uint32_u *)v14 = *(uint32_u *)v16;
        *(uint32_u *)(((char *)(v14)) + 16) = *(uint32_u *)(((char *)(v16)) + 16);
        sub_1403c9020(((struct s_140008d40_0 *)(v15)));
        v18 = ((char *)(v16)) + 24;
        *(uint128_u *)v15 = *(uint128_u *)v18;
        *(uint128_u *)v18 = 0;
        *(uint32_u *)(((char *)(v14)) + 56) = *(uint32_u *)(((char *)(v16)) + 56);
        *(uint128_u *)(((char *)(v14)) + 40) = *(uint128_u *)(((char *)(v16)) + 40);
        *(uint64_u *)(((char *)(v14)) + 60) = *(uint64_u *)(((char *)(v16)) + 60);
        *(uint128_t *)(((char *)(v14)) + 80) = *(uint128_t *)(((char *)(v16)) + 80);
        *(uint64_u *)(((char *)(v14)) + 93) = *(uint64_u *)(((char *)(v16)) + 93);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v14)) + 104)), ((struct s_1400028d0_0 *)(v17)));
        *(uint64_u *)(((char *)(v14)) + 128) = *(uint64_u *)(((char *)(v16)) + 128);
        *(uint64_u *)(((char *)(v14)) + 157) = *(uint64_u *)(((char *)(v16)) + 157);
        *(uint128_t *)(((char *)(v14)) + 144) = *(uint128_t *)(((char *)(v16)) + 144);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v14)) + 168)), ((struct s_1400028d0_0 *)(((char *)(v16)) + 168)));
        *(uint64_u *)(((char *)(v14)) + 192) = *(uint64_u *)(((char *)(v16)) + 192);
        v19 = *(v256_u *)(((char *)(v16)) + 224);
        *(v256_u *)(((char *)(v14)) + 241) = *(v256_u *)(((char *)(v16)) + 241);
        *(v256_u *)(((char *)(v14)) + 224) = v19;
        *(uint8_t *)(((char *)(v14)) + 288) = *(uint8_t *)(((char *)(v16)) + 288);
        *(v256_u *)(((char *)(v14)) + 304) = *(v256_u *)(((char *)(v16)) + 304);
        *(uint128_t *)(((char *)(v14)) + 336) = *(uint128_t *)(((char *)(v16)) + 336);
        *(uint32_u *)(((char *)(v14)) + 352) = *(uint32_u *)(((char *)(v16)) + 352);
        v20 = *(v256_u *)(((char *)(v16)) + 372);
        *(v256_u *)(((char *)(v14)) + 356) = *(v256_u *)(((char *)(v16)) + 356);
        *(v256_u *)(((char *)(v14)) + 372) = v20;
        sub_14280c090(((struct s_140196350_32 *)(((char *)(v14)) + 408)), ((char *)(v16)) + 408);
        *(uint128_t *)(((char *)(v14)) + 432) = *(uint128_t *)(((char *)(v16)) + 432);
        *(uint32_u *)(((char *)(v14)) + 448) = *(uint32_u *)(((char *)(v16)) + 448);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v21 = (v3 - 1) >> 1;
            v22 = ((char *)(a1)) + v21 * 464;
            v23 = *(uint32_u *)v22;
            if (v23 >= a4->f0x0_32) break;
            v24 = ((char *)(a1)) + v3 * 464;
            v25 = ((char *)(v24)) + 24;
            *(uint32_u *)v24 = v23;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)(((char *)(v22)) + 16);
            sub_1403c9020(((struct s_140008d40_0 *)(v25)));
            v26 = ((char *)(v22)) + 24;
            *(uint128_u *)v25 = *(uint128_u *)v26;
            *(uint128_u *)v26 = 0;
            *(uint32_u *)(((char *)(v24)) + 56) = *(uint32_u *)(((char *)(v22)) + 56);
            *(uint128_u *)(((char *)(v24)) + 40) = *(uint128_u *)(((char *)(v22)) + 40);
            *(uint64_u *)(((char *)(v24)) + 60) = *(uint64_u *)(((char *)(v22)) + 60);
            *(uint128_t *)(((char *)(v24)) + 80) = *(uint128_t *)(((char *)(v22)) + 80);
            *(uint64_u *)(((char *)(v24)) + 93) = *(uint64_u *)(((char *)(v22)) + 93);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v24)) + 104)), ((struct s_1400028d0_0 *)(((char *)(v22)) + 104)));
            *(uint64_u *)(((char *)(v24)) + 128) = *(uint64_u *)(((char *)(v22)) + 128);
            *(uint64_u *)(((char *)(v24)) + 157) = *(uint64_u *)(((char *)(v22)) + 157);
            *(uint128_t *)(((char *)(v24)) + 144) = *(uint128_t *)(((char *)(v22)) + 144);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v24)) + 168)), ((struct s_1400028d0_0 *)(((char *)(v22)) + 168)));
            *(uint64_u *)(((char *)(v24)) + 192) = *(uint64_u *)(((char *)(v22)) + 192);
            v27 = *(v256_u *)(((char *)(v22)) + 224);
            *(v256_u *)(((char *)(v24)) + 241) = *(v256_u *)(((char *)(v22)) + 241);
            *(v256_u *)(((char *)(v24)) + 224) = v27;
            *(uint8_t *)(((char *)(v24)) + 288) = *(uint8_t *)(((char *)(v22)) + 288);
            *(v256_u *)(((char *)(v24)) + 304) = *(v256_u *)(((char *)(v22)) + 304);
            *(uint128_t *)(((char *)(v24)) + 336) = *(uint128_t *)(((char *)(v22)) + 336);
            *(uint32_u *)(((char *)(v24)) + 352) = *(uint32_u *)(((char *)(v22)) + 352);
            v28 = *(v256_u *)(((char *)(v22)) + 372);
            *(v256_u *)(((char *)(v24)) + 356) = *(v256_u *)(((char *)(v22)) + 356);
            *(v256_u *)(((char *)(v24)) + 372) = v28;
            sub_14280c090(((struct s_140196350_32 *)(((char *)(v24)) + 408)), ((char *)(v22)) + 408);
            *(uint128_t *)(((char *)(v24)) + 432) = *(uint128_t *)(((char *)(v22)) + 432);
            *(uint32_u *)(((char *)(v24)) + 448) = *(uint32_u *)(((char *)(v22)) + 448);
            if (v21 <= a2) goto L_b14;
            v3 = v21;
        }
    }
    v21 = v3;
L_b14:
    v29 = ((char *)(a1)) + v21 * 464;
    v30 = ((char *)(v29)) + 24;
    *(uint32_u *)v29 = a4->f0x0_32;
    *(uint32_u *)(((char *)(v29)) + 16) = a4->f0x10_32;
    sub_1403c9020(((struct s_140008d40_0 *)(v30)));
    v31 = ((char *)((void *)a4)) + 24;
    *(uint128_u *)v30 = *(uint128_u *)v31;
    *(uint128_u *)v31 = 0;
    *(uint32_u *)(((char *)(v29)) + 56) = a4->f0x38_32;
    *(uint128_u *)(((char *)(v29)) + 40) = *(uint128_u *)(((char *)((void *)a4)) + 40);
    *(uint32_u *)(((char *)(v29)) + 60) = a4->f0x3c_32;
    *(uint32_u *)(((char *)(v29)) + 64) = a4->f0x40_32;
    *(uint128_t *)(((char *)(v29)) + 80) = *(uint128_t *)(((char *)((void *)a4)) + 80);
    *(uint64_u *)(((char *)(v29)) + 93) = a4->f0x5d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v29)) + 104)), ((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 104)));
    *(uint64_u *)(((char *)(v29)) + 128) = a4->f0x80_64;
    *(uint64_u *)(((char *)(v29)) + 157) = a4->f0x9d_64;
    *(uint128_t *)(((char *)(v29)) + 144) = *(uint128_t *)(((char *)((void *)a4)) + 144);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v29)) + 168)), ((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 168)));
    *(uint64_u *)(((char *)(v29)) + 192) = a4->f0xc0_64;
    v32 = *(v256_u *)(((char *)((void *)a4)) + 224);
    *(v256_u *)(((char *)(v29)) + 241) = *(v256_u *)(((char *)((void *)a4)) + 241);
    *(v256_u *)(((char *)(v29)) + 224) = v32;
    *(uint8_t *)(((char *)(v29)) + 288) = a4->f0x120_8;
    *(v256_u *)(((char *)(v29)) + 304) = *(v256_u *)(((char *)((void *)a4)) + 304);
    *(uint128_t *)(((char *)(v29)) + 336) = *(uint128_t *)(((char *)((void *)a4)) + 336);
    *(uint32_u *)(((char *)(v29)) + 352) = a4->f0x160_32;
    v33 = *(v256_u *)(((char *)((void *)a4)) + 356);
    *(v256_u *)(((char *)(v29)) + 372) = *(v256_u *)(((char *)((void *)a4)) + 372);
    *(v256_u *)(((char *)(v29)) + 356) = v33;
    sub_14280c090(((struct s_140196350_32 *)(((char *)(v29)) + 408)), ((char *)((void *)a4)) + 408);
    *(uint128_t *)(((char *)(v29)) + 432) = *(uint128_t *)(((char *)((void *)a4)) + 432);
    *(uint32_u *)(((char *)(v29)) + 448) = a4->f0x1c0_32;
    return;
}

void sub_14280c860(uint32_t a1)
{
    uint32_t v1, v6;
    void *v2;
    struct s_14280c860_33 *v3, *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_14280c860_32 *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1d50)));
    if (*(uint8_t *)&g_1478b1d7d == 0) {
        v1 = *(uint32_u *)&g_1478b1d18;
        if (v1 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
        }
        v2 = (void *)(*(uint64_u *)&g_1478b1d10 + ((uint64_t)(a1 % v1) << 3));
        v3 = ((struct s_14280c860_33 *)(*(ptr_u *)v2));
        if (v3 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
        }
        if (v3->f0x0_32 != a1) {
            for (;;) {
                v4 = (struct s_14280c860_33 *)v3->f0x60_64;
                if (v4 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
                }
                if (v4->f0x0_32 != a1) {
                    v3 = v4;
                } else {
                    break;
                }
            }
            v2 = ((char *)((void *)v3)) + 96;
            v3 = v4;
        }
        *(uint64_u *)v2 = v3->f0x60_64;
        v5 = (struct s_1450cb0e0_0 *)v3->f0x38_64;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, ((char *)((void *)v3)) + 56);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 112);
        *(uint32_u *)&g_1478b1d20 = *(uint32_u *)&g_1478b1d20 - 1;
    } else {
        v6 = *(uint32_u *)&g_1478b1d40;
        if (v6 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
        }
        v7 = ((struct s_14280c860_32 *)(*(ptr_u *)(*(uint64_u *)&g_1478b1d38 + ((uint64_t)(a1 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_14280c860_32 *)(v7->f0x90_64))) {
            if (v7->f0x0_32 == a1) {
                *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
                v7->f0x88_8 = v7->f0x88_8 | 1;
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
}

void sub_14280c940(void *a1)
{
    sub_1453219e0(((struct s_14025cfe0_0 *)(((char *)(a1)) + 364))); return;
}

void sub_14280c950(struct s_14280c950_0 *a1)
{
    uint32_t v1, v2, v4, v7, v10;
    struct s_14280c950_32 *v3;
    uint16_t v5;
    struct s_14280c950_33 *v6, *v12;
    uint64_t v8, v9, v11, v14;
    int64_t v13;

    if (a1->f0x1a4_8 == 0) {
        a1->f0x1a4_8 = 1;
        a1->f0x140_32 = *(uint32_u *)&g_14a943768;
        sub_14280a090(((struct s_14280a090_0 *)(a1)));
    }
    v1 = a1->f0x14c_32;
    if ((~v1 & 0x1ffff) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1478b1d00;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_14280c950_32 *)(*(ptr_u *)(*(uint64_u *)&g_1478b1cf8 + ((uint64_t)(v1 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v1 != v3->f0x0_32) goto continue_14280c9cb;
        v4 = v3->f0x8_32;
        if (v4 == 0) break;
        v5 = *(uint16_u *)&g_148efe8f0;
        if (v5 == 0) break;
        v6 = ((struct s_14280c950_33 *)(*(ptr_u *)&g_148efe8e8));
        v7 = a1->f0x148_32;
        v8 = (uint64_t)v5 * 464 + (uint64_t)v6;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)((void *)v3)) + (v9 << 2) + 12);
            if (((v10 == 0) | (v10 == v7)) != 0) goto continue_14280ca7e;
            v11 = v5;
            v12 = v6;
            v13 = v5;
            do {
                v11 = v11 >> 1;
                v14 = v11 * 464;
                if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)v12)) + v14) < v10), 0)) {
                    v11 = ~v11 + v13;
                    v12 = ((struct s_14280c950_33 *)(((char *)((void *)v12)) + 464 + v14));
                }
                v13 = v11;
            } while (v13 > 0);
            if ((uint64_t)v12 == v8 || v12->f0x0_32 != v10) goto continue_14280ca7e;
            if (v12->f0x1b4_8 == 0) {
                v12->f0x1b4_8 = 1;
                v12->f0x150_32 = a1->f0x140_32;
            }
        continue_14280ca7e:
            v9 = v9 + 1;
            if (v9 == v4) {
                return;
            }
        }
    continue_14280c9cb:
        v3 = (struct s_14280c950_32 *)v3->f0x18_64;
    }
    return;
}

void sub_14280caa0(struct s_14280caa0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v29,
        v31, v32, v33, v34;
    void *v3, *v11, *v14, *v23, *v27, *v30;
    uint128_t v8, v12, v24, v28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1d50)));
    v1 = a1->f0x9c_32;
    v2 = *(uint32_u *)&g_1478b1d28;
    if (*(uint8_t *)&g_1478b1d7d == 0) {
        if (v2 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
        }
        v3 = *(ptr_u *)&g_1478b1d30;
        v4 = v2 - 1;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 336;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 20) != v1) goto continue_14280cbf2;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
                    }
                    sub_142804800(((struct s_140003fc0_0 *)(&g_1478b1d28)), v17);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
                continue_14280cbf2:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    } else {
        if (v2 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
        }
        v19 = v2 - 1;
        v20 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v22 = (v21 >> 16) ^ v21;
        v23 = *(ptr_u *)&g_1478b1d30;
        v24 = (uint8_t)v22 & 0x7f;
        v25 = v22 >> 7;
        for (;;) {
            v26 = v25 & v19;
            v27 = ((char *)(v23)) + (uint64_t)v26 * 336;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = ((char *)(v27)) + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 20) != v1) goto continue_14280cb53;
                    v33 = (v26 << 4) | v32;
                    if (v33 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
                    }
                    *(uint32_u *)(((char *)(v23)) + (uint64_t)(v33 >> 4) * 336 + (uint64_t)(v32 & 0xf) * 20 + 24) = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
                continue_14280cb53:
                    v34 = (v31 - 1) & v31;
                    v31 = v34;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1d50))); return;
}

uint64_t sub_14280cc60(void)
{
    return sub_142809720();
}

void sub_14280cc70(struct s_14280cc70_0 *a1)
{
    a1->f0x144_32 = 0;
    return;
}

void sub_14280cc80(struct s_145224ba0_1 *a1)
{
    uint8_t local_48[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), a1);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb5f57685, ((struct s_1404e9720_34 *)(local_48)));
    return;
}

uint64_t sub_14280ccb0(struct class_1462f9210 *a1)
{
    float v1, v3, v4, v5, v6, v7;
    uint128_t v2;
    bool v8;

    v1 = *(float_u *)(g_148efeca4 + ((uint64_t)((uint32_t)a1->f0x129_8 & 1) << 2));
    v2 = sub_14280ec60();
    v3 = a1->f0x120_f32;
    v4 = *(float_u *)&g_14abbef4c;
    v5 = *(float_u *)&g_148efecac;
    v6 = v1 * as_f32((uint32_t)v2);
    if (!(v6 > v3)) {
        if (!(v3 > v6)) {
            return (uint64_t)&g_148efec90;
        }
        v7 = f32_fma(-v5, v4, v3);
        v8 = !(v6 > v7);
    } else {
        v7 = f32_fma(v5, v4, v3);
        v8 = !(v7 > v6);
    }
    a1->f0x120_f32 = v7;
    if (__builtin_expect(!!(v8), 1)) {
        return (uint64_t)&g_148efec90;
    }
    a1->f0x120_f32 = v6;
    return (uint64_t)&g_148efec90;
}

int8_t sub_14280cd40(struct s_14280cd40_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0xda_8 & 8) >> 3;
}

void sub_14280cd60(struct class_1462f9210 *a1, uint128_t a2)
{
    uint8_t v1;
    float v2, v3;
    uint128_t v4;

    if (!(30.0f > a1->f0x124_f32)) {
        v1 = 1;
    } else {
        v2 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0xd8_32) * 0.001f;
        v3 = v2 / f32_min_x86(0.5f, as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(a1)))) * 0.75f);
        v4 = ((fn_t)sub_14061b860(1, 3))(insert128(a2, as_u32(f32_min_x86(v3, 1.0f)), 0, 32), 3);
        a1->f0x124_32 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4)) * 30.0f), 0, 32);
        v1 = 0;
    }
    a1->f0x128_8 = v1;
    return;
}

void sub_14280ce20(struct class_1462f9210 *a1)
{
    uint64_t r12;
    uint8_t v1, v2, v3;
    uint64_t v4, v6, v7, v10, v18, v20;
    uint32_t v5, v9, v12, v13, v16, v19, v21;
    void *v8, *v14, *v15, *v24;
    struct s_14280ce20_32 *v11;
    struct s_14280ce20_35 *v17;
    struct s_14280ce20_33 *v22;
    struct s_14280ce20_34 *v23;
    float v25, v26, v27, v29, v30, v31, v38, v39, v40, v41, v42, v43, v45, v48, v49, v50, v51, v52, v56,
        v57, v58, v59, v60, v61;
    uint128_t v28, v32, v33, v34, v35, v36, v37, v44, v47, v53, v54, v55;
    bool v46;
    uint8_t local_181;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0xa9_8;
    if ((v1 & 2) != 0) {
        v2 = v1;
        v3 = 1;
    } else {
        a1->vt->vf33(a1, &local_16c);
        v4 = sub_140313300(local_16c);
        v2 = a1->f0xa9_8;
        v3 = v4;
    }
    local_180 = 0x3f800000;
    if ((v2 & 2) != 0) {
        v5 = 0;
    } else {
        a1->vt->vf33(a1, &local_170);
        if ((uint8_t)sub_140313300(local_170) == 0) {
            v5 = 0;
        } else {
            a1->vt->vf33(a1, &local_174);
            local_180 = as_u32(1.0f - as_f32((uint32_t)sub_1429126c0(local_174)));
            v5 = (r12 & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_148efe8f0 == 0), 0)) {
        return;
    }
    local_181 = v3;
    local_17c = v5;
    v6 = 440;
    v7 = 0;
    do {
        v8 = (void *)(*(uint64_u *)&g_148efe8e8 + v6);
        v9 = *(uint32_u *)(((char *)(v8)) - 320);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b49;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_b49;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b49;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_b49;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b49;
        v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v8)) - 113) != 1), 0)) {
            if (*(uint8_t *)(((char *)(v15)) + 48) != 4) goto continue_b49;
            v16 = *(uint32_u *)(((char *)(v15)) + 156);
            v17 = (struct s_14280ce20_35 *)sub_1450da490(v16);
            if (v17 == NULL) goto continue_b49;
            v18 = v17->f0x8_64;
            v19 = v17->f0x64_32;
            if ((uint8_t)sub_144e511b0(v18, v19, 2, 0) == 0) {
                v20 = sub_144e511b0(v18, v19, 1, 0);
                v3 = local_181;
                v5 = local_17c;
                if ((uint8_t)v20 == 0) goto continue_b49;
                v21 = v16;
            } else {
                v21 = v16;
                v5 = local_17c;
                v3 = local_181;
            }
        } else {
            v21 = *(uint32_u *)(((char *)(v15)) + 156);
        }
        v22 = (struct s_14280ce20_33 *)sub_144de6230(v21);
        if (v22 != NULL && v22->f0x30_8 == 3) goto continue_b49;
        v23 = (struct s_14280ce20_34 *)sub_14280eb70(*(uint32_u *)(((char *)(v8)) - 384));
        v24 = (void *)a1->f0x108_64;
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            v25 = 1.0f;
        } else {
            v26 = v23->f0x28_f32;
            v27 = v23->f0x2c_f32;
            if (__builtin_expect(!!(v26 > 0.0f || v27 > 0.0f), 1)) {
                v28 = *(uint128_t *)(((char *)(v15)) + 112);
                v29 = f32_min_x86(v26, v27);
                v30 = f32_max_x86(v29, v27);
                v31 = v30 * v30;
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v33 = *(uint128_t *)(((char *)(v24)) + 112);
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v32, v32, 1, 3), v_fneg32x4(v28)));
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                if (v38 > v31) goto continue_b49;
                v39 = v29 * v29;
                v40 = v31 - v39;
                if (v40 != 0.0f) {
                    v41 = v38 - v39;
                    if (v41 != 0.0f) {
                        v42 = v41 / v40;
                        v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
                    } else {
                        v43 = 0.0f;
                    }
                } else {
                    v43 = 0.0f;
                }
                v25 = 1.0f - v43;
            } else {
                v25 = 1.0f;
            }
        }
        *(uint64_u *)local_128 = 0x3f800000;
        *(uint64_u *)&local_128[8] = 0;
        *(uint64_u *)&local_128[24] = 0;
        *(uint64_u *)&local_128[16] = 0x3f80000000000000;
        *(uint64_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[40] = 0x3f800000;
        local_168 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_168, &local_138);
        v44 = local_138;
        local_178 = 0;
        *(uint128_t *)&local_128[48] = v44;
        v45 = v23->f0x24_f32;
        v46 = (uint8_t)v5 == 0;
        if (__builtin_expect(!!(!v46), 0)) {
            v45 = f32_min_x86(as_f32(local_180), v45);
        }
        v47 = *(uint128_t *)v23;
        v48 = v23->f0x10_f32;
        v49 = v23->f0x1c_f32;
        v50 = v23->f0x20_f32;
        v51 = v23->f0x14_f32;
        v52 = v23->f0x18_f32;
        v53 = v_fcmp_oeq32x4(v47, 0);
        if ((~(uint8_t)movemask32x4(v53) & 7) != 0) {
            v54 = (uint32_t)v47;
            v53 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), 0x3f80000000000000, v_fmuladd32x4(0x3f800000, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v44)));
            *(uint128_t *)&local_128[48] = v53;
        }
        if (v51 > 0.0f && v52 > 0.0f && (v49 > 1.0f || v50 > 1.0f)) {
            v55 = VCALL(v15, 66)(v15, &local_138, v53);
            v56 = f32_min_x86(v51, v52);
            v57 = f32_max_x86(v56, v52) - v56;
            if (v57 != 0.0f) {
                v58 = as_f32((uint32_t)v55) - v56;
                if (v58 != 0.0f) {
                    v59 = v58 / v57;
                    v60 = as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59)));
                } else {
                    v60 = 0.0f;
                }
            } else {
                v60 = 0.0f;
            }
            v61 = f32_min_x86(v49, v50);
            v48 = v48 * f32_fma(v60, f32_max_x86(v61, v50) - v61, v61);
        }
        if (__builtin_expect(!!(!v46), 0)) {
            v48 = v48 * as_f32(local_180);
        }
        local_158 = 0x3f80000000000000;
        local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1439ec0f0(((struct s_1407a03d0_1 *)(v8)), local_128, v3, &local_158, ((uint64_t)(&local_148)), f32_min_x86(v25, v45), 1, ((uint64_t)(&g_1462f9478)), ((uint64_t)(&local_178)), v48);
    continue_b49:
        v7 = v7 + 1;
        v6 = v6 + 464;
    } while (v7 < *(uint16_u *)&g_148efe8f0);
    return;
}

void sub_14280d3c0(struct class_1462f9210 *a1)
{
    uint32_t local_14;

    if (__builtin_expect(!!((a1->f0xa9_8 & 2) == 0 && *(uint8_t *)&g_1478b1d7d == 1), 1)) {
        a1->vt->vf33(a1, &local_14);
        if ((uint8_t)sub_140313300(local_14) == 0) {
            sub_14280d440(((struct s_141479730_0 *)(&g_1478b1d10)), 0);
        }
    }
    if (*(uint8_t *)&g_1478b1d7d == 1) {
        sub_14280d660(a1->f0xa9_8, a1->f0xe0_32);
        sub_14280d780(((struct s_141479730_0 *)(&g_1478b1d10)));
    }
    return;
}

void sub_14280d440(struct s_14280d440_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v10, v30, v31, v33;
    uint64_t v3, v6, v12, v13, v32, v35;
    void *v5, *v11, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v34;
    struct s_14280d440_32 *v7, *v9;
    struct s_1450cb0e0_0 *v8;
    struct s_14280d440_33 *v36, *v38;
    struct s_1450cb0e0_0 *v37;

    sub_142805540(a1, 1);
    if (a2 != 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_14280d440_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b8;
            do {
                v8 = (struct s_1450cb0e0_0 *)v7->f0x38_64;
                v9 = (struct s_14280d440_32 *)v7->f0x60_64;
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, ((char *)((void *)v7)) + 56);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 112);
                v4 = v4 - 1;
                v7 = v9;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b8:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    v10 = a1->f0x18_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x20_64;
        v12 = (uint64_t)v10 * 336;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 336;
        } while (v12 != v13);
    }
    a1->f0x1c_32 = 0;
    v30 = a1->f0x30_32;
    v31 = a1->f0x38_32;
    if (((v31 != 0) & (v30 != 0)) != 1) {
        a1->f0x38_32 = 0;
        return;
    }
    v32 = 0;
    v33 = v31;
    do {
        v34 = (void *)a1->f0x28_64;
        v35 = v32 << 3;
        v36 = ((struct s_14280d440_33 *)(*(ptr_u *)(((char *)(v34)) + v35)));
        if (v36 == NULL) goto continue_b52;
        do {
            v37 = (struct s_1450cb0e0_0 *)v36->f0x60_64;
            v38 = (struct s_14280d440_33 *)v36->f0x90_64;
            if (v37 != NULL) {
                sub_1450cb0e0(v37, ((char *)((void *)v36)) + 96);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 160);
            v33 = v33 - 1;
            v36 = v38;
        } while (v36 != NULL);
        v34 = (void *)a1->f0x28_64;
    continue_b52:
        *(uint64_u *)(((char *)(v34)) + v35) = 0;
        v32 = v32 + 1;
    } while (v32 < v30 && v33 != 0);
    a1->f0x38_32 = 0;
    return;
}

void sub_14280d660(uint8_t a1, uint32_t a2)
{
    int32_t v1, v2, v6;
    int64_t v3;
    struct s_14280d660_32 *v4;
    float v5;
    struct s_14280d660_33 *v7;
    uint64_t v8, v10;
    void *v9;
    uint128_t v11, v12;
    int32_t v13, v15;
    bool v14;
    uint128_t local_58;

    if ((a1 & 2) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148efed68;
    v2 = (uint32_t)sub_144dc06d0(a2, *(uint32_u *)&g_14a943768);
    v3 = v2 - v1;
    if (v2 < v1) {
        return;
    }
    v4 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    sub_140bc3240(v4->f0xbf4_32, ((void *)(v4->f0xbf8_64)), 0x78899cb3);
    if (*(uint16_u *)&g_148efe8f0 == 0) {
        return;
    }
    v5 = (float)v3 * 0.001f;
    v6 = 0;
    v7 = (struct s_14280d660_33 *)&g_148efe8e0;
    do {
        v8 = v7->f0x8_64 + (uint64_t)v6 * 464;
        if (*(uint32_u *)(v8 + 412) != 0 || *(uint8_t *)(v8 + 272) != 0) {
            v9 = (void *)(v8 + 16);
            v10 = ((uint64_t)(sub_14280e930(*(uint32_u *)(v8 + 52))));
            ((__regs_t (*)(FD_ANYARGS))sub_14280e9a0)(v5, *(uint32_u *)(v8 + 432),   &v11);
            v12 = (uint32_t)v11;
            local_58 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v10);
            sub_14280ea50(((struct s_1404f6530_35 *)(v9)), &local_58);
        }
        v13 = v6 + 1;
        v14 = v13 >= v7->f0x10_16;
        v15 = v14 ? 0 : v13;
        v7 = v14 ? NULL : v7;
        v6 = v15;
    } while (((v7 != NULL) | (v6 != 0)) != 0);
    return;
}

void sub_14280d780(struct s_14280d780_0 *a1)
{
    uint128_t xmm0;
    int32_t v1, v42, v43, v59, v79, v80;
    float v2, v8, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34,
        v35, v36, v37, v56, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    uint128_t v3, v10, v13, v15, v18, v38, v39, v40, v63, v65;
    void *v4, *v44, *v47, *v55, *v60, *v64, *v81;
    uint64_t v5, v7, v51, v52, v53, v54, v61;
    struct s_14280d780_32 *v6;
    uint32_t v9, v11, v12, v46, v48, v49, v50, v57, v78;
    struct s_14280d780_33 *v14, *v33;
    uint8_t v41;
    int64_t v45, v82;
    bool v58;
    struct s_14280d780_34 *v62;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint32_t local_10c;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!(a1->f0x6d_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778 / (float)(int64_t)(uint64_t)a1->f0x60_32;
    v3 = insert128(xmm0, as_u32(v2), 0, 32);
    if (v1 >= 1) {
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        do {
            v6 = ((struct s_14280d780_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 == NULL) goto continue_14280d819;
            v7 = 0;
            for (;;) {
                if ((v6->f0x44_8 & 1) != 0) {
                    v8 = v6->f0x40_f32;
                    v9 = v6->f0x4c_32;
                    v10 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v8), 0, 32), (uint128_t)as_u32(v8 * *(float_u *)&g_14a943774), v3);
                    if (v9 != 0) {
                        v11 = v6->f0x48_32;
                        if (v11 != 0) {
                            v12 = v11 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778 / as_f32((uint32_t)v10));
                            if (v12 != 0) {
                                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v9, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943768 / (float)(int64_t)(uint64_t)v12)), 0, 32),   &v13);
                                v7 = __clobbered_r9;
                                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v13)), 0, 32);
                            }
                        }
                    }
                    v14 = (struct s_14280d780_33 *)v6->f0x38_64;
                    if (v14 != NULL) {
                        *(v256_u *)local_138 = v256(0, 0, 0, 0);
                        sub_141479990(((void *)(v14->f0x28_64)), local_138);
                        v15 = *(uint128_t *)(((char *)((void *)v6)) + 16);
                        v16 = *(float_u *)local_138;
                        if (!(as_f32((uint32_t)v15) > v16)) {
                            v17 = f32_max_x86(v16 - as_f32((uint32_t)v10), as_f32((uint32_t)v15));
                        } else {
                            v17 = f32_min_x86(as_f32((uint32_t)v10) + v16, as_f32((uint32_t)v15));
                        }
                        v18 = *(uint128_t *)(((char *)((void *)v6)) + 32);
                        *(float_u *)local_138 = v17;
                        v19 = *(float_u *)&local_138[4];
                        v20 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                        if (!(!(v20 > v19))) {
                            v21 = f32_min_x86(as_f32((uint32_t)v10) + v19, v20);
                        } else {
                            v21 = f32_max_x86(v19 - as_f32((uint32_t)v10), v20);
                        }
                        *(float_u *)&local_138[4] = v21;
                        v22 = *(float_u *)&local_138[8];
                        v23 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
                        if (!(v23 > v22)) {
                            v24 = f32_max_x86(v22 - as_f32((uint32_t)v10), v23);
                        } else {
                            v24 = f32_min_x86(as_f32((uint32_t)v10) + v22, v23);
                        }
                        *(float_u *)&local_138[8] = v24;
                        v25 = *(float_u *)&local_138[12];
                        v26 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7));
                        if (!(v26 > v25)) {
                            v27 = f32_max_x86(v25 - as_f32((uint32_t)v10), v26);
                        } else {
                            v27 = f32_min_x86(as_f32((uint32_t)v10) + v25, v26);
                        }
                        *(float_u *)&local_138[12] = v27;
                        v28 = *(float_u *)&local_138[16];
                        if (!(as_f32((uint32_t)v18) > v28)) {
                            v29 = f32_max_x86(v28 - as_f32((uint32_t)v10), as_f32((uint32_t)v18));
                        } else {
                            v29 = f32_min_x86(as_f32((uint32_t)v10) + v28, as_f32((uint32_t)v18));
                        }
                        *(float_u *)&local_138[16] = v29;
                        v30 = *(float_u *)&local_138[20];
                        v31 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                        if (!(v31 > v30)) {
                            v32 = f32_max_x86(v30 - as_f32((uint32_t)v10), v31);
                        } else {
                            v32 = f32_min_x86(as_f32((uint32_t)v10) + v30, v31);
                        }
                        *(float_u *)&local_138[20] = v32;
                        v33 = (struct s_14280d780_33 *)v6->f0x38_64;
                        sub_141479960(((void *)(v33->f0x28_64)), &local_10c);
                        local_13c = v6->f0x30_32;
                        sub_14280de00(&local_13c, &local_10c);
                        v34 = as_f32(local_13c);
                        v35 = as_f32(local_10c);
                        v36 = as_f32((uint32_t)v10) * 0.25f;
                        if (!(v34 > v35)) {
                            v37 = f32_max_x86(v35 - v36, v34);
                        } else {
                            v37 = f32_min_x86(v35 + v36, v34);
                        }
                        v38 = a1->f0x64_32;
                        v39 = *(uint128_t *)local_138;
                        v40 = *(uint128_t *)&local_138[16];
                        v41 = a1->f0x6c_8;
                        local_e8 = v40;
                        local_d8 = v39;
                        sub_1427ffe80(v38, v41, v33, &local_d8, ((uint64_t)(&local_e8)), v37);
                        if ((v_fcmp_une32x4(v39, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, v18)) & 3) != 0) {
                            v7 = __clobbered_r9;
                            goto L_b37;
                        }
                        v7 = __clobbered_r9;
                    }
                    v6->f0x44_8 = v6->f0x44_8 & 0xfe;
                L_b37:
                    v7 = (v7 & 0xffffffffffffff00) | 1;
                }
                v6 = (struct s_14280d780_32 *)v6->f0x60_64;
                if (v6 != NULL) goto continue_b44;
                v42 = a1->f0x8_32;
                v43 = v5 + 1;
                if (v43 >= v42) goto continue_b44;
                v44 = (void *)a1->f0x0_64;
                v45 = (int64_t)v43 + 1;
                for (;;) {
                    v6 = ((struct s_14280d780_32 *)(*(ptr_u *)(((char *)(v44)) + (v45 << 3) - 8)));
                    if (v6 != NULL) break;
                    if (v45 < v42) {
                        v45 = v45 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v45 - 1;
            continue_b44:
                if (v6 == NULL) goto L_b45;
            }
        continue_14280d819:
            v5 = v5 + 1;
        } while ((uint64_t)v1 != v5);
    }
    v7 = 0;
L_b45:
    v46 = a1->f0x18_32;
    v48 = v46 << 4;
    v47 = (void *)a1->f0x20_64;
    if (v48 == 0) {
        v49 = 0;
    } else {
        v49 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 336 + (v49 & 0xf)))) break;
            v50 = v49 + 1;
            if (v48 == v50) {
                v49 = v48;
                break;
            }
            v49 = v50;
        }
    }
    v51 = (uint64_t)(v46 & 0xfffffff) * 336;
    v52 = (uint64_t)(v49 >> 4) * 336 + (v49 & 0xf) * 20;
    if (v52 != v51) {
        v53 = v51 + 16;
        v54 = v52 + 16;
        do {
            v55 = ((char *)(v47)) + v54;
            if (sub_144dd0bd0(*(uint32_u *)v55) == 0) {
                v7 = (uint32_t)v7;
            } else if (*(uint32_u *)(((char *)(v55)) + 4) != 0) {
                v7 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            } else {
                v56 = *(float_u *)(((char *)(v55)) + 8);
                v7 = (__clobbered_r9 & 0xffffffffffffff00) | (((f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56) > 1e-6f) | (uint8_t)v7) & 1);
            }
            if (v49 == v48) {
                v57 = v48;
                goto continue_b64;
            }
            v57 = v49 + 1;
            for (;;) {
                v58 = v57 == v48;
                if (v57 >= v48) {
                    if (v58) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v57 >> 4) * 336 + (v57 & 0xf)))) goto continue_b64;
                v57 = v57 + 1;
            }
            v57 = v48;
        continue_b64:
            v54 = (uint64_t)(v57 >> 4) * 336 + (v57 & 0xf) * 20 + 16;
            v49 = v57;
        } while (v54 != v53);
    }
    sub_144f2b0e0(local_138);
    v59 = a1->f0x30_32;
    if (__builtin_expect(!!(v59 >= 1), 1)) {
        v60 = (void *)a1->f0x28_64;
        v61 = 0;
        for (;;) {
            v62 = ((struct s_14280d780_34 *)(*(ptr_u *)(((char *)(v60)) + (v61 << 3))));
            if (v62 != NULL) break;
            v61 = v61 + 1;
            if ((uint64_t)v59 == v61) goto L_b91;
        }
        v63 = *(uint128_t *)local_138;
        do {
            v64 = ((char *)((void *)v62)) + 16;
            local_f8 = v63;
            ((__regs_t (*)(FD_ANYARGS))sub_14280de60)(&local_f8, v64,   &v65);
            v66 = as_f32((uint32_t)v65) * v62->f0x68_f32;
            v67 = v62->f0x78_f32;
            if (!(v66 > v67)) {
                v68 = f32_max_x86(v67 - v2, v66);
            } else {
                v68 = f32_min_x86(v67 + v2, v66);
            }
            v62->f0x78_f32 = v68;
            v69 = as_f32((uint32_t)v65) * v62->f0x6c_f32;
            v70 = v62->f0x7c_f32;
            if (!(v69 > v70)) {
                v71 = f32_max_x86(v70 - v2, v69);
            } else {
                v71 = f32_min_x86(v70 + v2, v69);
            }
            v62->f0x7c_f32 = v71;
            v72 = as_f32((uint32_t)v65) * v62->f0x70_f32;
            v73 = v62->f0x80_f32;
            if (!(v72 > v73)) {
                v74 = f32_max_x86(v73 - v2, v72);
            } else {
                v74 = f32_min_x86(v73 + v2, v72);
            }
            v62->f0x80_f32 = v74;
            v75 = as_f32((uint32_t)v65) * v62->f0x74_f32;
            v76 = v62->f0x84_f32;
            if (!(v75 > v76)) {
                v77 = f32_max_x86(v76 - v2, v75);
            } else {
                v77 = f32_min_x86(v76 + v2, v75);
            }
            v62->f0x84_f32 = v77;
            v78 = a1->f0x68_32;
            *(float_u *)local_108 = v68;
            *(float_u *)&local_108[4] = v71;
            *(float_u *)&local_108[8] = v74;
            *(float_u *)&local_108[12] = v77;
            sub_14280e130(((struct s_140081150_36 *)(v64)), ((void *)(v62->f0x60_64)), ((struct s_140303700_1 *)(local_108)), v78);
            v62 = (struct s_14280d780_34 *)v62->f0x90_64;
            if (v62 == NULL) {
                v79 = a1->f0x30_32;
                v80 = v61 + 1;
                if (v80 >= v79) continue;
                v81 = (void *)a1->f0x28_64;
                v82 = (int64_t)v80 + 1;
                for (;;) {
                    v62 = ((struct s_14280d780_34 *)(*(ptr_u *)(((char *)(v81)) + (v82 << 3) - 8)));
                    if (v62 != NULL) break;
                    if (v82 < v79) {
                        v82 = v82 + 1;
                    } else {
                        break;
                    }
                }
                v61 = v82 - 1;
            }
        } while (v62 != NULL);
    }
L_b91:
    if (((uint8_t)v7 & 1) != 0) {
        sub_142804320(a1);
    }
    return;
}

void sub_14280de00(void *a1, void *a2)
{
    float v1, v2;
    bool v3, v4, v5, v6;

    v1 = *(float_u *)a1;
    v2 = *(float_u *)a2;
    v3 = f32_lessgreater(v1, 0.0f);
    if (v3 || f32_unordered(v1, 0.0f)) {
        v4 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v4) {
            *(uint32_u *)a2 = 0x3f800000;
            return;
        }
    }
    v5 = f32_unordered(v1, 0.0f);
    if (v3 || v5 || v2 == 0.0f) {
        return;
    }
    v6 = f32_unordered(v2, 1.0f);
    if (!f32_lessgreater(v2, 1.0f) && !v6) {
        *(uint32_u *)a2 = 0;
        return;
    }
    *(uint32_u *)a1 = 0x3f800000;
    return;
}

__regs_t sub_14280de60(void *a1, struct s_14280de60_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11, v13, v14, v15, v18, v19, v20, v21, v24, v25, v28, v29,
        v30, v31, v32, v33, v34, v35, v38, v39, v40;
    float v7, v8, v9, v16, v17, v22, v23, v26, v27, v36, v37;
    uint32_t v12;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    sub_14280e610(((struct s_14025e1e0_0 *)(a2)), ((void *)(a2->f0x50_64)), ((struct s_1401ec2b0_35 *)(local_b8)));
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v3 = *(uint128_t *)&local_b8[48];
    v4 = v_fsub32x4(v1, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7) & (uint32_t)-(int32_t)(1.1754944e-38f <= v7)) + 10.0f;
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v9 * v9), 0)) {
        return __regs(  rax,   0x3f800000);
    }
    v12 = (uint32_t)a2->f0x40_8 - 1;
    if (v12 > 3) {
        rax = v12;
        return __regs(  rax,   0x3f800000);
    }
    rax = *(int32_u *)(g_146750cc8 + ((uint64_t)v12 << 2)) + (uint64_t)g_146750cc8;
    switch ((uint64_t)v12) {
    case 0:
        v13 = v_fsub32x4(v3, v1);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        break;
    case 1:
        v19 = v_fsub32x4(v3, v1);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32);
        v25 = insert128(v24, as_u32(as_f32((uint32_t)v24) - f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6)))), 0, 32);
        v26 = as_f32((uint32_t)v25) + -3.0f;
        if (v26 != 0.0f) {
            v27 = v26 * 0.14285715f;
            return __regs(  rax,   v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x3d99999a3d99999a, 0x3d99999a3d99999a), insert128(0x3f6ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v27), 0.925f, 0.075f)), 0, 32)));
        }
        return __regs(  rax,   0x3d99999a);
    case 2:
        v28 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)&local_b8[16]), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)&local_b8[32]), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
        v33 = v_fmax_x86_32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v2), 0);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
        v26 = as_f32((uint32_t)v25) + -3.0f;
        if (v26 != 0.0f) {
            v27 = v26 * 0.14285715f;
            return __regs(  rax,   v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x3d99999a3d99999a, 0x3d99999a3d99999a), insert128(0x3f6ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v27), 0.925f, 0.075f)), 0, 32)));
        }
        return __regs(  rax,   0x3d99999a);
    case 3:
        v38 = v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)&local_b8[32]);
        local_68 = v_fadd32x4(v38, v3);
        local_58 = v_fsub32x4(v3, v38);
        local_78 = v1;
        v39 = sub_145054730(&local_58, &local_68, &local_78);
        v18 = insert128(v39, as_u32(f32_sqrt(as_f32((uint32_t)v39))), 0, 32);
        break;
    default:
        __unreachable();
    }
    v25 = insert128(v18, as_u32(as_f32((uint32_t)v18) - as_f32((uint32_t)v2)), 0, 32);
    v26 = as_f32((uint32_t)v25) + -3.0f;
    if (v26 != 0.0f) {
        v27 = v26 * 0.14285715f;
        v40 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x3d99999a3d99999a, 0x3d99999a3d99999a), insert128(0x3f6ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v27), 0.925f, 0.075f)), 0, 32));
    } else {
        v40 = 0x3d99999a;
    }
    return __regs(  rax,   v40);
}

void sub_14280e130(struct s_14280e130_0 *a1, void *a2, struct s_14280e130_2 *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v48;
    float v5;
    int32_t v6, v44, v45, v46, v47;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    sub_14280e610(((struct s_14025e1e0_0 *)(a1)), a2, ((struct s_1401ec2b0_35 *)(local_f8)));
    v1 = *(uint128_t *)&local_f8[16];
    v2 = *(uint128_t *)&local_f8[32];
    v3 = *(uint128_t *)&local_f8[48];
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = f32_max_x86(f32_max_x86(f32_max_x86(a3->f0x0_f32, a3->f0x4_f32), a3->f0x8_f32), a3->f0xc_f32);
    sub_1432a88e0();
    v6 = (uint32_t)a1->f0x40_8 - 1;
    if (__builtin_expect(!!(v6 > 3), 0)) {
        return;
    }
    local_18c = as_u32(a4);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = (uint32_t)v11;
    v15 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v22 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v23 = rcpps(v22);
    v24 = v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23));
    v25 = (uint32_t)v21;
    v26 = v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = rsqrtps(v26);
    v28 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fcmp_ugt32x4(v_fadd32x4(v28, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v28, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v30 = v_select32x4(v29, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26), v11, 1, 3), v_shuffle64x2(v11, v20, 1, 2), 2, 0, 6, 4), v_fmul32x4(v24, v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
    v31 = v_select32x4(v29, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v20, 1, 3), v20, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
    v32 = rcpps(v30);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
    v34 = rcpps(v33);
    v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v35, v37)));
    v41 = v_select32x4(v_fcmp_oeq32x4(v30, v36), v_select32x4(v_fcmp_olt32x4(0, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v36), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v31, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40));
    v42 = v_shuffle32x4(v_select32x4(v29, v41, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v22)), v41, 4, 1, 2, 3);
    v43 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    switch ((uint64_t)v6) {
    case 0:
        v44 = local_18c;
        local_138 = v3;
        sub_1432a8900(&local_138, v4, v44, v43);
        break;
    case 1:
        v45 = local_18c;
        local_148 = v4;
        local_168 = v3;
        local_158 = v_fmul32x4(v42, u128(0x42652ee042652ee0, 0x42652ee042652ee0));
        sub_1432a8940(&local_168, &local_158, &local_148, v45, (uint32_t)v43);
        break;
    case 2:
        v46 = local_18c;
        local_108 = v4;
        local_128 = v3;
        local_118 = v_fmul32x4(v42, u128(0x42652ee042652ee0, 0x42652ee042652ee0));
        sub_1432a89c0(&local_128, &local_118, &local_108, v46, (uint32_t)v43);
        break;
    case 3:
        v47 = local_18c;
        v48 = v_fmul32x4(v2, v_shuffle32x4(v4, v4, 2, 2, 6, 6));
        local_178 = v_fadd32x4(v3, v48);
        local_188 = v_fsub32x4(v3, v48);
        sub_1432a8a20(&local_188, &local_178, v4, v47, (uint32_t)v43);
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_14280e610(struct s_14280e610_0 *a1, void *a2, struct s_14280e610_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v29, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53;
    void *v26, *v27, *v28, *v30, *v32, *v34;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v4 & u128(0x100000001, 0x100000001);
    v7 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmuladd32x4(v_fmul32x4(v7, v8), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v_select32x4(v_eq32x4(v6, 0), v10, v9);
    v12 = v_select32x4(v_sub32x4(0, v6), v10, v9);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    v23 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    *(uint128_t *)a3 = v22;
    v24 = v_fmuladd32x4(v17, v21, v_fmul32x4(v23, v19));
    v25 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v23, v21));
    v26 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v26 = v24;
    v27 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v27 = v25;
    if (a2 == NULL) {
        *(uint128_t *)&a3->f0x30_32 = *(uint128_t *)&a1->f0x10_32;
    } else {
        v28 = ((char *)(a2)) + 112;
        v29 = *(uint128_t *)v28;
        v30 = ((char *)(a2)) + 64;
        v31 = *(uint128_t *)v30;
        v32 = ((char *)(a2)) + 80;
        v33 = *(uint128_t *)v32;
        v34 = ((char *)(a2)) + 96;
        v35 = *(uint128_t *)v34;
        v36 = a3->f0x38_32;
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = (uint32_t)v22;
        v39 = (uint32_t)v24;
        v40 = (uint32_t)v25;
        v41 = a3->f0x34_32;
        v42 = a3->f0x30_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v35, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v31)));
        *(uint128_t *)v26 = v_fmuladd32x4(v35, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v31)));
        *(uint128_t *)v27 = v_fmuladd32x4(v35, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v31)));
        v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&a3->f0x30_32 = v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v29))));
        v44 = a1->f0x10_32;
        v45 = *(uint128_t *)v28;
        v46 = a1->f0x14_32;
        v47 = a1->f0x18_32;
        v48 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v34, v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v32, v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v30, v45)));
        v49 = v_shuffle32x4(v48, v45, 0, 1, 2, 7);
        v50 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43), v49));
        v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
        v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45), 0, 1, 2, 7);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&a3->f0x30_32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v52);
    }
    return;
}

void *sub_14280e930(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v5, *v8;
    int64_t v6;

    v1 = *(uint16_u *)&g_148efece8;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_1462f9480);
    }
    v3 = *(ptr_u *)&g_148efece0;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)(v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a1) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((char *)(v8)) + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v5 == a1) {
        v2 = (uint64_t)v5 + 16;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_1462f9480);
    }
    v2 = 0;
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_1462f9480);
}

__regs_t sub_14280e9a0(float a1, uint128_t a2)
{
    uint64_t rax;
    struct s_14280e9a0_32 *v1;
    uint128_t v2, v3, v5, v6;
    float v4;

    v1 = ((struct s_140aca120_1 *)(*(ptr_u *)&g_148efed60));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((float (*)(FD_ANYARGS))sub_14280eb50)(v1->f0x20_64, v1->f0x28_16,   &rax);
        v4 = f32_fma(-as_f32((uint32_t)v3), as_f32((uint32_t)a2), a1);
        v5 = insert128(a2, as_u32(v4), 0, 32);
        if (__builtin_expect(!!(0.0f > v4), 0)) {
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140aca120)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)), as_u128(fmodf(v4, v3)), v5), v1,   &rax,   &v6);
            v2 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
        }
    }
    return __regs(  rax,   v2);
}

void sub_14280ea50(struct s_14280ea50_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x18c_32;
    if (v1 == 0) {
        return;
    }
    sub_14280ea70(((char *)((void *)a1)) + 400, v1, a2); return;
}

void sub_14280ea70(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_141479730_1 *v3;
    uint128_t local_48;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) + v2)));
            local_48 = *(uint128_t *)a3;
            sub_14280ead0(((struct s_141479730_0 *)(&g_1478b1d10)), v3, &local_48, 0);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_14280ead0(struct s_141479730_0 *a1, struct s_141479730_1 *a2, void *a3, uint8_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_14280eaf0(a1, a2, ((struct s_140072420_39 *)(&local_18)), a4);
    return;
}

void sub_14280eaf0(struct s_141479730_0 *a1, struct s_141479730_1 *a2, struct s_14280eaf0_2 *a3, uint8_t a4)
{
    uint8_t local_48[49];

    *(uint32_u *)&local_48[32] = 0xbf800000;
    *(uint32_u *)&local_48[44] = 0;
    *(uint8_t *)&local_48[48] = 0;
    *(uint128_t *)local_48 = insert128(v_shuffle32x4(*(uint128_u *)a3, (uint128_t)a3->f0x4_32, 0, 4, 2, 3), a3->f0x8_64, 64, 64);
    *(uint128_t *)&local_48[16] = 0;
    *(uint8_t *)&local_48[36] = a4;
    *(uint32_u *)&local_48[40] = 0xbf800000;
    sub_141479730(a1, a2, ((struct s_141479730_2 *)(local_48)));
    return;
}

float sub_14280eb50(void *a1, uint16_t a2)
{
    if (a2 == 0) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + (uint64_t)((uint32_t)a2 - 1) * 20);
}

void *sub_14280eb70(uint64_t a1)
{
    v256_t v1;
    uint16_t v2;
    uint64_t v3, v5, v6, v7;
    void *v4, *v8;
    uint32_t v9;

    if (__builtin_expect(!!(*(int32_u *)&g_1478b1db0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478b1db0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1478b1db0 == -1) {
            *(uint128_t *)&g_1478b1d80 = 0;
            v1 = *(v256_t *)&g_1461623c0;
            *(v256_u *)&g_1478b1d90 = v1;
            sub_1455db934(&g_1478b1db0);
        }
    }
    v2 = *(uint16_u *)&g_148efed80;
    if (v2 == 0) {
        v3 = 0;
        return (void *)(v3 != 0 ? v3 : (uint64_t)&g_1478b1d80);
    }
    v4 = *(ptr_u *)&g_148efed78;
    v5 = v2;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 6));
        v9 = *(uint32_u *)v8;
        v5 = v9 >= (uint32_t)a1 ? v7 : ~v7 + v5;
        v6 = v9 < (uint32_t)a1 ? (uint64_t)v8 + 64 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v4 + ((uint32_t)v2 << 6) && *(uint32_u *)v6 == (uint32_t)a1) {
        v3 = v6 + 16;
        return (void *)(v3 != 0 ? v3 : (uint64_t)&g_1478b1d80);
    }
    v3 = 0;
    return (void *)(v3 != 0 ? v3 : (uint64_t)&g_1478b1d80);
}

uint128_t sub_14280ec60(void)
{
    float v1;

    v1 = f32_max_x86(51.282f / as_f32((uint32_t)sub_1453d3cd0()), 1.0f);
    return v_select32x4(insert128(0x424d20c5, (uint32_t)-(int32_t)(v1 < 0.75f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3fa00000, as_u32(f32_min_x86(1.25f, v1)), 0, 32));
}

void class_1462f9210::ctor_2()
{
    this->vt = ((struct class_1462f9210_vtbl *)((void *)&g_1462f9210));
    sub_14280d440(((struct s_141479730_0 *)(&g_1478b1d10)), 0);
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)this)) + 272)));
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor(); return;
}
