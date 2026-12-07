#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140651b10.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/peds/peds_1408746b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093e000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2edc0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808e0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/network/network_14121e350.h"
#include "americas/src/sub_story/game/renderer/renderer_141267270.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/animation/animation_1413dadd0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/network/network_141633c90.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/physics/physics_1416b7410.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/streaming/streaming_141980370.h"
#include "americas/src/sub_story/game/audio/audio_1419a8fd0.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/network/network_141a291e0.h"
#include "americas/src/sub_story/game/network/network_141a678a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/audio/audio_141cb71b0.h"
#include "americas/src/sub_story/game/network/network_141ccdb70.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9c80.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7cc40.h"
#include "americas/src/sub_story/game/physics/physics_141f7cc80.h"
#include "americas/src/sub_story/game/audio/audio_1420411a0.h"
#include "americas/src/sub_story/game/task/ai_142570a00.h"
#include "americas/src/sub_story/game/task/ai_142570af0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/renderer/renderer_142974ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc550.h"
#include "americas/src/sub_story/game/physics/physics_14300d650.h"
#include "americas/src/sub_story/game/streaming/streaming_143076480.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a440.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_143997fc0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/scene/scene_1440cff70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145426b00.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"
#include "americas/src/sub_story/game/network/network_1454925a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456de0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2f00.h"
#include "americas/src/sub_story/game/audio/audio_145855c30.h"
#include "americas/src/sub_story/game/animation/animation_145cee2f0.h"
#include "americas/src/sub_story/game/script/script_145d27c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2720.h"

int32_t sub_1424aebc0(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = ((uint32_t)a2 << 9) | *(uint32_u *)a1 | 0x802904;
    *(uint32_u *)a1 = v1;
    return v1;
}

struct class_14651fb48 *class_14651fb48::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1461f5dd0 *class_1461f5dd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int32_t class_1461f5dd0::vf1()
{
    uint8_t v1;

    if (this->f0x20_64 != 0) {
        v1 = this->f0x3c_16;
        if (((v1 | ((int32_t)this->f0x8_32 < 1)) & ((v1 & 4) == 0)) != 0) {
            return 0;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 10);
    return 1;
}

void sub_1424aec70(struct class_1461f5dd0 *a1)
{
    uint32_t v1, v4, v6, v7;
    struct s_1424aec70_32 *v2;
    struct s_1424aec70_33 *v3;
    uint64_t v5;
    struct s_1424aec70_34 *v8;
    struct s_1424aec70_35 *v9;

    a1->f0x34_32 = 0xffffffff;
    v1 = a1->f0xc0_32;
    v2 = (struct s_1424aec70_32 *)a1->f0x20_64;
    v3 = (struct s_1424aec70_33 *)sub_1424b0bd0(v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    a1->f0x34_32 = v3->f0x2bc_32;
    v4 = a1->f0x38_32;
    if ((v4 >> 8) & 1) {
        v5 = sub_1424b0c10(v2, v1);
    } else {
        v6 = v3->f0xd0_32;
        v7 = a1->f0x124_32;
        v5 = sub_1424b0c10(v2, v1);
        if ((uint8_t)v5 == 0 && (uint32_t)((int32_t)(v6 << 14) >> 28) != v7) {
            return;
        }
    }
    v8 = (struct s_1424aec70_34 *)sub_145440e00(((struct class_146628a10 *)(v3->f0x1e0_64)), ((void *)(v3->f0x3f0_64)));
    if (v8 != NULL) {
        if ((uint8_t)sub_1452fecb0(v8->f0x48_32, 46) != 0) {
            sub_145712dd0(v3, 2, (uint8_t)(v4 >> 15) & 1);
            goto L_b10;
        }
    }
    sub_1424b0c70(v2, v3, 1, 1, 1);
    sub_14573c3b0(v3, 2);
    if (__builtin_expect(!!(v3->f0x550_32 == a1->f0xc0_32), 0)) {
        ((void (*)(FD_ANYARGS))sub_145ed2720)(v3, 2);
    }
L_b10:
    a1->f0x3c_8 = a1->f0x3c_8 | 0x10;
    if ((uint8_t)v5 != 0) {
        v9 = (struct s_1424aec70_35 *)sub_144da10f0(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v9 != NULL) {
            sub_1457c2f00(v3);
            sub_141121d40(((void *)(v9->f0x658_64)), (uint32_t)((int32_t)(v3->f0xd0_32 << 14) >> 28)); return;
        }
    }
    return;
}

void sub_1424aede0(struct class_1461f5dd0 *a1)
{
    struct s_1424aede0_32 *v1;
    struct s_1424aede0_33 *v2;
    uint32_t v3;
    int32_t v4, v6, v9;
    uint64_t v5, v7, v10, v11, v13, v14;
    struct s_1424aede0_34 *v8;
    struct s_1424aede0_35 *v12;
    uint8_t local_148[296];

    v1 = (struct s_1424aede0_32 *)a1->f0x20_64;
    v2 = (struct s_1424aede0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
    }
    if (a1->f0x10_f32 > 5.0f) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
    }
    v3 = a1->f0x34_32;
    if (v3 == -1 || v2->f0x2bc_32 != v3) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
    }
    v4 = v2->f0x68_32;
    if (v4 < 1) {
        if ((a1->f0x3c_8 & 0x10) != 0) {
            return;
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
    }
    v5 = (int64_t)v4 + 1;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)((void *)v2)) + (v5 << 3) + 16);
        if (v7 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v7;
            v6 = v6 + 1;
        }
        v5 = v5 - 1;
    } while (v5 > 1);
    if (v6 == 0) {
        if ((a1->f0x3c_8 & 0x10) != 0) {
            return;
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
    }
    for (;;) {
        v8 = ((struct class_1463bf710 *)(*(ptr_u *)(local_148 + ((int64_t)v6 << 3) + 24)));
        if ((v8->f0xd0_32 & 0x7ff) == 347) break;
        v9 = v8->f0x68_32;
        v6 = v6 - 1;
        if (v9 < 1) goto continue_b17;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v11;
                v6 = v6 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    continue_b17:
        if (v6 == 0) {
            if ((a1->f0x3c_8 & 0x10) != 0) {
                return;
            }
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
        }
    }
    if ((uint8_t)sub_141a8b710(v8, 0) == 0) {
        if ((a1->f0x3c_8 & 0x10) != 0) {
            return;
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
    }
    v12 = (struct s_1424aede0_35 *)sub_141927050(v8, 0);
    if (v12 != NULL) {
        v13 = ((uint64_t)(sub_140a09cc0(((void *)(v2->f0x138_64)), v2->f0x140_16)));
        if (v13 == 0 || (uint64_t)v12 == v13) {
            v14 = ((uint64_t)(sub_144de6230(v12->f0x9c_32)));
            if (((v14 != (uint64_t)v1) | (v14 == 0)) != 0) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
            }
        }
    }
    if ((a1->f0x3c_8 & 0x10) != 0) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
}

void sub_1424aef50(struct class_1461f5dd0 *a1)
{
    a1->f0x34_32 = 0xffffffff;
    return;
}

void sub_1424aef60(uint32_t a1)
{
    struct s_14114fdc0_0 *v1;

    v1 = (struct s_14114fdc0_0 *)sub_140d6b730(a1, 0, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_14114fdc0(v1) != 0) {
            sub_14308a440(v1); return;
        }
    }
    return;
}

void sub_1424aefa0(struct class_1461f5dd0 *a1)
{
    struct s_14114fdc0_0 *v1;

    v1 = (struct s_14114fdc0_0 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    if (v1 != NULL) {
        if (!(a1->f0x10_f32 > 5.0f)) {
            if ((uint8_t)sub_14114fdc0(v1) != 0) {
                return;
            }
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
}

__regs_t sub_1424af000(struct class_1461f5dd0 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1424af000_33 *v2;
    struct s_142570a00_0 *v3;
    struct s_141cb71b0_0 *v4;
    struct s_1424af000_34 *v5, *v6;
    uint8_t v7, v8;
    uint64_t v9;

    v1 = *(uint32_u *)(a1->f0x20_64 + 156);
    v2 = (struct s_1424af000_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_142570a00_0 *)v2->f0x658_64;
    if (v3 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v4 = (struct s_141cb71b0_0 *)sub_14114eb90(v1, 0);
    v5 = (struct s_1424af000_34 *)sub_14114eb90(v1, 1);
    if ((a1->f0x3a_8 & 4) == 0) {
        v6 = v5;
    } else {
        v7 = v4 == NULL;
        if (((v5 != NULL) | v7) == 0) {
            sub_141cb71b0(v4, 60);
            v2 = (struct s_1424af000_33 *)((int32_t (*)(FD_ANYARGS))sub_142570af0)(v3, v4, 1,   &xmm0);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
                a1->f0x3a_8 = a1->f0x3a_8 & 0xfb;
                return __regs(  (uint64_t)v2,   xmm0);
            }
            return __tailcall(sub_143076480(v4, 1));
        }
        v6 = (struct s_1424af000_34 *)(((uint64_t)v5 & 0xffffffffffffff00) | v7);
    }
    v8 = v4 == NULL;
    if (((v5 == NULL) | v8) != 0) {
        return __regs(  ((uint64_t)v6 & 0xffffffffffffff00) | v8,   xmm0);
    }
    sub_141cb71b0(v4, 60);
    v9 = ((int8_t (*)(FD_ANYARGS))sub_142570a00)(v3, v4, v5,   &xmm0);
    if ((uint8_t)v9 == 0) {
        return __tailcall(sub_141cb71b0(v4, 0));
    }
    sub_143076480(v4, 1);
    ((void (*)(FD_ANYARGS))sub_143076480)(v5, 1,   &v2);
    if ((int8_t)a1->f0x3c_8 <= -1) {
        sub_14308b520(((struct class_146628a10 *)(v5->f0x1e0_64)));
    }
    if (__builtin_expect(!!((a1->f0x39_8 & 0x20) != 0), 1)) {
        v2 = (struct s_1424af000_33 *)v5->f0x518_64;
        if (!(((uint64_t)v2 >> 50) & 1)) {
            v2 = (struct s_1424af000_33 *)((uint64_t)v2 | 0x4000000000000);
            v5->f0x518_64 = (uint64_t)v2;
        }
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

int32_t sub_1424af150(struct class_1461f5dd0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x38_32;
    if ((v1 >> 18) & 1) {
        a1->f0x38_32 = v1 & 0xfffbff7f;
        v2 = 2;
        v3 = 0;
    } else {
        v2 = 10;
        v3 = 1;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
    return v3;
}

void sub_1424af190(struct class_1461f5dd0 *a1)
{
    struct s_143079290_0 *v1;
    struct s_1424af190_33 *v2;
    uint64_t v3;

    v1 = (struct s_143079290_0 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    if (v1 != NULL) {
        sub_14308bc40(v1, 1);
        if ((uint8_t)sub_14149f750(*(uint32_u *)(a1->f0x20_64 + 156), 0) != 0) {
            sub_143079290(v1, 1);
            v2 = (struct s_1424af190_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x20_64 + 156));
            if (v2 != NULL) {
                v2->f0x1d10_32 = *(uint32_u *)&g_14abbef40 + 500;
            }
        }
    }
    if ((int8_t)a1->f0x38_8 < 0) {
        v3 = 8;
    } else {
        a1->f0x124_32 = 0;
        a1->f0xba_8 = a1->f0xba_8 | 0x80;
        v3 = 7;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

void sub_1424af240(void *a1)
{
    struct s_1424af240_32 *v1;

    v1 = ((struct class_1461f5dd0 *)(*(ptr_u *)a1));
    sub_1424af260(v1);
    v1->f0x3e_8 = 0;
    return;
}

void sub_1424af260(struct s_1424af260_0 *a1)
{
    struct s_1424af260_32 *v1;
    uint64_t v2, v3, v7, v8, v9, v16, v18, v20;
    void *v4, *v10;
    uint8_t v5, v11;
    struct s_1424af260_33 *v6;
    struct s_1424af260_34 *v12;
    uint32_t v13, v14, v15, v17, v19;
    bool v21;
    uint8_t local_29;

    if (a1->f0x3e_8 == 1 && (a1->f0x3c_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_1424af260_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff)));
    v3 = sub_1419a8fd0(((struct s_14012eab0_0 *)(a1)));
    v4 = ((char *)((void *)a1)) + 64;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        if ((uint8_t)sub_1424af470(a1->f0x78_32) == 0) {
            v5 = a1->f0x90_8;
            a1->f0x90_8 = 0;
            v6 = (struct s_1424af260_33 *)sub_1418d9b60(v1, ((struct s_140d93a80_1 *)(v4)), 1, 1);
        } else {
            v6 = (struct s_1424af260_33 *)sub_1424af4f0(v1, ((struct s_140d93a80_1 *)(v4)));
            v5 = 0;
        }
    } else {
        v6 = (struct s_1424af260_33 *)sub_140d93a80(v1, ((struct s_140d93a80_1 *)(v4)));
        v5 = 0;
    }
    a1->f0x30_32 = a1->f0x130_32;
    if (v6 == NULL) {
        a1->f0x3c_8 = a1->f0x3c_8 | 2;
        return;
    }
    a1->f0x30_32 = v6->f0x2bc_32;
    v7 = a1->f0x168_64;
    if (v7 != 0) {
        v8 = a1->f0x20_64;
        v9 = a1->f0x160_64;
        v10 = ((char *)((void *)a1)) + 320;
        if (v9 == 0) {
            ((fn_t)v7)(v8, v6, v10);
        } else {
            ((fn_t)v7)(v9, v8, v6, v10);
        }
    }
    v11 = (v2 != (uint64_t)v6) & v5;
    if (a1->f0x90_8 == 0) {
        if (__builtin_expect(!!(v11 == 0), 1)) {
            sub_1454d6430(((char *)((void *)a1)) + 40, ((struct class_1463ca1c0 *)(v6)));
            a1->f0x3c_8 = a1->f0x3c_8 | 2;
            return;
        }
    } else if (v11 == 0) {
        a1->f0x3c_8 = a1->f0x3c_8 | 2;
        return;
    }
    local_29 = 0;
    a1->f0x90_8 = 1;
    if ((uint8_t)sub_1418fde50(((struct s_14077cdc0_33 *)(v6)), ((struct s_1400016d0_33 *)(a1->f0x20_64)), ((struct s_140d93a80_1 *)(v4)), &local_29) != 0) {
        a1->f0x3c_8 = a1->f0x3c_8 | 2;
        return;
    }
    sub_1454925a0(((struct s_1401f16c0_32 *)(v6)));
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = ((uint64_t)v6 - v12->f0x0_64) / v12->f0x8_32;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
    v16 = v12->f0x20_64;
    v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    v18 = v15 & 0x1ffff;
    v19 = v15 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
        v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) | v18) + 0x100000000);
        v21 = v16 == v20;
        if (v16 != v20) {
            v16 = v21 ? v16 : v20;
        } else {
            break;
        }
    }
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, v6);
    }
    a1->f0x3c_8 = a1->f0x3c_8 | 2;
    return;
}

uint64_t sub_1424af470(uint32_t a1)
{
    int16_t v1;
    struct s_1424af470_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_1424af470_33 *v8;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1424af470_32 *)(*(ptr_u *)&g_14ab72eb8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1424af470_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_1424af470_33 *)v4->f0x8_64;
        if (v8 != NULL && (v8->f0x3a_8 & 8) != 0) {
            return sub_141146370(v8->f0x48_32, 0x95d70437);
        }
    }
    return 0;
}

void *sub_1424af4f0(struct s_1424af4f0_0 *a1, struct s_1424af4f0_1 *a2)
{
    uint32_t v1;
    struct s_1424af4f0_33 *v2;
    struct s_1424af4f0_34 *v3;
    uint32_t local_1c;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return NULL;
    }
    sub_14182f040(&local_1c, a1, 0x323252b0, 0, 0, 0);
    v1 = local_1c;
    a2->f0x38_32 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a2->f0x38_32 = 0x57a6cc84;
    }
    v2 = (struct s_1424af4f0_33 *)sub_1418d9b60(a1, a2, 0, 0);
    if (v2 != NULL) {
        v3 = (struct s_1424af4f0_34 *)sub_1452feca0(((struct class_146628a10 *)(v2->f0x1e0_64)));
        if (v3 == NULL || v3->f0x8_32 == a2->f0x38_32) {
            return (void *)v2;
        }
    }
    return NULL;
}

void sub_1424af590(struct s_1424af590_0 *a1, uint64_t a2, struct s_1424af590_2 *a3)
{
    int16_t v1, v6, v9, v11, v15;
    uint32_t v2, v5, v14, v21, v22, v24;
    uint64_t v3, v7, v10, v13, v17, v19;
    int32_t v4, v23;
    void *v8, *v12, *v20, *v25;
    struct s_1424af590_32 *v16, *v18;
    uint8_t local_60[32];

    a3->f0x80_32 = 0;
    a3->f0x78_64 = 0;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&local_60[16] = a2;
    *(ptr_u *)&local_60[24] = a1;
    *(uint32_u *)&local_60[20] = v2;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = v1;
    do {
        v7 = a1->f0x0_64 + v3 * 24;
        if (*(uint32_u *)v7 != (uint32_t)a2) goto continue_b17;
        v8 = (void *)(v7 + 16);
        v9 = *(uint16_u *)v8;
        if (v9 == 0) goto continue_b17;
        v10 = 0;
        v11 = v9;
        do {
            v12 = (void *)(v7 + 8);
            v13 = v10 << 3;
            v14 = *(uint32_u *)(*(uint64_u *)v12 + v13);
            if (v14 == 0) goto continue_b15;
            v15 = *(uint16_u *)&g_14ab72ec0;
            if (v15 == 0) goto continue_b15;
            v16 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
            v17 = v15;
            v18 = v16;
            do {
                v19 = v17 >> 1;
                v20 = ((char *)((void *)v18)) + (v19 << 4);
                v21 = *(uint32_u *)v20;
                v17 = v21 >= v14 ? v19 : ~v19 + v17;
                v18 = (struct s_1424af590_32 *)(v21 < v14 ? (uint64_t)v20 + 16 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 == (uint64_t)v16 + ((uint32_t)v15 << 4) || v18->f0x0_32 != v14 || v18->f0x8_64 == 0) goto continue_b15;
            sub_145450140(local_60);
            *(uint32_u *)&local_60[8] = 0;
            v22 = *(uint32_u *)&local_60[20];
            *(uint64_u *)local_60 = *(uint64_u *)(*(uint64_u *)v12 + v13);
            *(uint32_u *)&local_60[8] = v22;
            if (v4 <= 9) {
                v23 = v5 == 9 ? 0 : v5 + 1;
                v24 = v4 + 1;
                v25 = ((char *)((void *)a3)) + (int64_t)v23 * 12;
                *(uint32_u *)(((char *)(v25)) + 8) = *(uint32_u *)&local_60[8];
                *(uint64_u *)v25 = *(uint64_u *)local_60;
                a3->f0x78_32 = v23;
                a3->f0x80_32 = v24;
                v4 = v24;
                v5 = v23;
            }
            v11 = *(uint16_u *)v8;
        continue_b15:
            v10 = v10 + 1;
        } while (v10 < v11);
        a1 = ((struct s_140040120_33 *)(*(ptr_u *)&local_60[24]));
        v6 = a1->f0x8_16;
        a2 = *(uint32_u *)&local_60[16];
    continue_b17:
        v3 = v3 + 1;
    } while (v3 < v6);
    return;
}

void sub_1424af720(void *a1, struct s_1424af720_1 *a2)
{
    struct s_1424af720_32 *v1;
    uint32_t v2, v6, v21, v22, v23;
    int32_t v3;
    void *v4;
    struct s_1424af720_33 *v5;
    uint64_t v7, v8, v9, v10, v16;
    float v11, v13, v14, v17;
    struct s_1424af720_35 *v12, *v15;
    struct s_1424af720_34 *v18;
    int64_t v19, v20;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[24];
    uint8_t local_160[32];
    uint8_t local_140[16];
    uint8_t local_130[256];

    v1 = (struct s_1424af720_32 *)sub_1424af920(a2->f0x24_32);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v1->f0x10_16 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(ptr_u *)local_178 = local_140;
    local_18c = 0;
    *(ptr_u *)&local_178[8] = &local_17c;
    *(ptr_u *)&local_178[16] = &local_18c;
    *(ptr_u *)local_160 = local_178;
    local_17c = 0x3f800000;
    *(ptr_u *)&local_140[8] = local_130;
    *(uint64_u *)local_140 = 16;
    *(ptr_u *)&local_160[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    *(ptr_u *)&local_160[8] = (void *)sub_1424af990;
    sub_1424afa80(&local_180, v1, a2, ((uint64_t)(local_160)));
    v2 = local_180;
    if (v2 == 0) {
        v3 = *(uint32_u *)&local_140[4];
        if (v3 == 1) {
            v4 = *(ptr_u *)&local_140[8];
            v5 = ((struct s_140cf3050_35 *)(*(ptr_u *)v4));
            if (a2->f0x2c_8 != 1) {
                *(uint32_u *)a1 = v5->f0x0_32;
            } else {
                v6 = v5->f0x30_32;
                if (v6 == 0) {
                    *(uint32_u *)a1 = v5->f0x0_32;
                } else {
                    *(uint32_u *)a1 = v6;
                    v4 = *(ptr_u *)&local_140[8];
                }
            }
        } else if (v3 != 0) {
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            sub_144e523e0(&local_188, (uint32_t)v8 & 0x7fff);
            v9 = local_188;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            if (v1->f0x0_32 != 3) {
                v11 = as_f32(local_18c);
                local_188 = v10;
                v12 = ((struct s_1424af720_35 *)(*(ptr_u *)&local_140[8]));
                v13 = v11 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v10 & 0x7fffff);
                v14 = 0.0f;
                v15 = v12;
                v16 = (uint32_t)v3;
                for (;;) {
                    v17 = v14 + v15->f0x8_f32;
                    v14 = v17;
                    if (v17 >= v13) break;
                    if (v16 == 1) {
                        v18 = (struct s_1424af720_34 *)v12->f0x0_64;
                        goto L_b24;
                    }
                    v15 = ((struct s_1424af720_35 *)(((char *)((void *)v15)) + 16));
                    v16 = v16 - 1;
                }
                v18 = (struct s_1424af720_34 *)v15->f0x0_64;
            } else {
                local_188 = v10;
                v19 = (uint32_t)v10 & 0x7fffffff;
                v20 = v19 / v3;
                if ((int32_t)v20 != v20) __trap("de");
                v18 = ((struct s_140cf3050_35 *)(*(ptr_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(uint32_t)(v19 % v3) << 4))));
            }
        L_b24:
            if (a2->f0x2c_8 != 1) {
                v21 = v18->f0x0_32;
                *(uint32_u *)a1 = v21;
                v4 = *(ptr_u *)&local_140[8];
            } else {
                v22 = v18->f0x30_32;
                if (v22 != 0) {
                    v23 = v22;
                } else {
                    v23 = v18->f0x0_32;
                }
                *(uint32_u *)a1 = v23;
                v4 = *(ptr_u *)&local_140[8];
            }
        } else {
            *(uint32_u *)a1 = 0;
            v4 = *(ptr_u *)&local_140[8];
        }
    } else {
        v4 = *(ptr_u *)&local_140[8];
        *(uint32_u *)a1 = v2;
    }
    *(uint32_u *)&local_140[4] = 0;
    if (__builtin_expect(!!((void *)local_130 == v4 || v4 == NULL), 0)) {
        return;
    }
    sub_144d9c130(((uint64_t)(v4)));
    return;
}

void *sub_1424af920(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147bb9fd8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147bb9fd0;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t sub_1424af990(struct s_1424af990_0 *a1, void *a2, struct s_1424af990_2 *a3)
{
    float v1, v3;
    void *v2, *v4, *v9, *v10, *v12;
    struct s_1424af990_32 *v5;
    int32_t v6, v7, v8;
    uint64_t v11;

    if (*(uint32_u *)a2 != 2) {
        v1 = as_f32(a3->f0x1c_32);
    } else {
        v2 = (void *)a1->f0x8_64;
        v3 = *(float_u *)v2;
        *(float_u *)v2 = v3 * 0.5f;
        v1 = v3;
    }
    v4 = (void *)a1->f0x10_64;
    *(float_u *)v4 = v1 + *(float_u *)v4;
    v5 = (struct s_1424af990_32 *)a1->f0x0_64;
    v6 = v5->f0x4_32;
    if (__builtin_expect(!!(v6 == v5->f0x0_32), 0)) {
        v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v7 < 17) {
            v8 = v6;
            v9 = ((char *)((void *)v5)) + 16;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
            v8 = v5->f0x4_32;
        }
        if (v8 != 0) {
            memcpy(v9, ((void *)(v5->f0x8_64)), (uint64_t)v8 << 4);
        }
        v10 = (void *)v5->f0x8_64;
        if (((v10 == NULL) | ((uint64_t)v5 + 16 == (uint64_t)v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v5->f0x8_64 = (uint64_t)v9;
        v5->f0x0_32 = v7;
        v11 = v5->f0x4_32;
    } else {
        v11 = v6;
        v9 = (void *)v5->f0x8_64;
    }
    v5->f0x4_32 = v11 + 1;
    if (v9 != NULL) {
        v11 = (uint64_t)(uint32_t)v11 << 4;
        v12 = ((char *)(v9)) + v11;
        *(ptr_u *)v12 = a3;
        *(float_u *)(((char *)(v12)) + 8) = v1;
    }
    return v11;
}

void sub_1424afa80(void *a1, struct s_1424afa80_1 *a2, struct s_1424afa80_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v8, v13, v15, v20, v21, v23, v28, v30, v35, v36;
    uint32_t v3, v12, v17, v24, v27, v32;
    struct s_1424afa80_32 *v6;
    struct s_142974ee0_0 *v7;
    struct s_1424afa80_33 *v9, *v22;
    uint16_t v10, v25;
    struct s_1424afa80_34 *v11, *v14;
    void *v16, *v31, *v33;
    struct s_1424afa80_35 *v18;
    struct s_1424afa80_38 *v19;
    struct s_1424afa80_36 *v26, *v29;
    struct s_1424afa80_37 *v34;
    uint32_t local_160;
    uint8_t local_15c[20];
    uint8_t local_148[258];

    *(uint64_u *)&local_15c[12] = a4;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, ((void *)(a3->f0x0_64)));
    v1 = a3->f0x8_64;
    if (v1 != 0) {
        sub_144ed0120(local_148, 1, ((void *)(v1)));
    }
    v2 = a3->f0x10_64;
    if (v2 != 0) {
        sub_144ed0120(local_148, 2, ((void *)(v2)));
    }
    if (a2->f0x10_16 == 0) {
        v3 = 0;
    } else {
        *(ptr_u *)&local_15c[4] = a1;
        v4 = 0;
        for (;;) {
            v5 = v4 << 2;
            v6 = (struct s_1424afa80_32 *)sub_140c138c0(*(uint32_u *)(a2->f0x8_64 + v5));
            if (v6 == NULL || (a3->f0x2d_8 == 1 && v6->f0xa8_8 != 1)) goto continue_b53;
            if (a3->f0x2e_8 == 1) {
                v7 = (struct s_142974ee0_0 *)sub_140cb0fd0(((struct s_1400016d0_33 *)(a3->f0x0_64)));
                if (v7 != NULL) {
                    if ((uint8_t)sub_142974ee0(v7, *(uint32_u *)(a2->f0x8_64 + v5)) == 0) goto continue_b53;
                }
            }
            if ((uint8_t)sub_14121e400(((struct s_1400704c0_1 *)(local_148)), ((struct s_1400016d0_33 *)(a3->f0x0_64)), ((struct s_14121e400_2 *)(v6))) == 0) goto continue_b53;
            if (v6->f0x18_16 == 0) goto continue_b53;
            v8 = 0;
            do {
                v9 = (struct s_1424afa80_33 *)(v8 * 56 + v6->f0x10_64);
                if (a3->f0x2f_8 == 1) {
                    v10 = *(uint16_u *)&g_14ab72ec0;
                    if (v10 != 0) {
                        v11 = ((struct s_1424afa80_34 *)(*(ptr_u *)&g_14ab72eb8));
                        v12 = v9->f0x0_32;
                        v13 = v10;
                        v14 = v11;
                        do {
                            v15 = v13 >> 1;
                            v16 = ((char *)((void *)v14)) + (v15 << 4);
                            v17 = *(uint32_u *)v16;
                            v13 = v17 >= v12 ? v15 : ~v15 + v13;
                            v14 = (struct s_1424afa80_34 *)(v17 < v12 ? (uint64_t)v16 + 16 : (uint64_t)v14);
                        } while ((int64_t)v13 > 0);
                        if ((uint64_t)v14 != (uint64_t)v11 + ((uint32_t)v10 << 4) && v14->f0x0_32 == v12) {
                            v18 = (struct s_1424afa80_35 *)v14->f0x8_64;
                            if (v18 != NULL && (v18->f0x3a_8 & 8) == 0) goto continue_b52;
                        }
                    }
                }
                if (__builtin_expect(!!((a3->f0x30_8 != 0 || a2->f0x0_32 != 1) && a3->f0x33_8 != 1), 0)) {
                    if ((uint8_t)sub_140a2edc0(((struct s_1400704c0_1 *)(local_148)), ((struct s_14544fd70_2 *)(v6)), v9, a3) == 0) goto continue_b52;
                    v19 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_15c[12]));
                    v20 = v19->f0x0_64;
                    v21 = v19->f0x8_64;
                    if (v20 == 0) {
                        ((fn_t)v21)(a2, v9);
                    } else {
                        ((fn_t)v21)(v20, a2, v9);
                    }
                } else {
                    if (__builtin_expect(!!(a3->f0x2c_8 == 1), 1)) {
                        v22 = ((struct s_140d6d1d0_35 *)(((char *)((void *)v9)) + 48));
                        if (v22->f0x0_32 != 0) {
                            if ((uint8_t)sub_140a2edc0(((struct s_1400704c0_1 *)(local_148)), ((struct s_14544fd70_2 *)(v6)), v9, a3) == 0) goto continue_b52;
                            v3 = v22->f0x0_32;
                            a1 = *(ptr_u *)&local_15c[4];
                            *(uint32_u *)a1 = v3;
                            return;
                        }
                    }
                    if ((uint8_t)sub_140a2edc0(((struct s_1400704c0_1 *)(local_148)), ((struct s_14544fd70_2 *)(v6)), v9, a3) == 0) goto continue_b52;
                    v23 = a3->f0x8_64;
                    if (v23 == 0) {
                        v22 = v9;
                        v3 = v22->f0x0_32;
                        a1 = *(ptr_u *)&local_15c[4];
                        *(uint32_u *)a1 = v3;
                        return;
                    }
                    sub_140dcf0a0(local_15c, ((void *)(v23)), ((struct s_1400016d0_33 *)(a3->f0x0_64)));
                    v24 = *(uint32_u *)local_15c;
                    if (v24 == 0) {
                        v22 = v9;
                        v3 = v22->f0x0_32;
                        a1 = *(ptr_u *)&local_15c[4];
                        *(uint32_u *)a1 = v3;
                        return;
                    }
                    v25 = *(uint16_u *)&g_14ab72ec0;
                    if (v25 == 0) {
                        v22 = v9;
                        v3 = v22->f0x0_32;
                        a1 = *(ptr_u *)&local_15c[4];
                        *(uint32_u *)a1 = v3;
                        return;
                    }
                    v26 = ((struct s_1424afa80_36 *)(*(ptr_u *)&g_14ab72eb8));
                    v27 = v9->f0x0_32;
                    v28 = v25;
                    v29 = v26;
                    do {
                        v30 = v28 >> 1;
                        v31 = ((char *)((void *)v29)) + (v30 << 4);
                        v32 = *(uint32_u *)v31;
                        v28 = v32 >= v27 ? v30 : ~v30 + v28;
                        v29 = (struct s_1424afa80_36 *)(v32 < v27 ? (uint64_t)v31 + 16 : (uint64_t)v29);
                    } while ((int64_t)v28 > 0);
                    v33 = ((char *)((void *)v26)) + ((uint32_t)v25 << 4);
                    if (v29 == v33 || v29->f0x0_32 != v27) {
                        v22 = v9;
                        v3 = v22->f0x0_32;
                        a1 = *(ptr_u *)&local_15c[4];
                        *(uint32_u *)a1 = v3;
                        return;
                    }
                    v34 = (struct s_1424afa80_37 *)v29->f0x8_64;
                    if (v34 == NULL) {
                        v22 = v9;
                        v3 = v22->f0x0_32;
                        a1 = *(ptr_u *)&local_15c[4];
                        *(uint32_u *)a1 = v3;
                        return;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 1))(v34, 0x77b14c55, v33, v28)   == 0) {
                        v22 = v9;
                        v3 = v22->f0x0_32;
                        a1 = *(ptr_u *)&local_15c[4];
                        *(uint32_u *)a1 = v3;
                        return;
                    }
                    if (__builtin_expect(!!(v24 == 0xe4b1cf68), 0)) {
                        sub_141633c90(&local_160, ((struct s_141633c90_1 *)(v34)), 0, 0, 0);
                        if (local_160 != 0) {
                            v22 = v9;
                            v3 = v22->f0x0_32;
                            a1 = *(ptr_u *)&local_15c[4];
                            *(uint32_u *)a1 = v3;
                            return;
                        }
                        v35 = (uint64_t)&local_160;
                        v36 = 0;
                    } else {
                        if (v24 != 0xc9843c43) {
                            v22 = v9;
                            v3 = v22->f0x0_32;
                            a1 = *(ptr_u *)&local_15c[4];
                            *(uint32_u *)a1 = v3;
                            return;
                        }
                        v36 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        sub_141633c90(&local_160, ((struct s_141633c90_1 *)(v34)), 1, 0, 0);
                        if (local_160 != 0) {
                            v22 = v9;
                            v3 = v22->f0x0_32;
                            a1 = *(ptr_u *)&local_15c[4];
                            *(uint32_u *)a1 = v3;
                            return;
                        }
                        v35 = (uint64_t)&local_160;
                    }
                    sub_1424afe60(((void *)(v35)), ((struct s_1424afe60_1 *)(v34)), v36, 0);
                    if (local_160 != 0) {
                        v22 = v9;
                        v3 = v22->f0x0_32;
                        a1 = *(ptr_u *)&local_15c[4];
                        *(uint32_u *)a1 = v3;
                        return;
                    }
                }
            continue_b52:
                v8 = v8 + 1;
            } while (v8 < v6->f0x18_16);
        continue_b53:
            v4 = v4 + 1;
            if (v4 >= a2->f0x10_16) {
                v3 = 0;
                break;
            }
        }
        a1 = *(ptr_u *)&local_15c[4];
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_1424afe60(void *a1, struct s_1424afe60_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2;
    struct s_1424afe60_32 *v3;

    if (a4 != NULL) {
        v1 = *(uint32_u *)(((char *)(a4)) + ((uint64_t)a3 << 2) + 20);
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v3 = (struct s_1424afe60_32 *)sub_140dd0260(((void *)(a2->f0x1e8_64)), a2->f0x1f0_16);
    if (v3 == NULL) {
        if (a3 == 0) {
            v2 = a2->f0x20c_32;
            *(uint32_u *)a1 = v2;
            return;
        }
        v2 = a2->f0x210_32;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (a3 == 0) {
        v2 = v3->f0x14_32;
        *(uint32_u *)a1 = v2;
        return;
    }
    v2 = v3->f0x18_32;
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_1424afed0(struct s_1424afed0_0 *a1, void *a2)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v8, v16, v17, v18, v33, v34, v35;
    uint16_t v3, v24;
    void *v4, *v6, *v7, *v12, *v19, *v25, *v26, *v27, *v36;
    struct s_1424afed0_32 *v5;
    uint32_t v9, v10, v11, v15, v20, v22, v23, v28, v32, v37, v38;
    struct s_1424afed0_33 *v13;
    struct s_1424afed0_34 *v14;
    struct s_1424afed0_35 *v21;
    struct s_1424afed0_36 *v29;
    struct s_1424afed0_37 *v30;
    struct s_1424afed0_38 *v31;
    uint8_t local_50[16];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f02e30(v1, 0);
        if (v2 != 0) {
            v4 = *(ptr_u *)&g_14929bba0;
            v3 = *(uint16_u *)&g_14929bba8;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (void *)(v2 + 48);
            v7 = ((char *)(v4)) + (uint64_t)v3 * 72;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v6)) + v8 * 192 + 16);
                if (v9 == 0x1ffff) goto continue_b14;
                v10 = v9 & 0x1ffff;
                v11 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v5->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b14;
                v12 = (void *)v5->f0x0_64;
                if (v12 == NULL) goto continue_b14;
                v13 = (struct s_1424afed0_33 *)sub_144f3e9a0(*(uint32_u *)(((char *)(v12)) + v10 * v5->f0x8_32 + 156), 0, 0xffffffff);
                if (v13 == NULL) goto continue_b14;
                v14 = (struct s_1424afed0_34 *)sub_145440e00(((struct class_146628a10 *)(v13->f0x1e0_64)), ((void *)(v13->f0x3f0_64)));
                if (v14 == NULL || v3 == 0) goto continue_b14;
                v15 = v14->f0x48_32;
                v16 = v3;
                v17 = (uint64_t)v4;
                do {
                    v18 = v16 >> 1;
                    v19 = (void *)(v17 + v18 * 72);
                    v20 = *(uint32_u *)v19;
                    v16 = v20 >= v15 ? v18 : ~v18 + v16;
                    v17 = v20 < v15 ? (uint64_t)v19 + 72 : v17;
                } while ((int64_t)v16 > 0);
                if (v17 != (uint64_t)v7 && ((*(uint32_u *)v17 == v15) & (v17 + 8 == (uint64_t)a2)) != 0) {
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
            continue_b14:
                v8 = v8 + 1;
            } while (v8 != 20);
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), a1);
    v21 = (struct s_1424afed0_35 *)sub_145042180(((struct s_140d885d0_0 *)(local_50)));
    if (v21 == NULL) {
        v22 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return v22;
    }
    v23 = v21->f0xc_32;
    if (v23 == 0) {
        v22 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return v22;
    }
    v24 = *(uint16_u *)&g_14929bba8;
    v25 = *(ptr_u *)&g_14929bba0;
    v26 = (void *)v21->f0x10_64;
    v27 = ((char *)(v25)) + (uint64_t)v24 * 72;
    v28 = 0;
    do {
        v29 = (struct s_1424afed0_36 *)sub_144f92f40(v23, v26, v28);
        if (v29 == NULL) goto continue_b26;
        v30 = (struct s_1424afed0_37 *)sub_144f3e9a0(v29->f0x9c_32, 0, 0xffffffff);
        if (v30 == NULL) goto continue_b26;
        v31 = (struct s_1424afed0_38 *)sub_145440e00(((struct class_146628a10 *)(v30->f0x1e0_64)), ((void *)(v30->f0x3f0_64)));
        if (v31 == NULL || v24 == 0) goto continue_b26;
        v32 = v31->f0x48_32;
        v33 = v24;
        v34 = (uint64_t)v25;
        do {
            v35 = v33 >> 1;
            v36 = (void *)(v34 + v35 * 72);
            v37 = *(uint32_u *)v36;
            v33 = v37 >= v32 ? v35 : ~v35 + v33;
            v34 = v37 < v32 ? (uint64_t)v36 + 72 : v34;
        } while ((int64_t)v33 > 0);
        if (v34 != (uint64_t)v27 && ((*(uint32_u *)v34 == v32) & (v34 + 8 == (uint64_t)a2)) != 0) {
            v22 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
            return v22;
        }
    continue_b26:
        v38 = v28 + 1;
        v28 = v38;
    } while (v28 != v23);
    v22 = 0;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
    return v22;
}

int8_t sub_1424b0140(void *a1, uint16_t a2, void *a3, uint16_t a4)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((char *)(a1)) + ((uint64_t)a2 << 2);
        v2 = (uint32_t)a4 << 2;
        for (;;) {
            if (a4 != 0) {
                v3 = *(uint32_u *)a1;
                v4 = 0;
                do {
                    if (*(uint32_u *)(((char *)(a3)) + v4) == v3) {
                        return 1;
                    }
                    v4 = v4 + 4;
                } while (v2 != v4);
            }
            a1 = ((char *)(a1)) + 4;
            if (__builtin_expect(!!(a1 == v1), 1)) {
                v5 = 0;
                break;
            }
        }
    } else {
        v5 = 0;
    }
    return v5;
}

uint64_t sub_1424b0190(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147bb9f58;
    v2 = *(ptr_u *)&g_147bb9f60;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 112 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1808) + 16) + 8;
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 1808;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 112) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 112 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1808) + 16) + 8;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 112 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1808) + 16) + 8;
}

int32_t sub_1424b0260(struct s_1424b0260_0 *a1, uint32_t a2, uint8_t a3, struct s_1424b0260_3 *a4)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_1424b0260_33 *v3;
    struct s_1424b0260_32 *v6;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if (a2 <= 31) {
            if (((uint32_t)0xc0000603 >> (a2 & 0x1f)) & 1) {
                if ((*(uint8_t *)(v2 + 25) & 2) != 0) {
                    return 0;
                }
                if ((*(uint8_t *)(v2 + 165) & 2) != 0) {
                    return 0;
                }
            } else if (a2 == 4) {
                if ((*(uint8_t *)(v2 + 25) & 4) != 0 || (*(uint8_t *)(v2 + 165) & 4) != 0) {
                    return 0;
                }
            }
        }
    }
    if (a3 == 0) {
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            v3 = (struct s_1424b0260_33 *)sub_14110bae0(a1);
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v3 == NULL || v3->f0x66_8 != 0) {
                return v4;
            }
            if (a4 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_140661910(((void *)(a4->f0x20_64))) == 0) {
                return 0;
            }
            return v4;
        }
    }
    v5 = sub_144e238f0(v1);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 == 0) {
        return v4;
    }
    v6 = (struct s_1424b0260_32 *)sub_144e23bb0(v1);
    if (__builtin_expect(!!(v6 == NULL || (v6->f0x10_8 & 2) == 0), 0)) {
        return v4;
    }
    return 0;
}

uint64_t sub_1424b0330(struct class_1461f5dd0 *a1, struct s_144fe47a0_0 *a2)
{
    uint64_t rax;
    struct s_1424b0330_32 *v1;
    struct s_140e826c0_0 *v2;
    uint64_t v3;
    struct s_1424b0330_33 *v4;
    int32_t v5;

    if (a1->f0x10_f32 > 5.0f) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1424b0330_32 *)a1->f0x20_64;
    v2 = (struct s_140e826c0_0 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((uint8_t)sub_140e826c0(v2) != 0) {
            return 0;
        }
        v1 = (struct s_1424b0330_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_145d27c10(v1, a2) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1424b0330_33 *)sub_140d2e5c0(v1->f0x30_8, v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (uint32_t)sub_140cebc40(((struct class_14632f570 *)(v4)), a2);
            if (v5 < 0 || (v4->f0xd0_32 & 0x1fc0000) != 0x40000) {
                return 0;
            }
            return sub_145cee2f0(((struct class_14632f570 *)(v4)), (uint32_t)v5);
        }
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x10_f32 > 0.3f);
    }
    return v3;
}

int8_t sub_1424b03f0(struct s_1424b03f0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1452fec90(a1->f0x48_32) == 0), 1)) {
        v1 = sub_1424af470(a1->f0x8_32);
        if ((uint8_t)v1 == 0) {
            return a1->f0x3b_8 & 1;
        }
    }
    return 0;
}

int32_t sub_1424b0420(struct s_145426b00_2 *a1, struct s_1424b0420_1 *a2, uint32_t a3, struct s_145426b00_1 *a4)
{
    struct s_1424b0420_1 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_5c;
    uint8_t local_58[32];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x77b14c55)   == 0) {
        return 3;
    }
    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x77b14c55)   != 0 ? a2 : NULL;
    if (!(a3 == 1)) {
        if (a3 != 2) {
            return 0;
        }
        sub_1424afe60(&local_5c, ((struct s_1424afe60_1 *)(v1)), 1, a4);
        if (local_5c == 0 && v1->f0x218_32 == 0) {
            return 3;
        }
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint8_t *)&local_58[22] = 0;
        *(uint64_u *)&local_58[24] = 0;
        sub_14093e000(((struct s_14093e000_0 *)(local_58)));
        *(uint16_u *)&local_58[20] = 1;
        v2 = (uint64_t)local_58;
    } else {
        sub_1424afe60(&local_5c, ((struct s_1424afe60_1 *)(v1)), 0, a4);
        if (local_5c == 0 && v1->f0x214_32 == 0) {
            return 3;
        }
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint64_u *)&local_58[24] = 0;
        *(uint8_t *)&local_58[22] = 0;
        sub_14093e000(((struct s_14093e000_0 *)(local_58)));
        *(uint16_u *)&local_58[20] = 0;
        v2 = (uint64_t)local_58;
    }
    sub_145426b00(v1, a4, a1, ((struct s_145426b00_3 *)(v2)));
    if (*(uint32_u *)v2 == 0) {
        v3 = 3;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1424b0560(struct s_1424b0560_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1424b0560_33 *v1, *v28;
    bool v2, v37, v44;
    uint32_t v3, v4, v5, v9, v10, v12, v13, v17, v18, v20, v24, v25, v27, v29, v30, v31, v36, v41;
    uint64_t v6, v14, v16, v19, v21, v23, v26, v34, v35, v42, v46;
    struct s_1424b0560_35 *v7;
    struct s_1424b0560_36 *v8;
    void *v11;
    struct s_1424b0560_38 *v15;
    struct s_1424b0560_40 *v22;
    struct s_1424b0560_44 *v32;
    struct s_1424b0560_45 *v33;
    struct s_1424b0560_46 *v38;
    uint8_t v39, v43;
    struct s_1424b0560_48 *v40;
    struct s_1424b0560_41 *v45, *v47;
    struct s_1424b0560_47 *v48;
    uint8_t local_a6;
    uint8_t local_a5;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_70[48];

    v1 = (struct s_1424b0560_33 *)a1->f0x20_64;
    local_a6 = a3;
    v2 = a2 == 1;
    v3 = v2 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
    v4 = v2 ? (uint32_t)0x307fecff : 0x6b3face4;
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), v1);
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(&local_a0)), v3, 1, 1);
    v5 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(&local_a0))))) + 8);
    local_a5 = a4;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = NULL;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (struct s_1424b0560_36 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
        }
    } else {
        v8 = NULL;
    }
    v11 = (void *)a1->f0x8_64;
    if (v11 != NULL && v11 == v8) {
        return 0;
    }
    v12 = v2 ? (uint32_t)0x1e86490c : 0x7595c190;
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), ((struct s_1400016d0_33 *)(a1->f0x20_64)));
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(&local_a0)), v12, 1, 1);
    v13 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(&local_a0))))) + 8);
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    v19 = a1->f0x8_64;
    if (v19 != 0 && v19 == v16) {
        return 0;
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), ((struct s_1400016d0_33 *)(a1->f0x20_64)));
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(&local_a0)), v4, 1, 1);
    v20 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(&local_a0))))) + 8);
    v21 = (uint64_t)v20 & 0x1ffff;
    if (__builtin_expect(!!(v21 != 0x1ffff), 1)) {
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            v23 = 0;
        } else {
            v24 = v22->f0x30_32;
            v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            v23 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
        }
    } else {
        v23 = 0;
    }
    v26 = a1->f0x8_64;
    if (v26 != 0 && v26 == v23) {
        return 0;
    }
    v27 = a1->f0x30_32;
    if (((local_a6 == 5) & (v27 == 9)) != 0) {
        return 0;
    }
    v28 = (struct s_1424b0560_33 *)a1->f0x20_64;
    v29 = v28->f0x9c_32;
    if (((v27 != 17) & (uint8_t)sub_144da28f0(v29)) != 1) {
        v30 = v29;
    } else {
        v31 = (*(uint32_u *)(a1->f0x28_64 + 60) >> 6) & 1;
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), v28);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_a4 = 0xfffffffe;
        sub_1405487b0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(&local_a0)), v3, &local_a4, v31);
        if ((*(uint8_t *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(&local_a0))))) + 60) & 1) != 0) {
            return 11;
        }
        v30 = *(uint32_u *)(a1->f0x20_64 + 156);
    }
    if ((uint8_t)sub_14149f750(v30, 0) != 0) {
        v32 = (struct s_1424b0560_44 *)sub_144f3e9a0(v30, 0, 0xffffffff);
        if (v32 != NULL) {
            if (v32->f0x550_32 != a1->f0x0_32) {
                return 12;
            }
        }
        v33 = (struct s_1424b0560_45 *)sub_144e23bb0(v30);
        if (v33 != NULL && (v33->f0x10_8 & 3) != 0) {
            v34 = ((uint64_t)(sub_144feb630(v33, 0)));
            v35 = sub_140a875d0(v33);
            local_a0 = 0xffffffff;
            sub_141267270((uint16_t)v34, (uint32_t)v35, &local_a0);
            v36 = local_a0;
            if (v36 != -1) {
                if (v36 != a1->f0x0_32) {
                    return 12;
                }
            }
        }
    }
    v37 = v8 == NULL;
    if (!v37 && a1->f0x10_8 == 0 && v8->f0x30_8 == 4) {
        v38 = (struct s_1424b0560_46 *)sub_1450da490(v8->f0x9c_32);
        if (v38 != NULL && (int8_t)v38->f0x11_8 < 0) {
            return 0;
        }
    }
    v39 = local_a6;
    if (v39 != 12) {
        if (__builtin_expect(!!(v39 == 5), 1)) {
            if ((uint8_t)sub_141ccdb70(((struct s_1400016d0_33 *)(a1->f0x20_64)), v8, a1->f0x19_8) != 0) {
                return 7;
            }
            if (__builtin_expect(!!(a1->f0x19_8 == 1), 0)) {
                if (sub_145855c30(((struct s_1400016d0_33 *)(a1->f0x20_64)), ((struct s_1401f16c0_34 *)(a1->f0x28_64)), a2) != 0) {
                    return 7;
                }
            }
            if (!v37) {
                if (__builtin_expect(!!((uint8_t)sub_14530eff0(v8, 3) == 0), 1)) {
                    return 13;
                }
            }
            return 6;
        }
        if (__builtin_expect(!!(v39 != 14), 0)) {
            if (v39 == 8 && a1->f0x18_8 != 0) {
                return 0;
            }
            if (v39 == 0) {
                v40 = (struct s_1424b0560_48 *)sub_144dd7540(*(uint32_u *)(a1->f0x20_64 + 156));
                if (v40 != NULL && (v40->f0x10_8 & 0x20) != 0 && v40->f0x898_64 != 0 && v40->f0x870_32 == 0) {
                    return 0;
                }
            }
        } else {
            if ((v2 & (local_a5 == 12)) != 0) {
                return 0;
            }
            if (a2 == 2 && a1->f0x1a_8 == 1) {
                if ((uint8_t)sub_142ffc550(((struct s_1400016d0_33 *)(a1->f0x20_64)), 0, 0) != 0) {
                    return 6;
                }
            }
        }
    } else {
        if ((*(uint8_t *)(a1->f0x28_64 + 60) & 0x40) != 0) {
            sub_14165dd70(&local_a0, *(uint32_u *)(a1->f0x20_64 + 156));
            v41 = local_a0;
            if (v41 != 0) {
                if ((uint8_t)sub_14300d650(v3, v41) == 0) {
                    return 0;
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x14_32 == 0), 0)) {
            return 2;
        }
    }
    v42 = sub_144e238f0(*(uint32_u *)(a1->f0x20_64 + 156));
    v43 = local_a6;
    if (__builtin_expect(!!(((v43 == 4) & (uint8_t)v42) != 0), 1)) {
        return 0;
    }
    v44 = v43 != 7;
    if ((v44 & (uint8_t)v42) != 1) {
        return v44 ? (uint32_t)1 : 8;
    }
    v45 = (struct s_1424b0560_41 *)a1->f0x28_64;
    v46 = VCALL(v45, 1)(v45, 0xb0220d24);
    if (local_a6 == 9 && (uint8_t)v46 != 0) {
        v47 = (struct s_1424b0560_41 *)a1->f0x28_64;
        v48 = (struct s_1424b0560_47 *)sub_144e23bb0(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v48 != NULL && (v48->f0x10_8 & 1) != 0 && v47->f0x294_32 != 4) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1424b0b90(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(a1)) + 68) | *(uint32_u *)(((char *)(a1)) + 64);
    if (v1 != 0) {
        v2 = sub_140d92ef0(a2);
        v3 = (*(uint32_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 64) >> ((uint32_t)v2 & 0x1f)) & 1;
    } else {
        v3 = *(uint32_u *)(((char *)(a1)) + 60) == a2;
    }
    return v3;
}

void *sub_1424b0bd0(struct s_1424b0bd0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_1424b0c10(a1, a2);
    v2 = a1->f0x9c_32;
    if ((uint8_t)v1 != 0) {
        v3 = (void *)sub_14114eb90(v2, 1);
        if (v3 != NULL) {
            return v3;
        }
    }
    return sub_140d6b730(v2, 0, 0);
}

int32_t sub_1424b0c10(struct s_1424b0c10_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1424b0c10_32 *v3;

    if (__builtin_expect(!!((uint8_t)sub_1420411a0(a1) == 0), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144f3e9a0(v1, 0, 0xffffffff)));
    v3 = (struct s_1424b0c10_32 *)sub_140558120(v1, 1);
    if ((uint64_t)v3 != v2 && v2 != 0 && v3 != NULL) {
        if (v3->f0x550_32 == a2) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_1424b0c70(struct s_1416b7410_0 *a1, struct s_1424b0c70_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1424b0c70_32 *v2;
    struct s_1424b0c70_33 *v3;
    struct s_1424b0c70_34 *v4;
    uint64_t v5, v22, v32, v33, v34, v40;
    struct s_1424b10c0_1 *v6;
    uint32_t v7, v9, v10, v15, v16, v18, v19, v23, v25, v26, v27, v31, v36, v37, v38, v44;
    struct s_1424b0c70_35 *v8;
    void *v11, *v20, *v24, *v28, *v30, *v35, *v41;
    struct s_1424b0c70_36 *v12;
    int32_t v13, v14;
    struct s_1424b0c70_37 *v17;
    struct s_1424b0c70_38 *v21;
    uint16_t v29;
    struct s_1424b0c70_41 *v39;
    struct s_1424b0c70_39 *v42;
    struct s_1424b0c70_40 *v43;
    uint64_t local_48;

    v1 = a5;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    if (v1 != 0) {
        v2 = (struct s_1424b0c70_32 *)sub_145440e00(((struct class_146628a10 *)(a2->f0x1e0_64)), ((void *)(a2->f0x3f0_64)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1452fecb0(v2->f0x48_32, 64) != 0) {
                return;
            }
        }
    }
    v3 = (struct s_1424b0c70_33 *)sub_140e14650(((void *)(a2->f0x138_64)), a2->f0x140_16);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1424b1040(v3) != 0) {
        return;
    }
    v4 = (struct s_1424b0c70_34 *)sub_145440e00(((struct class_146628a10 *)(a2->f0x1e0_64)), ((void *)(a2->f0x3f0_64)));
    v5 = sub_140a09c10(a2);
    v6 = (struct s_1424b10c0_1 *)sub_141980370(a2);
    if (a4 != 0) {
        v7 = v3->f0x15c_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = (struct s_1424b0c70_36 *)sub_144fa4e80(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                        if (v12 != NULL) {
                            v13 = v12->f0x270_32;
                            v14 = v12->f0x258_32;
                            v15 = v13 - v14;
                            if (v13 > v14) {
                                sub_141a85b70(a1, v3, v4, v15);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_141a85eb0(a1, v3);
    v3->f0x208_64 = (v3->f0x208_64 & 0xffffffffffffff9f) | 0x20;
    if (a3 != 0) {
        sub_1424b10c0(a1, v6);
    }
    sub_1424b1100(a1, v3, v4, (uint32_t)v5);
    sub_1424b1150(a1, v4, (uint32_t)v5);
    v16 = v3->f0x15c_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0) {
        return;
    }
    if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return;
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v22 = v21->f0x0_64;
    v23 = v21->f0x8_32;
    v24 = ((char *)(v20)) + v18 * v17->f0x8_32;
    local_48 = v23;
    v25 = (uint32_t)(((uint64_t)a1 - v22) / v23) & 0x1ffff;
    v26 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2));
    v27 = v26 & 0xfffe0000;
    if (v4 == NULL) {
        v28 = NULL;
    } else {
        v29 = *(uint16_u *)&g_14929bba8;
        if (v29 == 0) {
            v28 = NULL;
        } else {
            v30 = *(ptr_u *)&g_14929bba0;
            v31 = v4->f0x48_32;
            v32 = v29;
            v33 = (uint64_t)v30;
            do {
                v34 = v32 >> 1;
                v35 = (void *)(v33 + v34 * 72);
                v36 = *(uint32_u *)v35;
                v32 = v36 >= v31 ? v34 : ~v34 + v32;
                v33 = v36 < v31 ? (uint64_t)v35 + 72 : v33;
            } while ((int64_t)v32 > 0);
            if (v33 == (uint64_t)v30 + (uint64_t)v29 * 72) {
                v28 = NULL;
            } else if (*(uint32_u *)v33 != v31) {
                v28 = NULL;
            } else {
                v28 = (void *)(v33 + 8);
            }
        }
    }
    v37 = *(uint32_u *)(((char *)(v24)) + 156);
    v38 = v27 | v25;
    if ((uint8_t)sub_1451a3820(v37) == 0) {
        v39 = (struct s_1424b0c70_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v24)), 34, 0, 1, 5);
        if (v39 == NULL) {
            return;
        }
        v40 = v39->f0x70_64;
        v41 = (void *)(((uint64_t)v39 + 31) & 0xfffffffffffffff0);
        if (v40 != 0) {
            ((fn_t)v40)(v41);
        }
        if (v41 != NULL) {
            *(ptr_u *)v41 = v28;
            *(uint32_u *)(((char *)(v41)) + 8) = v38;
            *(ptr_u *)(((char *)(v41)) + 16) = v24;
        }
        v39->f0x60_64 = (uint64_t)sub_1424b12e0;
        v39->f0x68_64 = (uint64_t)sub_141b7b630;
        v39->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v42 = (struct s_1424b0c70_39 *)sub_140a0aa60(v37);
        if (v38 == 0x1ffff || ((v26 > 0x7ffffff) | ((~v26 & v21->f0x30_32) != 0)) != 0) {
            v43 = NULL;
        } else {
            v43 = (struct s_1424b0c70_40 *)(v22 + v23 * v25);
        }
        sub_1440cff70(v42, *(uint32_u *)(v28 != NULL ? (uint64_t)v28 + 28 : (uint64_t)v42 + 600));
        sub_141b1cda0(v42, 1);
        if (v43 != NULL) {
            v44 = v43->f0x9c_32;
            if ((uint8_t)sub_144e52860(v44) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e725b0(v44) == 0), 1)) {
                    return;
                }
            }
            v42->f0x2b0_8 = 1;
        }
    }
    return;
}

int8_t sub_1424b1040(struct s_1424b1040_0 *a1)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6;
    struct s_1424b1040_32 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x15c_32;
        if (v2 == 0x1ffff) {
            v1 = v2;
            return (v1 & 0xffffffffffffff00) | a1->f0x88_8;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v1 = v2;
        } else {
            v6 = v2 & 0xfffe0000;
            if ((v5 & 0x7fe0000) != v6) {
                v1 = v6;
            } else {
                v1 = v3->f0x0_64;
                if (v1 != 0) {
                    v7 = sub_14059ed10(((struct s_1400016d0_33 *)(v1 + v4 * v3->f0x8_32)));
                    v1 = (v7 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v7 != 0) {
                        return v1;
                    }
                }
            }
        }
        v1 = (v1 & 0xffffffffffffff00) | a1->f0x88_8;
    }
    return v1;
}

void sub_1424b10c0(struct s_1424b10c0_0 *a1, struct s_1424b10c0_1 *a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_1424b16c0)(a1, a2,   &v1);
        sub_1456de0a0(a1->f0x9c_32, insert128(v1, as_u32(as_f32((uint32_t)v1) * a2->f0x0_f32), 0, 32), a2->f0x4_32, 0); return;
    }
    return;
}

void sub_1424b1100(struct s_1416b7410_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t local_30[44];

    *(uint128_u *)&local_30[16] = 0;
    *(uint64_u *)&local_30[32] = 0xffffffff00000000;
    *(uint32_u *)&local_30[40] = 0;
    *(uint32_u *)&local_30[24] = 1;
    *(uint32_u *)&local_30[16] = a4;
    *(ptr_u *)&local_30[8] = a3;
    *(ptr_u *)local_30 = a2;
    sub_1416b7410(a1, 2, ((struct s_1416b7410_2 *)(local_30)));
    return;
}

void sub_1424b1150(struct s_1424b1150_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v11;
    struct s_1424b1150_32 *v2;
    struct s_1424b1150_33 *v3;
    struct s_1424b1150_35 *v6;
    struct s_1424b1150_36 *v7;
    uint16_t v8;
    void *v9;
    uint64_t v10, v14, v15, v16;
    struct s_1424b1150_37 *v12;
    struct s_1424b1150_34 *v13;
    uint8_t local_58[16];
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1424b1150_32 *)sub_1450ab0f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1424b1150_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if (a3 != 0) {
        v4 = a3;
    } else {
        sub_1424b13b0(local_58, ((struct class_1463e5de0 *)(a1->f0x20_64)), v1, v3->f0xc_32, v3->f0x10_64, ((uint64_t)(a2)));
        v5 = *(uint32_u *)local_58;
        if (v5 == 0) {
            return;
        }
        v4 = v5;
    }
    v6 = (struct s_1424b1150_35 *)sub_140d302c0(v3, v4, &g_14abb6900, 0xa1212100);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1424b1150_36 *)v6->f0x38_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x38_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v7->f0x30_64;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v9)) + (v10 << 3)) != 0xba83522e) goto continue_1424b1203;
    L_b14:
        v11 = a1->f0x9c_32;
        v12 = (struct s_1424b1150_37 *)sub_1450a16e0(v11);
        if (v12 == NULL) {
            return;
        }
        if (sub_143997fc0(v12->f0x2c4_32, ((void *)(v12->f0x2c8_64)), v4) != 0) {
            sub_1419e50c0(v11, v4, 0); return;
        }
        if (sub_1408746b0(((struct s_14003d080_35 *)(v12)), v4) != 0) {
            sub_1419e50c0(v11, v4, 0); return;
        }
        v13 = (struct s_1424b1150_34 *)a1->f0x20_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = v13->f0x60_64;
        }
        v15 = sub_142799490(v14);
        sub_141a678a0(((struct s_141a678a0_0 *)(local_34)), v4, (uint8_t)v15);
        *(uint128_t *)local_58 = 0;
        sub_142797ae0(((struct s_14001b020_1 *)(local_40)), a1, 1, ((struct s_1401807d0_0 *)(local_34)), 2, ((uint64_t)(local_58)));
        return;
    continue_1424b1203:
        v10 = v10 + 1;
        if (v8 == v10) {
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v9)) + (v16 << 3)) == 0x207ec4af) goto L_b14;
                v16 = v16 + 1;
                if (v8 == v16) {
                    return;
                }
            }
        }
    }
}

void sub_1424b12e0(struct s_1424b12e0_0 *a1)
{
    struct s_1424b12e0_33 *v1;
    uint32_t v2, v5, v6, v8;
    struct s_1424b12e0_35 *v3;
    struct s_1424b12e0_34 *v4;
    void *v7;

    v1 = (struct s_1424b12e0_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1424b12e0_35 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (void *)a1->f0x0_64;
    sub_1440cff70(v1, *(uint32_u *)(v7 != NULL ? (uint64_t)v7 + 28 : (uint64_t)v1 + 600));
    sub_141b1cda0(v1, 1);
    if (v3 != NULL) {
        v8 = v3->f0x9c_32;
        if ((uint8_t)sub_144e52860(v8) == 0) {
            if ((uint8_t)sub_144e725b0(v8) == 0) {
                return;
            }
        }
        v1->f0x2b0_8 = 1;
    }
    return;
}

void sub_1424b13b0(void *a1, struct s_1424b13b0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1424b13b0_32 *v1;
    uint16_t v2;
    struct s_1424b13b0_33 *v3, *v7;
    uint32_t v4, v10;
    struct s_142eb75f0_0 *v5;
    uint64_t v6, v8;
    void *v9;
    struct s_1424b13b0_34 *v11;
    uint8_t v12;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[24];

    v1 = (struct s_1424b13b0_32 *)a6;
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(uint16_u *)&g_14929bba8;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = ((struct s_1424b13b0_33 *)(*(ptr_u *)&g_14929bba0));
    v4 = v1->f0x48_32;
    v5 = (struct s_142eb75f0_0 *)a5;
    v6 = v2;
    v7 = v3;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + v8 * 72;
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v4 ? v8 : ~v8 + v6;
        v7 = (struct s_1424b13b0_33 *)(v10 < v4 ? (uint64_t)v9 + 72 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v3 + (uint64_t)v2 * 72 || v7->f0x0_32 != v4) {
        *(uint32_u *)a1 = 0;
        return;
    }
    local_60 = (uint64_t)v7 + 8;
    if (v7->f0x44_32 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v11 = (struct s_1424b13b0_34 *)sub_144e59150(a3);
    if (v11 == NULL) {
        v12 = __clobbered_rcx;
    } else {
        v12 = 1;
        if ((v11->f0x2b_8 & 8) != 0) goto L_b14;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v12 = 0;
    } else {
        v12 = (a2->f0x294_8 >> 2) & 1;
    }
L_b14:
    *(ptr_u *)local_50 = &local_54;
    *(uint8_t *)&local_50[8] = v12;
    local_54 = 0;
    *(ptr_u *)&local_50[16] = &local_60;
    sub_1424b14c0(v5, ((struct s_1424b14c0_1 *)(local_50)), a4);
    *(uint32_u *)a1 = local_54;
    return;
}

void sub_1424b14c0(struct s_142eb75f0_0 *a1, struct s_1424b14c0_1 *a2, uint32_t a3)
{
    struct s_1424b14c0_32 *v1;
    uint32_t v2, v4, v5, v6, v18, v19;
    void *v3, *v14, *v16;
    uint64_t v7, v8, v9, v10, v15, v17;
    struct s_1424b14c0_33 *v11;
    struct s_1424b14c0_35 *v12;
    uint16_t v13;
    bool v20;

    v1 = (struct s_1424b14c0_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_1424b14c0_33 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
        if (v11 != NULL && v11->f0x40_32 == *(uint32_u *)(*(uint64_u *)a2->f0x10_64 + 60)) {
            v12 = (struct s_1424b14c0_35 *)v11->f0x38_64;
            if (v12 != NULL) {
                v13 = v12->f0x38_16;
                if (a2->f0x8_8 == 0) {
                    if (v13 == 0) goto L_1424b15ca;
                    v14 = (void *)v12->f0x30_64;
                    v15 = 0;
                    while (*(uint32_u *)(((char *)(v14)) + (v15 << 3)) != 0x207ec4af) {
                        v15 = v15 + 1;
                        if (v13 == v15) goto L_1424b15ca;
                    }
                } else {
                    if (v13 == 0) goto L_1424b15ca;
                    v16 = (void *)v12->f0x30_64;
                    v17 = 0;
                    while (*(uint32_u *)(((char *)(v16)) + (v17 << 3)) != 0xba83522e) {
                        v17 = v17 + 1;
                        if (v13 == v17) goto L_1424b15ca;
                    }
                }
                v18 = v12->f0x8_32;
                if (v18 != 0) {
                    *(uint32_u *)a2->f0x0_64 = v18;
                    break;
                }
            }
        }
    L_1424b15ca:
        if (v5 == v4) {
            v19 = v4;
            goto continue_b31;
        }
        v19 = v5 + 1;
        for (;;) {
            v20 = v19 == v4;
            if (v19 >= v4) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) goto continue_b31;
            v19 = v19 + 1;
        }
        v19 = v4;
    continue_b31:
        v10 = (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) * 24 + 16;
        v5 = v19;
    } while (v10 != v9);
    return;
}

int32_t sub_1424b1650(struct s_1424b1650_0 *a1)
{
    uint16_t v1;
    struct s_1424b1650_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1403aba90_35 *)(*(ptr_u *)&g_14929bba0));
    v3 = a1->f0x48_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + v6 * 72;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1424b1650_32 *)(v8 < v3 ? (uint64_t)v7 + 72 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + (uint64_t)v1 * 72 || v5->f0x0_32 != v3) {
        v9 = 0;
    } else {
        v9 = v5->f0x24_32;
    }
    return v9;
}

void sub_1424b16c0(void *a1, struct s_1424b16c0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct class_146600350 *v5;
    uint8_t local_160[258];

    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    do {
        v5 = ((struct class_146600350 *)(*(ptr_u *)(a2->f0x20_64 + v2 - 8)));
        if (v5 == NULL) goto continue_b5;
        *(uint16_u *)local_160 = 0;
        *(uint8_t *)&local_160[2] = 1;
        *(uint16_u *)&local_160[72] = 0;
        *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_160[112] = 0;
        *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_160, 0, a1);
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_160))) != 0) {
            return;
        }
        v3 = a2->f0x1c_32;
    continue_b5:
        v4 = v4 + 1;
        v2 = v2 + 16;
    } while (v4 < v3);
    return;
}

struct s_141a85d70_1 *sub_1424b17e0(struct s_1424b17e0_0 *a1)
{
    struct s_141a85d70_1 *v1;

    v1 = (struct s_141a85d70_1 *)sub_140a0aa60(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_141312a20_38 *)(uint64_t)(sub_141a85d70(((struct s_141a85d70_0 *)(a1)), v1)).reg[0]);
}

uint64_t sub_1424b1820(void *a1)
{
    struct s_1424b1820_32 *v1;
    struct s_1424b1820_33 *v2;

    v1 = ((struct s_1404b7280_35 *)(*(ptr_u *)a1));
    v2 = (struct s_1424b1820_33 *)v1->f0x20_64;
    return sub_1418fe0e0(((struct s_1401f16c0_32 *)(sub_140d6b730(v2->f0x9c_32, 0, 0))), v2, ((struct s_140d93a80_1 *)(((char *)((void *)v1)) + 64)), 0);
}

int32_t sub_1424b1860(struct class_1461f5dd0 *a1)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v3, v6, v7;
    struct s_1424b1860_32 *v5;
    uint8_t local_f0[217];

    if (a1->f0x20_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da4370(a1->f0x3c_16) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_14058bf40(a1)));
    if (v1 == 0) {
        return 0;
    }
    sub_140a2ef30(((struct s_140a2ef30_0 *)(local_f0)), ((void *)(a1->f0x20_64)), ((void *)(v1)));
    *(uint8_t *)&local_f0[200] = a1->f0x92_8;
    *(uint32_u *)&local_f0[192] = a1->f0xbc_32;
    v2 = a1->f0xb8_32;
    *(uint8_t *)&local_f0[201] = (v2 >> 12) & 1 ? 1 : (uint32_t)((a1->f0x38_8 >> 5) & 1);
    *(uint8_t *)&local_f0[203] = (uint8_t)(v2 >> 8) & 1;
    *(uint8_t *)&local_f0[204] = (uint8_t)(v2 >> 9) & 1;
    *(uint8_t *)&local_f0[207] = (uint8_t)(v2 >> 11) & 1;
    *(uint8_t *)&local_f0[208] = (uint8_t)(v2 >> 13) & 1;
    *(uint8_t *)&local_f0[213] = (uint8_t)(v2 >> 26) & 1;
    *(uint8_t *)&local_f0[216] = !((v2 >> 28) & 1);
    *(uint8_t *)&local_f0[211] = (uint8_t)(v2 >> 30) & 1;
    v3 = a1->f0x48_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    *(uint64_u *)&local_f0[160] = v4;
    if (__builtin_expect(!!(a1->f0x93_8 != 0), 0)) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v8 = sub_1418d5c10(((struct s_1418d5c10_0 *)(local_f0)));
    return v8;
}

void sub_1424b19c0(struct s_1424b19c0_0 *a1)
{
    sub_14176b3c0(((struct class_1462e6510 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), 0); return;
}

int8_t class_1461f0480__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x9e92e922) | (a2 == 0x315c384c);
}

void *class_1461f0480__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x315c384c;
    return a2;
}

void sub_1424b1a10(struct s_1424b1a10_0 *a1, uint64_t a2)
{
    if (a1->f0x68_64 == 0) {
        return;
    }
    if (a1->f0x638_64 == a2) {
        return;
    }
    if (a2 == 0) {
        sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1560)));
    } else {
        if (a1->f0x618_64 != a2) {
            if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1560)), a2, 8, 1) == 0) {
                a1->f0x638_64 = a2;
                return;
            }
        }
        if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1560))) == 0) {
            return;
        }
        sub_1424b2070(a1, a2);
    }
    a1->f0x638_64 = a2;
    return;
}

int8_t sub_1424b1a90(struct s_1424b1a90_0 *a1, uint64_t a2, struct s_1424b1a90_2 *a3)
{
    uint64_t v1, v4;
    struct s_1424b1a90_32 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint64_t local_28;

    if ((uint8_t)sub_141f7cc80(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1413ba5f0(a2) == 0) {
        return 0;
    }
    sub_1424b1f30(&local_28, a2);
    v1 = local_28;
    if (v1 == 0) {
        return 0;
    }
    sub_140e2a370(&local_2c, v1);
    if ((~local_2c & 0x3fffff) == 0) {
        return 0;
    }
    v2 = (struct s_1424b1a90_32 *)sub_1424b1fa0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x28_32;
        if (v3 != 0) {
            v4 = ((uint64_t)(sub_1414739b0(v3)));
            if (v4 != 0) {
                a3->f0x0_64 = v1;
                a3->f0x8_32 = v3;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1424b1b40(struct s_1424b1b40_0 *a1, uint64_t a2)
{
    uint8_t local_64[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    a1->f0x640_32 = 0;
    if (a1->f0x644_32 != 0) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 1604)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 1604)));
        a2 = (uint32_t)a2;
    }
    a1->f0x640_32 = a2;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_142797850(((struct s_14001b020_1 *)(local_64)), a2, 1, 1, ((uint64_t)(local_58)), ((uint64_t)(local_38)));
    a1->f0x64c_32 = *(uint32_u *)&local_64[8];
    a1->f0x644_64 = *(uint64_u *)local_64;
    return;
}

void sub_1424b1bd0(struct s_1424b1bd0_0 *a1)
{
    struct s_1424b1bd0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_1424b1bd0_32 *)a1->f0x68_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452dd5f0(v2, 1) == 0), 1)) {
        v3 = sub_141f7cc40(v2, 110);
        if (a1->f0x70_32 != 5 || (uint32_t)v3 < 7) {
            if ((uint32_t)v3 < 7) {
                v4 = v2;
                v5 = ((char *)((void *)a1)) + 112;
                goto L_b11;
            }
        } else if (a1->f0x80_8 == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144da4370)(a1->f0x13c_16, 110)   == 0) {
                sub_141c97ae0(a1, 0xffffffff);
                v1 = (struct s_1424b1bd0_32 *)a1->f0x68_64;
            }
        }
        if ((uint8_t)sub_140b808e0(v1) != 0) {
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)a1;
            *(ptr_u *)&local_40[8] = (void *)sub_1424b1cf0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            goto L_b14;
        }
        v4 = *(uint32_u *)(a1->f0x68_64 + 156);
        v5 = ((char *)((void *)a1)) + 112;
    } else {
        v4 = v2;
        v5 = ((char *)((void *)a1)) + 112;
    }
L_b11:
    if ((uint8_t)sub_144da28f0(v4) == 0 && *(uint32_u *)v5 != -1) {
        sub_141c97ae0(a1, 0xffffffff);
    }
L_b14:
    if ((uint8_t)sub_14179b450(a1->f0x108_32, a1->f0x13e_8) != 0) {
        sub_14179b460(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 256)));
    }
    a1->f0x80_8 = 0;
    return;
}

int32_t sub_1424b1cf0(void *a1)
{
    return sub_1424b1da0(((struct s_1424b1da0_0 *)(*(uint64_u *)a1)));
}

void sub_1424b1d00(uint8_t a1)
{
    *(uint8_t *)&g_146aa53a6 = a1;
    return;
}

uint64_t sub_1424b1d10(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147613cc0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147613d58;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147613d00);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147613cc0))->dtor();
}

void sub_1424b1d50(uint8_t a1)
{
    *(uint8_t *)&g_1468a15be = a1;
    return;
}

uint64_t sub_1424b1d60(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147613d68 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147613e00;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147613da0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147613d68))->dtor();
}

int32_t sub_1424b1da0(struct s_1424b1da0_0 *a1)
{
    void *v1;
    float v2;
    uint128_t v3;
    v256_t v4, v5, v6, v7;
    uint8_t local_228[136];
    uint8_t local_198[100];
    uint8_t local_128[136];
    uint8_t local_98[100];

    v1 = ((char *)((void *)a1)) + 256;
    if ((uint8_t)sub_144da4370(a1->f0x13c_16) != 0) {
        return sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    }
    sub_140d92eb0(((struct s_140c13470_0 *)(local_228)), a1->f0x70_32, 8);
    v2 = a1->f0x7c_f32;
    if (v2 > 0.0f) {
        *(float_u *)&local_228[100] = v2;
    }
    *(uint64_u *)&local_228[48] = a1->f0x30_64;
    sub_1424aebc0(&local_228[120], a1->f0x81_8);
    sub_1402a6520(((struct s_1400016d0_33 *)(a1->f0x68_64)), ((struct s_14007c4d0_32 *)(&local_198[68])), 2);
    *(uint32_u *)&local_198[84] = 0;
    *(uint8_t *)&local_228[96] = 1;
    v3 = *(uint128_u *)&local_228[12];
    v4 = *(v256_u *)&local_228[32];
    *(uint64_u *)local_128 = *(uint64_u *)local_228;
    *(uint32_u *)&local_128[8] = *(uint32_u *)&local_228[8];
    *(uint128_u *)&local_128[12] = v3;
    *(v256_u *)&local_128[32] = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(v256_u *)&local_228[72];
    v6 = *(v256_u *)&local_228[104];
    *(uint64_u *)&local_128[64] = *(uint64_u *)&local_228[64];
    *(v256_u *)&local_128[72] = v5;
    *(v256_u *)&local_128[104] = v6;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_198)));
    v7 = *(v256_u *)&local_198[64];
    *(uint32_u *)&local_98[96] = *(uint32_u *)&local_198[96];
    *(v256_u *)&local_98[64] = v7;
    sub_14179b2e0(((struct class_1461f5dd0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x68_64)), ((struct s_14179b2e0_2 *)(local_128)), 0x28822);
    return sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
}

void sub_1424b1f30(void *a1, uint64_t a2)
{
    int16_t v1;
    uint64_t v2, v4, v6, v8;
    struct s_1424b1f30_32 *v3, *v5;
    void *v7;

    v1 = *(uint16_u *)&g_147bb9fc0;
    if (v1 == 0) {
        v2 = 0;
        *(uint64_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb9fb8));
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint64_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_1424b1f30_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 4) && v5->f0x0_64 == a2) {
        v2 = v5->f0x8_64;
        *(uint64_u *)a1 = v2;
        return;
    }
    v2 = 0;
    *(uint64_u *)a1 = v2;
    return;
}

void *sub_1424b1fa0(struct s_140051b90_0 *a1, uint32_t a2)
{
    struct s_1424b1fa0_32 *v1;
    void *v2, *v6, *v8;
    struct s_1424b1fa0_33 *v3;
    uint64_t v4, v9;
    struct s_1424b1fa0_34 *v5;
    uint32_t v7;

    if ((uint8_t)sub_141f7cc80(a1, a2) == 0) {
        return NULL;
    }
    v1 = (struct s_1424b1fa0_32 *)sub_1450ab0f0(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)&g_147ed14e4 << 3) + 112)));
    if (v3 == NULL) {
        return NULL;
    }
    if (v3->f0x10_16 == 0) {
        return NULL;
    }
    v4 = 0;
    do {
        v5 = ((struct s_14110bb10_34 *)(*(ptr_u *)(v3->f0x8_64 + (v4 << 3))));
        if (v5 == NULL || v5->f0x40_32 != 0x851847c4) goto continue_b13;
        v6 = (void *)v5->f0x38_64;
        v7 = *(uint32_u *)(v6 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8);
        if (v7 == 0) goto continue_b13;
        v8 = (void *)sub_142ffb690(v7);
        if (v8 == NULL) goto continue_b13;
        v9 = *(uint64_u *)v8;
        if (v9 != 0 && *(uint32_u *)v9 != 0) {
            if ((uint8_t)sub_144da4370((v9 & 0xffffffffffffff00) | v5->f0x44_8) != 0) {
                return v8;
            }
        }
    continue_b13:
        v4 = v4 + 1;
    } while (v4 < v3->f0x10_16);
    return NULL;
}

void sub_1424b2070(void *a1, uint64_t a2)
{
    uint64_t local_18;

    sub_1435cbae0(&local_18, a2);
    sub_140c528f0(((struct s_140324ed0_0 *)(((char *)(a1)) + 1576)), local_18, 8, 1); return;
}
