#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef20.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/task/ai_1406284c0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd510.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/camera/camera_1407ecc90.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/camera/camera_140b440c0.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f320.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/network/network_140d3bcf0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab350.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab5c0.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/peds/peds_140e810a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/task/ai_140fbe5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045960.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c80.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/text/text_1412b7d00.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_141307a90.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9b80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/audio/audio_1417065e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/scene/scene_141793150.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a190.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/scene/scene_141883900.h"
#include "americas/src/sub_story/game/audio/audio_14194e120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2c60.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/scene/scene_141fbf470.h"
#include "americas/src/sub_story/game/task/ai_141fbf4e0.h"
#include "americas/src/sub_story/game/task/ai_141fbf6a0.h"
#include "americas/src/sub_story/game/scene/scene_141fbf720.h"
#include "americas/src/sub_story/game/script/script_141fbf810.h"
#include "americas/src/sub_story/game/script/script_141fbf870.h"
#include "americas/src/sub_story/game/audio/audio_141fbf8a0.h"
#include "americas/src/sub_story/game/audio/audio_141fbfc30.h"
#include "americas/src/sub_story/game/audio/audio_141fbfe80.h"
#include "americas/src/sub_story/game/audio/audio_141fc0120.h"
#include "americas/src/sub_story/game/task/ai_141fc0750.h"
#include "americas/src/sub_story/game/physics/physics_14211dc30.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_1425ac840.h"
#include "americas/src/sub_story/game/audio/audio_1425ace60.h"
#include "americas/src/sub_story/game/audio/audio_1425aee60.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_142847240.h"
#include "americas/src/sub_story/game/script/script_142893360.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/peds/peds_142d60ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_143759c80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/task/ai_143c8d500.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc60.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144f55100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_145213c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df150.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456eb320.h"
#include "americas/src/sub_story/game/audio/audio_14582dfa0.h"
#include "americas/src/sub_story/game/network/network_1458e7730.h"
#include "americas/src/sub_story/game/peds/peds_1459e2410.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2df70.h"
#include "americas/src/sub_story/game/audio/audio_145b172d0.h"
#include "americas/src/sub_story/game/peds/peds_145b94c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c20.h"
#include "americas/src/sub_story/game/audio/audio_145cb3370.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdfaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdfb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdfdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdfe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdff40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdff80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0040.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0140.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0200.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce03f0.h"
#include "americas/src/sub_story/game/task/ai_145ec0cc0.h"
#include "americas/src/sub_story/game/task/ai_145ec0d50.h"

void class_14631e2b0::dtor()
{
    uint64_t v1, v2, v4, v6, v10, v11, v13, v15, v17, v20, v22;
    void *v3, *v14, *v16, *v18, *v19, *v21;
    uint32_t v5, v7;
    struct s_142a8ffe0_32 *v8, *v9;
    struct s_145ec0cc0_1 *v12;
    struct s_145ec0cc0_1 *v23;

    this->vt = ((struct class_14631e2b0_vtbl *)((void *)&g_14631e2b0));
    if (this->f0x2bd62_16 != 0) {
        v1 = this->f0x2bd58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141ca67a0(((struct s_140a8efa0_0 *)(((char *)((void *)this)) + 0x2bd20)));
    v2 = 0x2bd10;
    do {
        v3 = ((char *)((void *)this)) + v2;
        *(uint32_u *)(((char *)(v3)) - 4) = 0;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(((char *)(v3)) - 8) = 0;
        *(uint64_u *)v3 = 0;
        v2 = v2 - 24;
    } while (v2 != 0x2b3f8);
    v5 = this->f0x2ab98_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_142a8ffe0_32 *)(*(ptr_u *)(this->f0x2ab90_64 + (v6 << 3))));
            if (v8 == NULL) goto continue_b12;
            do {
                v9 = (struct s_142a8ffe0_32 *)v8->f0x10_64;
                sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)v8)) + 4)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v8 = v9;
            } while (v8 != NULL);
            v7 = this->f0x2ab98_32;
        continue_b12:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = this->f0x2ab90_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x2ab90_64 = 0;
    this->f0x2aba0_32 = 0;
    this->f0x2ab98_32 = 0;
    if (this->f0x2ab42_16 != 0) {
        v11 = this->f0x2ab38_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x2ab30_64 != 0) {
        for (;;) {
            v12 = (struct s_145ec0cc0_1 *)this->f0x2ab20_64;
            if (v12 != NULL) {
                sub_145ec0cc0(((struct s_145ec0cc0_0 *)(((char *)((void *)this)) + 0x2ab20)), v12);
                if (this->f0x2ab30_64 == 0) break;
            }
        }
    }
    v13 = 0x2a088;
    do {
        v14 = ((char *)((void *)this)) + v13;
        if (*(uint16_u *)(((char *)(v14)) - 46) != 0) {
            v15 = *(uint64_u *)(((char *)(v14)) - 56);
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        v16 = ((char *)(v14)) - 64;
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b30;
        v18 = ((char *)(v14)) - 72;
        do {
            v19 = ((char *)(v14)) - 80;
            v20 = *(uint64_u *)v19 + 16;
            *(uint64_u *)v19 = *(uint64_u *)v20;
            *(uint64_u *)v20 = 0;
            v21 = *(ptr_u *)v19;
            *(uint64_u *)(v21 == NULL ? (uint64_t)v18 : (uint64_t)v21 + 24) = 0;
            v17 = v17 - 1;
        } while (v17 != 0);
        *(uint64_u *)v16 = 0;
    continue_b30:
        v13 = v13 - 5200;
    } while (v13 != 5768);
    if (this->f0x165a_16 != 0) {
        v22 = this->f0x1650_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (this->f0x1648_64 != 0) {
        for (;;) {
            v23 = (struct s_145ec0cc0_1 *)this->f0x1638_64;
            if (v23 != NULL) {
                sub_145ec0cc0(((struct s_145ec0cc0_0 *)(((char *)((void *)this)) + 5688)), v23);
                if (this->f0x1648_64 == 0) break;
            }
        }
    }
    ((struct class_14631da30 *)((struct class_14631da30 *)((uint64_t)this + 176)))->dtor();
    ((struct class_146650250 *)((struct class_146650250 *)this))->dtor(); return;
}

void class_14631da30::dtor()
{
    this->vt = ((struct class_14631da30_vtbl *)((void *)&g_14631da30));
    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)this + 232)))->dtor();
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

struct class_14631e190 *class_14631e190::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_14631e190::vf2()
{
    sub_142a90c20(this); return;
}

int8_t class_14631e190::vf4()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   - 75 < 5;
    return v1;
}

int8_t class_14631e190::vf5()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this, rdx)   - 75 < 5;
    return v1;
}

uint64_t class_14631e190::vf6(struct s_1402246e0_0 *a2)
{
    uint8_t local_90[128];

    sub_141fbf4e0(((struct s_1407d20d0_0 *)(local_90)), a2);
    return this->vt->vf3(this, local_90);
}

void class_14631e190__vf23(uint64_t a1, struct s_142a902d0_1 *a2)
{
    a2->f0x94_32 = 0;
    return;
}

int32_t class_14631e190::sub_142a902e0(struct s_142a902e0_1 *a2)
{
    struct s_142a902e0_32 *v1;
    struct s_142a902e0_33 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4;

    if (__builtin_expect(!!(a2->f0x10_8 != 1), 0)) {
        v1 = (struct s_142a902e0_32 *)sub_1451dc3c0(((struct class_14631d910 *)(this)), ((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if (v1 != NULL && (uint64_t)v1 != a2->f0x18_64) {
            v2 = (struct s_142a902e0_33 *)v1->f0x1c8_64;
            if (v2 == NULL) {
                v3 = 0;
            } else {
                v3 = v2->f0xa3c_32;
            }
            if (v3 == a2->f0x60_32) {
                return 17;
            }
            v4 = v1->f0x1b8_64;
            if (v4 != 0 && v4 != *(uint64_u *)&g_147bd0648 && v4 != *(uint64_u *)&g_147bc80e8 && v4 != *(uint64_u *)&g_147bd0650) {
                if (__builtin_expect(!!(v4 == a2->f0x20_64), 1)) {
                    return 18;
                }
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x75_8 == 0), 1)) {
        v5 = a2->f0x60_32 * 9;
        v6 = (v5 >> 11) ^ v5;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this, v6 * 0x8001, v6)   != 0) {
            return 20;
        }
    }
    return 76;
}

int32_t sub_142a903c0(struct s_142a903c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v9;
    struct s_142a903c0_32 *v2;
    uint64_t v3, v5, v8;
    struct s_142a903c0_33 *v7;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a1->f0x74_8 != 0), 0)) {
        return 76;
    }
    v1 = a1->f0x64_32;
    local_28 = a1->f0x5c_32;
    sub_142a90ae0(&local_28, ((char *)((void *)a1)) + 96, v1, &local_2c, ((uint64_t)(&local_24)));
    v2 = (struct s_142a903c0_32 *)a1->f0x20_64;
    v3 = sub_142a90be0(((struct s_140001550_33 *)(v2)));
    v4 = local_24;
    if (v4 != 0 && a2 - v4 < (uint32_t)v3) {
        if (a1->f0x0_8 != 1 || a1->f0x79_8 != 0) {
            if (a1->f0x1_8 != 1 || v4 > *(uint32_u *)&g_147c32788) {
                return 21;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x2_8 == 1), 1)) {
        return 76;
    }
    if (v2 != NULL) {
        if (v2->f0x20_32 > a2) {
            return 22;
        }
        if (a1->f0x76_8 != 1) {
            if ((uint32_t)sub_142a90c10(v2->f0x10_32, v2->f0x24_32) > a2) {
                return 23;
            }
            v5 = sub_140d3bcf0(v2->f0x14_32);
        } else {
            if (__builtin_expect(!!((uint32_t)sub_142a90c10(v2->f0x18_32, v2->f0x28_32) > a2), 1)) {
                return 23;
            }
            v5 = sub_140d3bcf0(v2->f0x1c_32);
        }
        v6 = local_2c;
        if (v6 != 0) {
            if (v6 + (uint32_t)v5 > a2) {
                return 24;
            }
        }
    }
    v7 = (struct s_142a903c0_33 *)a1->f0x28_64;
    if (v7 == NULL) {
        return 76;
    }
    if ((uint32_t)sub_142a90c10(v7->f0x1c_32, v7->f0x28_32) > a2) {
        return 25;
    }
    v8 = sub_140d3bcf0(v7->f0x20_32);
    v9 = local_2c;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        if (__builtin_expect(!!(v9 + (uint32_t)v8 > a2), 1)) {
            return 26;
        }
    }
    return 76;
}

int32_t sub_142a90500(struct class_14631e190 *a1, struct s_142a90500_1 *a2)
{
    uint32_t v1, v7, v9, v23, v24;
    uint64_t v2, v3, v12, v18, v19;
    struct s_1451dc740_0 *v4;
    struct s_142a90500_32 *v5;
    struct s_142a90500_33 *v6;
    uint8_t v8, v14, v25;
    bool v10;
    struct s_142a90ac0_0 *v11;
    int32_t v13, v15, v17, v21;
    struct s_142a90500_34 *v16, *v20;
    struct s_142a90500_35 *v22;
    uint64_t local_50;

    sub_140347fd0(&local_50, ((struct s_1400716e0_0 *)(&g_147bc8550)));
    if (a1->f0x18_16 == 0) {
        v1 = 76;
        sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
        return v1;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = ((struct s_1403222f0_0 *)(*(ptr_u *)(a1->f0x10_64 + v3)));
        if ((uint64_t)v4 == a2->f0x18_64) goto continue_b56;
        if ((uint8_t)sub_1451dc740(v4, 1) == 0) goto continue_b56;
        if (a2->f0x3_8 != 1) {
            v5 = (struct s_142a90500_32 *)a2->f0x28_64;
            if (v5 != NULL) {
                if (a2->f0x5_8 != 1) {
                    v6 = ((struct s_142a90500_33 *)(*(ptr_u *)(a1->f0x10_64 + v3)));
                    if (a2->f0x6_8 != 1) goto L_b14;
                    v7 = v6->f0x1f4_32;
                    v8 = 1;
                } else {
                    v6 = ((struct s_142a90500_33 *)(*(ptr_u *)(a1->f0x10_64 + v3)));
                    v9 = v6->f0x1f4_32;
                    v10 = v9 != 2;
                    if (a2->f0x6_8 != 1) {
                        if (v10) goto L_b14;
                        goto L_b18;
                    }
                    v7 = v9;
                    v8 = v10;
                }
                if (__builtin_expect(!!(v7 != 1 && v8 != 0), 0)) {
                L_b14:
                    v11 = (struct s_142a90ac0_0 *)v6->f0x1c0_64;
                    if (v11 != NULL) {
                        v12 = sub_142a90ac0(v11, v6->f0x26c_32);
                        v13 = a2->f0x70_32;
                        if (v13 > -1) {
                            v14 = v13;
                        } else {
                            v14 = v5->f0x2d_8;
                        }
                        if ((uint8_t)v12 >= v14) {
                            v1 = 27;
                            sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
                            return v1;
                        }
                    }
                }
            L_b18:
                v15 = a2->f0x60_32;
                if (v15 > -1137071075) {
                    if (v15 != 476675508 && v15 != -1137071074) goto L_b34;
                } else if (v15 != -1863681401 && v15 != -1438835239) goto L_b34;
                v16 = (struct s_142a90500_34 *)v6->f0x1c8_64;
                if (v16 != NULL) {
                    v17 = v16->f0xa3c_32;
                    if (v17 > -938863765) {
                        if (v17 != -938863764 && v17 != 1413386322 && v17 != 1138911785) goto L_b34;
                    } else if (v17 != -2113632871 && v17 != -1991186762 && v17 != -958349023) goto L_b34;
                    v18 = *(uint64_u *)&g_14ab7ef38;
                    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v19;
                    if (0.95f > (float)(int32_t)((uint32_t)v19 & 0x7fffff) * 1.1920929e-7f) {
                        v1 = 29;
                        sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
                        return v1;
                    }
                }
            L_b34:
                if (v15 == 476675508 && a2->f0x58_32 == 9) {
                    v20 = (struct s_142a90500_34 *)v6->f0x1c8_64;
                    if (v20 != NULL) {
                        v21 = v20->f0xa3c_32;
                        if (v21 < -217824346) {
                            if (v21 == -1913561201 || v21 == -1670205413) {
                                v1 = 30;
                                sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
                                return v1;
                            }
                            if (v21 == -593094831) {
                                v1 = 30;
                                sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
                                return v1;
                            }
                        } else if (v21 > 855436386) {
                            if (v21 == 855436387 || v21 == 931193606) {
                                v1 = 30;
                                sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
                                return v1;
                            }
                        } else {
                            if (v21 == -217824346) {
                                v1 = 30;
                                sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
                                return v1;
                            }
                            if (v21 == 134927597) {
                                v1 = 30;
                                sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
                                return v1;
                            }
                        }
                    }
                }
            }
        }
        v22 = ((struct s_142a90500_35 *)(*(ptr_u *)(a1->f0x10_64 + v3)));
        v23 = v22->f0x1f4_32;
        if (!(((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + (v23 >> 3) + 20) >> (v23 & 7)) & 1)) goto continue_b56;
        v24 = a2->f0x50_32;
        v25 = v22->f0x1e8_32;
        if ((v25 & (v24 == 1)) != 0) {
            v1 = 31;
            sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
            return v1;
        }
        if (((v25 >> 1) & (v24 == 2)) != 0) {
            v1 = 31;
            sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
            return v1;
        }
        if (((v25 >> 2) & (v24 == 3)) != 0 || ((v25 & 8) != 0 && a2->f0x60_32 == 0xde5f8b5b) || ((v25 & 0x10) != 0 && a2->f0x54_32 == 5)) {
            v1 = 31;
            sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
            return v1;
        }
    continue_b56:
        v2 = v2 + 1;
    } while (v2 < a1->f0x18_16);
    v1 = 76;
    sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
    return v1;
}

uint64_t sub_142a907e0(struct class_14631e190 *a1, struct s_142a907e0_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x50_32 - 1;
    if (v1 > 6) {
        return 33;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((struct class_14631e190 *)(a1))->sub_142a90830(((struct s_142a90830_1 *)(a2)));
    case 1:
        return (a1->f0x4a_8 & 2) == 0 ? (uint32_t)76 : 32;
    case 2:
        return ((struct class_14631e190 *)(a1))->sub_142a909b0();
    case 3:
        return sub_142a90a10(a1);
    case 4: case 5: case 6:
        return 76;
    default:
        __unreachable();
    }
}

uint64_t class_14631e190::sub_142a90830(struct s_142a90830_1 *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint32_t v3;
    struct s_142a90830_32 *v4;

    if (__builtin_expect(!!((uint8_t)sub_140b440c0() != 0), 0)) {
        return 48;
    }
    v1 = *(uint32_u *)&g_147bc8db8;
    if (v1 != 0) {
        if ((float)(int64_t)(uint64_t)v1 + *(float_u *)(g_147bc8dbc + ((uint64_t)*(uint8_t *)&g_147bc8dc8 << 2)) > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40) {
            if (*(int32_u *)&g_14aaf3064 < 1) {
                return 35;
            }
        }
    }
    if ((uint8_t)sub_140fbbe00(((struct class_14631d910 *)(this)), (*(int32_u *)&g_14aaf2fdc > 0) | (a2->f0x12_8 == 1)) != 0) {
        if (a2->f0x5_8 != 1) {
            return 38;
        }
    }
    if ((uint8_t)sub_140c5e160(((struct s_140c5e160_0 *)(*(uint64_u *)&g_14ab739c0)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
        if (a2->f0x11_8 == 0) {
            return 39;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141fbf6a0)(this,   &v2);
    if ((uint8_t)sub_140c2f320(((struct s_140c2f320_0 *)(a2)), v2) == 0) {
        return 40;
    }
    if (__builtin_expect(!!((this->f0x4a_8 & 8) != 0 && a2->f0x75_8 == 0), 0)) {
        v3 = a2->f0x60_32;
        if (__builtin_expect(!!(v3 > 1659570389), 0)) {
            if (v3 != 1985657088 && v3 != 1659570390) {
                return 41;
            }
        } else if (v3 != -145495811 && v3 != 365155637) {
            return 41;
        }
    }
    if (__builtin_expect(!!(a2->f0x8_8 != 0), 1)) {
        if (*(int32_u *)&g_14aaf2fe0 >= 1) {
            if (a2->f0x9_8 != 1) {
                return 45;
            }
        }
        return this->vt->vf27(this, a2);
    }
    v4 = (struct s_142a90830_32 *)a2->f0x38_64;
    if (v4 != NULL && v4->f0x30_8 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_141fbf720(v4->f0x9c_32, v4->f0xe8_32) != 0), 0)) {
            return 44;
        }
    }
    if (*(int32_u *)&g_14aaf2fe0 >= 1) {
        if (a2->f0x9_8 != 1) {
            return 45;
        }
    }
    return this->vt->vf27(this, a2);
}

uint64_t class_14631e190::sub_142a909b0()
{
    uint32_t v1;

    if ((uint8_t)sub_140b440c0() != 0) {
        v1 = 53;
    } else if (*(uint8_t *)&g_14aa31c52 != 1) {
        v1 = 49;
    } else {
        if ((this->f0x4a_8 & 4) == 0) {
            return this->vt->vf28(this);
        }
        v1 = 50;
    }
    return v1;
}

int32_t sub_142a90a10(struct class_14631e190 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1459e2420(a1) != 0 ? (uint32_t)57 : 76;
    return v1;
}

int8_t sub_142a90a30(uint32_t a1, float a2)
{
    uint64_t rax;
    bool v1;

    if (a1 == 2) {
        v1 = !(a2 > 3600.0f);
    } else if (a1 == 1) {
        v1 = !(a2 > 10000.0f);
    } else {
        if (a1 != 0) {
            return 1;
        }
        v1 = !(a2 > *(float_u *)(g_146165340 + ((uint64_t)((uint32_t)sub_140224670() > 3) << 2)));
        rax = (uint64_t)g_146165340;
    }
    return v1;
}

int32_t sub_142a90a90(struct s_142a90a90_0 *a1)
{
    int32_t v1;

    v1 = ((a1->f0x218_8 >> 7) & ~a1->f0x219_8) + a1->f0x1e4_32;
    return ~(v1 >> 31) & v1;
}

int32_t sub_142a90ac0(struct s_142a90ac0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a2 > -1), 0)) {
        v1 = a2;
    } else if (a1 == NULL) {
        v1 = (rax & 0xffffffffffffff00) | 30;
    } else {
        v1 = (rax & 0xffffffffffffff00) | a1->f0x2d_8;
    }
    return v1;
}

void sub_142a90ae0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    struct s_142a90ae0_32 *v3;
    struct s_142a90ae0_33 *v6;
    int32_t v8;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a5;
    local_44 = a3;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    local_48 = *(uint32_u *)a1;
    local_4c = *(uint32_u *)a2;
    sub_1425ac840(&local_48, &local_4c, &local_44);
    v2 = local_48;
    v3 = (struct s_142a90ae0_32 *)sub_140dab5c0(v2);
    v4 = local_44;
    v5 = local_4c;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if (v3->f0x1448_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)v3)) + 5160)));
    }
    v6 = (struct s_142a90ae0_33 *)v3->f0x1400_64;
    if (v6 == NULL) {
        if (v3->f0x1448_8 != 1) {
            return;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v3)) + 5160))); return;
    }
    v7 = *(uint32_u *)a4;
    do {
        v8 = v6->f0x8_32;
        if (v8 <= -1 || v6->f0x0_32 != v2 || v6->f0x4_32 != v5) goto continue_b5;
        if (v7 != 0) {
            v9 = v8;
        } else {
            v10 = v6->f0x20_32;
            *(uint32_u *)a4 = v10;
            v9 = v6->f0x8_32;
            v7 = v10;
        }
        if (__builtin_expect(!!(v9 == v4), 1)) {
            *(uint32_u *)v1 = v6->f0x20_32;
            if (v3->f0x1448_8 != 1) {
                return;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v3)) + 5160))); return;
        }
    continue_b5:
        v6 = (struct s_142a90ae0_33 *)v6->f0x10_64;
    } while (v6 != NULL);
    if (v3->f0x1448_8 != 1) {
        return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v3)) + 5160))); return;
}

uint64_t sub_142a90be0(struct s_142a90be0_0 *a1)
{
    if (a1 == NULL) {
        return 0xdbba0;
    }
    return (a1->f0x4_32 & 0xc) == 4 ? (uint32_t)0x36ee80 : 0xdbba0;
}

int32_t sub_142a90c10(int32_t a1, uint32_t a2)
{
    return a1 > -1 ? a2 : 0;
}

void sub_142a90c20(struct s_142a90c20_0 *a1)
{
    uint64_t v1;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
    if (a1->f0x18_16 != 0) {
        v1 = 0;
        do {
            sub_140fbe5f0(((struct s_1403222f0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v1 << 3)))), 0);
            v1 = v1 + 1;
        } while (v1 < a1->f0x18_16);
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
}

void sub_142a90c70(struct s_142a90c70_0 *a1)
{
    a1->f0x65_8 = a1->f0x65_8 | 0x10;
    return;
}

void sub_142a90c80(struct s_142a90c80_0 *a1)
{
    a1->f0x2ac_8 = a1->f0x2ac_8 | 8;
    return;
}

struct class_14631da30 *class_14631da30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

uint64_t class_14631da30__vf1(void)
{
    return 0xe1108563;
}

uint64_t class_14631da30::vf3()
{
    return sub_14098f430(((struct class_14631d910 *)(((char *)((void *)this)) + 232)));
}

struct s_14079e350_0 *sub_142a90ce0(struct s_142a90ce0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_14079e350_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141fbf8a0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    a1->f0x8_16 = v2 + 1;
    v3 = a1->f0x68_64;
    v4 = (void *)(a1->f0x0_64 + ((uint32_t)(uint16_t)v2 << 5));
    v5 = (struct s_14079e350_0 *)sub_14079e350(((struct s_140008d40_0 *)(v4)), ((void *)((int8_t)a1->f0x77_8 < 0 ? (uint64_t)&a1->f0x68_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb))));
    *(uint8_t *)(((char *)(v4)) + 30) = 1;
    a1->f0x64_8 = a1->f0x64_8 | 0x10;
    return v5;
}

void sub_142a90d50(struct s_142a90d50_0 *a1, struct s_142a90d50_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint8_t local_28[16];

    if ((uint8_t)sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32))) != 0) {
        v1 = sub_1412b7d00(a1->f0x20_64, a1->f0x2c_32);
        v2 = a1->f0x64_8;
        if ((~(uint8_t)v1 & ((v2 & 0x20) == 0)) != 0) {
            v3 = v2;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
            sub_142a91c10(a1->f0x20_64, a1->f0x2c_32, ((struct s_140008d40_0 *)(local_28)));
            sub_142a91eb0(((struct s_1412d9470_36 *)(a1)), ((struct s_141712b70_0 *)(local_28)));
            sub_142a91fe0(a1, ((struct s_140008d40_0 *)(local_28)));
            sub_142a92320(a1, ((struct s_140008d40_0 *)(local_28)), ((struct s_140518660_33 *)(a2->f0x1c8_64)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            v3 = a1->f0x64_8;
        }
        a1->f0x64_8 = v3 | 0x10;
    }
    return;
}

void sub_142a90df0(struct s_142a90df0_0 *a1, struct s_142a90df0_1 *a2, struct s_142a90df0_2 *a3)
{
    uint32_t v1, v2, v26, v30, v31, v32, v33, v34, v36, v38, v40, v41, v46, v48, v50, v51, v52, v56, v69,
        v73, v74;
    int64_t v3, v8;
    float v4, v5;
    struct s_142a90df0_32 *v6, *v19, *v21, *v23, *v24, *v62, *v64, *v66, *v67;
    int32_t v7;
    int8_t v9;
    uint64_t v10, v11, v12, v14, v15, v16, v17, v20, v22, v25, v27, v35, v37, v53, v55, v57, v58, v59,
        v60, v63, v65, v68, v70, v77, v81, v82, v86;
    v256_t v13, v18, v61;
    struct s_142a91980_1 *v28;
    struct s_142a90df0_34 *v29;
    struct s_142a90df0_35 *v39;
    void *v42, *v43, *v45, *v49, *v76, *v80, *v87;
    uint8_t v44, v84;
    struct s_142a90df0_36 *v47;
    struct s_142a90df0_33 *v54;
    struct s_142a91980_1 *v71;
    struct s_142a90df0_37 *v72;
    uint16_t v75, v78, v85;
    struct s_142a90df0_39 *v79;
    struct s_1414194c0_0 *v83;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[77];
    uint8_t local_138[16];
    uint8_t local_128[77];
    uint8_t local_d8[16];
    uint8_t local_c8[96];

    if (sub_overflow_s8(0, a2->f0xf_8) || a2->f0x0_64 == 0) {
        return;
    }
    sub_142a91770(a1, ((struct s_140008d40_0 *)(local_1b8)), a2);
    if (sub_overflow_s8(0, *(uint8_t *)&local_1b8[15]) || *(uint64_u *)local_1b8 == 0) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_1b8)));
        return;
    }
    sub_141fbf810(((struct s_141fbf810_0 *)(&local_198)));
    sub_142a918a0(((struct s_140b9cf20_32 *)(&local_198)), (a1->f0x65_8 & 4) >> 2);
    v1 = a2->f0x18_32;
    v2 = a2->f0x14_32;
    if (v1 > v2) {
        v3 = v1 - v2;
    } else {
        v4 = a3->f0x250_f32;
        v5 = (float)(int32_t)sub_14141a500(a3);
        v6 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
        if (v6 != NULL) {
            v7 = (uint32_t)sub_1417065e0(v6);
            if (v7 >= 1) {
                v5 = (float)v7;
                v4 = (float)((int32_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6)   / v5;
            }
        }
        v3 = f32_to_i64_trunc((1.0f - v4) * v5);
        v8 = sub_142a918b0();
        if ((uint32_t)(v3 + 1) > 1) {
            if ((uint32_t)v8 != -1) {
                v3 = (uint32_t)v3 > (uint32_t)v8 ? (uint32_t)v3 : (uint32_t)v8;
            }
        } else {
            v3 = (uint32_t)v8 != -1 ? (uint32_t)v8 : 5000;
        }
    }
    v9 = a1->f0x47_8;
    v10 = a1->f0x38_64;
    if (((v10 == 0) | (v9 == -128)) == 0) {
        v11 = *(uint64_u *)local_1b8;
        sub_1453c8340(((struct s_140008d40_0 *)(local_1a8)), ((void *)("%s: %s")), v9 < 0 ? (uint64_t)&a1->f0x38_64 : v10, *(int8_t *)&local_1b8[15] < 0 ? (uint64_t)local_1b8 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11));
        v12 = *(uint64_u *)local_1a8;
        sub_142a918d0(((struct s_142a918d0_0 *)(local_138)), a3->f0x1f4_32, (uint32_t)v3, ((void *)(*(int8_t *)&local_1a8[15] < 0 ? (uint64_t)local_1a8 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12))));
        local_198 = *(uint128_t *)local_138;
        sub_14047eb00(((struct s_140008d40_0 *)(local_188)), ((struct s_140008d40_0 *)(local_128)));
        *(v256_u *)&local_188[16] = *(v256_u *)&local_128[16];
        v13 = *(v256_u *)&local_128[45];
        *(v256_u *)&local_188[45] = v13;
        v14 = (uint64_t)local_128;
    } else {
        if (!sub_overflow_s8(0, a1->f0x77_8) && a1->f0x68_64 != 0) {
            sub_142a91a40(((struct s_140008d40_0 *)(local_1a8)), a3);
            v15 = *(uint64_u *)local_1b8;
            v16 = *(uint64_u *)local_1a8;
            sub_1453c8340(((struct s_140008d40_0 *)(local_d8)), ((void *)("%s: %s")), *(int8_t *)&local_1a8[15] < 0 ? (uint64_t)local_1a8 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16), *(int8_t *)&local_1b8[15] < 0 ? (uint64_t)local_1b8 : (v15 == 0 ? (uint64_t)&g_14678d1bb : v15));
            v17 = *(uint64_u *)local_d8;
            sub_142a918d0(((struct s_142a918d0_0 *)(local_138)), a3->f0x1f4_32, (uint32_t)v3, ((void *)(*(int8_t *)&local_d8[15] < 0 ? (uint64_t)local_d8 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17))));
            local_198 = *(uint128_t *)local_138;
            sub_14047eb00(((struct s_140008d40_0 *)(local_188)), ((struct s_140008d40_0 *)(local_128)));
            v18 = *(v256_u *)&local_128[45];
            *(v256_u *)&local_188[16] = *(v256_u *)&local_128[16];
            *(v256_u *)&local_188[45] = v18;
            sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
            v19 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
            if (v19 == NULL) {
                sub_141307a90(((struct s_140361f70_0 *)(&local_198)), 0);
                sub_141fbf870(((struct s_140361f70_0 *)(&local_198)), 0);
                *(uint128_t *)local_138 = *(uint128_t *)a3;
            } else {
                v20 = VCALL(v19, 23)(v19, 0);
                v21 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
                sub_141307a90(((struct s_140361f70_0 *)(&local_198)), (uint8_t)v20);
                if (v21 == NULL) {
                    sub_141fbf870(((struct s_140361f70_0 *)(&local_198)), 0);
                    *(uint128_t *)local_138 = *(uint128_t *)a3;
                } else {
                    v22 = VCALL(v21, 23)(v21, 2);
                    v23 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
                    sub_141fbf870(((struct s_140361f70_0 *)(&local_198)), (uint8_t)v22);
                    if (v23 == NULL) {
                        *(uint128_t *)local_138 = *(uint128_t *)a3;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 23))(v23, 0)   == 0) {
                        *(uint128_t *)local_138 = *(uint128_t *)a3;
                    } else {
                        *(uint128_t *)local_138 = 0;
                    }
                }
            }
            sub_1414d3670(&local_198, local_138);
            sub_142a91960(((struct s_140036d30_32 *)(&local_198)), a3->f0xf8_32);
            v24 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
            if (v24 == NULL) {
                v25 = 0;
            } else {
                v25 = v24->f0xa30_32;
            }
            sub_142a91970(((struct s_140040480_32 *)(&local_198)), v25);
            v26 = a3->f0x19c_32;
            v27 = (uint64_t)v26 & 0x1ffff;
            if (v27 == 0x1ffff) {
                v28 = NULL;
            } else {
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                if (v29 == NULL) {
                    v28 = NULL;
                } else {
                    v30 = v29->f0x30_32;
                    v31 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                    v28 = (struct s_142a91980_1 *)((((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0);
                }
            }
            sub_142a91980(((struct s_140052c00_37 *)(&local_198)), v28);
            sub_142a919e0(((struct s_140068c00_35 *)(&local_198)), ((struct s_1400016d0_33 *)(sub_145213ab0(((struct class_14631d910 *)(a3->f0x1a8_64))))));
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            goto L_b68;
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_1a8)), 0, 0);
        sub_142a91ab0(a1, a3, ((struct s_140008d40_0 *)(local_1a8)));
        if (!sub_overflow_s8(0, *(uint8_t *)&local_1a8[15]) && *(uint64_u *)local_1a8 != 0) goto L_b68;
        v32 = a1->f0x34_32;
        v33 = a1->f0x30_32;
        v34 = v32 == 0 ? v33 : v32;
        v35 = sub_145213ab0(((struct class_14631d910 *)(a3->f0x1a8_64)));
        if (v35 == 0) {
            v36 = a3->f0x1a4_32;
            v37 = (uint64_t)v36 & 0x1ffff;
            if (v37 == 0x1ffff) {
                v38 = 0x1ffff;
            } else {
                v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                if (v39 == NULL) {
                    v38 = 0x1ffff;
                } else {
                    v40 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
                    if (((v40 >> 17) & 0x3ff) != v36 >> 22) {
                        v38 = 0x1ffff;
                    } else {
                        v41 = v39->f0x30_32;
                        if ((v40 & v41) != v41) {
                            v38 = 0x1ffff;
                        } else {
                            v42 = (void *)v39->f0x0_64;
                            if (v42 == NULL) {
                                v38 = 0x1ffff;
                            } else {
                                v43 = ((char *)(v42)) + (uint32_t)v37 * v39->f0x8_32;
                                v44 = *(uint8_t *)(((char *)(v43)) + 48);
                                if (v44 == 3) {
                                    v45 = (void *)&g_14abb6918;
                                    v46 = 0x60000;
                                } else {
                                    if (__builtin_expect(!!(v44 != 4), 0)) {
                                        v38 = 0x1ffff;
                                        goto L_b46;
                                    }
                                    v45 = (void *)&g_14abbe2e8;
                                    v46 = 0x80000;
                                }
                                v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)v45));
                                v48 = (uint32_t)(((uint64_t)v43 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                                v38 = ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000) | v48 | v46;
                            }
                        }
                    }
                }
            }
        L_b46:
            v49 = (void *)sub_14161fd90();
            if (v49 == NULL) {
                v50 = v33;
                v51 = v34;
            } else {
                sub_142847240(v49, local_138, v33);
                v52 = *(uint32_u *)local_138;
                v50 = a1->f0x30_32;
                v51 = v52 != 0 ? v52 : v34;
            }
            v53 = v38;
        } else {
            v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v55 = (uint32_t)((v35 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
            v50 = v33;
            v53 = v55 + ((*(uint32_u *)(v54->f0x28_64 + (v55 << 2)) << 5) & 0xffc00000) + 0x60000;
            v51 = v34;
        }
        sub_14375a350(local_d8, v53, v50);
        v56 = *(uint32_u *)local_d8;
        if (v56 == 0) {
            v57 = *(uint64_u *)local_1b8;
            v58 = a3->f0x1f4_32;
            local_1c8 = v51;
            local_1c0 = 0xb5ee7624;
            v59 = v57 != 0 ? v57 : (uint64_t)&g_14678d1bb;
        } else {
            v60 = *(uint64_u *)local_1b8;
            v58 = a3->f0x1f4_32;
            local_1c0 = v56;
            local_1c8 = v51;
            v59 = v60 != 0 ? v60 : (uint64_t)&g_14678d1bb;
        }
        sub_142a91b50(((struct s_142a91b50_0 *)(local_138)), v58, (uint32_t)v3, ((void *)(*(int8_t *)&local_1b8[15] < 0 ? (uint64_t)local_1b8 : v59)), local_1c8, local_1c0);
        local_198 = *(uint128_t *)local_138;
        sub_14047eb00(((struct s_140008d40_0 *)(local_188)), ((struct s_140008d40_0 *)(local_128)));
        v61 = *(v256_u *)&local_128[45];
        *(v256_u *)&local_188[16] = *(v256_u *)&local_128[16];
        *(v256_u *)&local_188[45] = v61;
        v14 = (uint64_t)local_128;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(v14)));
    v62 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
    if (v62 == NULL) {
        sub_141307a90(((struct s_140361f70_0 *)(&local_198)), 0);
        sub_141fbf870(((struct s_140361f70_0 *)(&local_198)), 0);
        *(uint128_t *)local_138 = *(uint128_t *)a3;
    } else {
        v63 = VCALL(v62, 23)(v62, 0);
        v64 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
        sub_141307a90(((struct s_140361f70_0 *)(&local_198)), (uint8_t)v63);
        if (__builtin_expect(!!(v64 == NULL), 0)) {
            sub_141fbf870(((struct s_140361f70_0 *)(&local_198)), 0);
            *(uint128_t *)local_138 = *(uint128_t *)a3;
        } else {
            v65 = VCALL(v64, 23)(v64, 2);
            v66 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
            sub_141fbf870(((struct s_140361f70_0 *)(&local_198)), (uint8_t)v65);
            if (v66 == NULL) {
                *(uint128_t *)local_138 = *(uint128_t *)a3;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 23))(v66, 0)   == 0) {
                *(uint128_t *)local_138 = *(uint128_t *)a3;
            } else {
                *(uint128_t *)local_138 = 0;
            }
        }
    }
    sub_1414d3670(&local_198, local_138);
    sub_142a91960(((struct s_140036d30_32 *)(&local_198)), a3->f0xf8_32);
    v67 = (struct s_142a90df0_32 *)a3->f0x1c8_64;
    if (v67 == NULL) {
        v68 = 0;
    } else {
        v68 = v67->f0xa30_32;
    }
    sub_142a91970(((struct s_140040480_32 *)(&local_198)), v68);
    v69 = a3->f0x19c_32;
    v70 = (uint64_t)v69 & 0x1ffff;
    if (v70 == 0x1ffff) {
        v71 = NULL;
    } else {
        v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
        if (v72 == NULL) {
            v71 = NULL;
        } else {
            v73 = v72->f0x30_32;
            v74 = *(uint32_u *)(v72->f0x28_64 + (v70 << 2));
            v71 = (struct s_142a91980_1 *)((((v69 >> 22) ^ ((v74 >> 17) & 0x3ff)) | ((v74 & v73) ^ v73)) == 0 ? v72->f0x8_32 * (uint32_t)v70 + v72->f0x0_64 : 0);
        }
    }
    sub_142a91980(((struct s_140052c00_37 *)(&local_198)), v71);
    sub_142a919e0(((struct s_140068c00_35 *)(&local_198)), ((struct s_1400016d0_33 *)(sub_145213ab0(((struct class_14631d910 *)(a3->f0x1a8_64))))));
L_b68:
    sub_1403c9020(((struct s_140008d40_0 *)(local_1a8)));
    v75 = *(uint16_u *)&g_147bd0b80;
    if (a2->f0x1e_8 == 0) {
        if (v75 != 0) {
            v76 = *(ptr_u *)&g_147bd0b78;
            v77 = 0;
            v78 = v75;
            do {
                v79 = ((struct s_14000bb80_34 *)(*(ptr_u *)(((char *)(v76)) + (v77 << 3))));
                if (v79->f0x1e_8 == 1) {
                    sub_14116f0a0(((struct s_14116f0a0_0 *)(v79)), 0);
                    v78 = *(uint16_u *)&g_147bd0b80;
                    v76 = *(ptr_u *)&g_147bd0b78;
                }
                v77 = v77 + 1;
            } while (v77 < v78);
        }
    } else if (v75 != 0) {
        v80 = *(ptr_u *)&g_147bd0b78;
        v81 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v80)) + (v81 << 3)) + 30) == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_188)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_1b8)));
                return;
            }
            v81 = v81 + 1;
        } while (v75 != v81);
    }
    if (*(uint32_u *)&local_188[48] == 0) {
        v82 = a2->f0x10_32;
    } else {
        v83 = ((struct s_14050ee90_32 *)(*(ptr_u *)&g_14ab7eca0));
        v84 = a2->f0x1f_8;
        sub_141419580(((struct s_141419580_0 *)(local_c8)), ((struct s_141419580_1 *)(&local_198)));
        v82 = sub_141419460(v83, ((struct s_1400776a0_33 *)(local_c8)), v84);
        a2->f0x10_32 = v82;
        a2->f0x1f_8 = 1;
    }
    if ((uint32_t)v82 != 0) {
        v85 = *(uint16_u *)&g_147bd0b80;
        if (__builtin_expect(!!(v85 == *(uint16_u *)&g_147bd0b88), 0)) {
            sub_145cdfaa0((uint64_t)v85 + 16, v85);
            v86 = *(uint16_u *)&g_147bd0b80;
        } else {
            v86 = v85;
        }
        v87 = *(ptr_u *)&g_147bd0b78;
        *(uint16_u *)&g_147bd0b80 = v86 + 1;
        *(ptr_u *)(((char *)(v87)) + ((uint64_t)(uint16_t)v86 << 3)) = a2;
    }
    if (a1->f0x48_32 != 1) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_188)));
    } else {
        sub_142a91c00(((struct s_140026970_2 *)(a2)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_188)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_1b8)));
    return;
}

void sub_142a91770(struct s_142a91770_0 *a1, struct s_1401bd1f0_0 *a2, struct s_142a91770_2 *a3)
{
    uint64_t v1, v2, v3, v5, v9, v16;
    uint8_t v4, v12, v15;
    uint32_t v6;
    bool v7, v14, v17;
    uint8_t v8;
    void *v10;
    int64_t v11;
    struct s_142a91770_2 *v13;
    uint8_t local_40[16];

    sub_1401bd1f0(a2, 0, 0);
    if (a1->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x10_64 + v1;
            v4 = *(uint8_t *)(v3 + 15);
            v5 = *(uint64_u *)v3;
            v6 = (uint32_t)(uint8_t)v4 & 0x7f;
            v7 = v4 < 0;
            ((uint64_t (*)(FD_ANYARGS))sub_141a66930)(a2, v7 ? v3 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5), v7 ? v6 : (uint32_t)*(uint16_u *)(v3 + 8), v6);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x18_16);
    }
    v8 = a1->f0x65_8;
    if ((v8 & 8) != 0) {
        v9 = (uint64_t)local_40;
        v10 = (void *)"~COLOR_BLUE~ ";
        v11 = 13;
    } else {
        if (__builtin_expect(!!((v8 & 2) == 0), 0)) {
            v12 = a3->f0xf_8;
            v13 = (struct s_142a91770_2 *)a3->f0x0_64;
            v14 = v12 < 0;
            sub_141a66930(a2, ((void *)(v14 ? (uint64_t)a3 : (v13 != NULL ? (uint64_t)v13 : (uint64_t)&g_14678d1bb))), v14 ? (uint32_t)(uint8_t)v12 & 0x7f : (uint32_t)a3->f0x8_16); return;
        }
        v9 = (uint64_t)local_40;
        v10 = (void *)"~COLOR_ORANGE~ ";
        v11 = 15;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v9)), v10, v11);
    v15 = *(uint8_t *)(v9 + 15);
    v16 = *(uint64_u *)v9;
    v17 = v15 < 0;
    sub_141a66930(a2, ((void *)(v17 ? v9 : (v16 != 0 ? v16 : (uint64_t)&g_14678d1bb))), v17 ? (uint32_t)(uint8_t)v15 & 0x7f : (uint32_t)*(uint16_u *)(v9 + 8));
    sub_1403c9020(((struct s_140008d40_0 *)(v9)));
    v12 = a3->f0xf_8;
    v13 = (struct s_142a91770_2 *)a3->f0x0_64;
    v14 = v12 < 0;
    sub_141a66930(a2, ((void *)(v14 ? (uint64_t)a3 : (v13 != NULL ? (uint64_t)v13 : (uint64_t)&g_14678d1bb))), v14 ? (uint32_t)(uint8_t)v12 & 0x7f : (uint32_t)a3->f0x8_16); return;
}

void sub_142a918a0(struct s_142a918a0_0 *a1, uint8_t a2)
{
    a1->f0x5b_8 = a2;
    return;
}

int64_t sub_142a918b0(void)
{
    return f32_to_i64_trunc(*(float_u *)(g_14ab45d70 + ((uint64_t)*(uint8_t *)&g_14ab45d7c << 2)));
}

struct s_142a918d0_0 *sub_142a918d0(struct s_142a918d0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1401bd1f0_0 *v1;
    int64_t v2;

    *(uint128_t *)a1 = 0;
    if (a4 == NULL) {
        v1 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
        a4 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a4);
        v1 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
    }
    sub_1401bd1f0(v1, a4, v2);
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_t *)&g_146165360;
    a1->f0x40_32 = a2;
    a1->f0x44_32 = 0;
    a1->f0x48_32 = a3;
    *(uint64_u *)(((char *)((void *)a1)) + 76) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 84) = 0xffffffff;
    a1->f0x5c_8 = 1;
    sub_141419620(((struct s_14007cb10_16 *)(a1)));
    return a1;
}

struct s_142a91960_0 *sub_142a91960(struct s_142a91960_0 *a1, uint32_t a2)
{
    a1->f0x3c_32 = a2;
    return a1;
}

struct s_142a91970_0 *sub_142a91970(struct s_142a91970_0 *a1, uint32_t a2)
{
    a1->f0x24_32 = a2;
    return a1;
}

struct s_142a91980_0 *sub_142a91980(struct s_142a91980_0 *a1, struct s_142a91980_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142a91980_32 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x30_32 = v1;
    return a1;
}

struct s_142a919e0_0 *sub_142a919e0(struct s_142a919e0_0 *a1, struct s_142a919e0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142a919e0_32 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x2c_32 = v1;
    return a1;
}

void sub_142a91a40(struct s_142a91a40_0 *a1, struct s_142a91a40_1 *a2)
{
    struct s_142a91a40_32 *v1;

    sub_1401bd1f0(a1, 0, 0);
    v1 = (struct s_142a91a40_32 *)sub_145213ab0(((struct class_14631d910 *)(a2->f0x1a8_64)));
    if (v1 != NULL && *(uint64_u *)&g_14ab56e38 != 0) {
        sub_142d60ee0(v1, a1);
        if (sub_overflow_s8(0, a1->f0xf_8) || a1->f0x0_64 == 0) {
            sub_1428467f0(v1->f0x9c_32, a1); return;
        }
    }
    return;
}

void sub_142a91ab0(struct s_142a91ab0_0 *a1, struct s_142a91ab0_1 *a2, struct s_1403c9020_0 *a3)
{
    struct s_142a91ab0_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1c;

    sub_1403c9020(a3);
    v1 = (struct s_142a91ab0_32 *)sub_145213ab0(((struct class_14631d910 *)(a2->f0x1a8_64)));
    if (v1 == NULL || *(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    v2 = (void *)sub_14161fd90();
    if (v2 == NULL) {
        return;
    }
    local_1c = 0;
    if ((uint8_t)sub_142846810(v1->f0x9c_32, &local_1c) != 0) {
        v3 = local_1c;
        if (v3 != 0) {
            a1->f0x34_32 = v3;
            return;
        }
    }
    if ((uint8_t)sub_1428450f0(v2, v1, ((char *)((void *)a1)) + 52) == 0) {
        sub_1428453e0(v1, ((char *)((void *)a1)) + 52);
    }
    return;
}

struct s_142a91b50_0 *sub_142a91b50(struct s_142a91b50_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_1401bd1f0_0 *v3;
    int64_t v4;

    v1 = a5;
    v2 = a6;
    *(uint128_t *)a1 = 0;
    if (a4 == NULL) {
        v3 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
        a4 = NULL;
        v4 = 0;
    } else {
        v4 = (uint32_t)strlen(a4);
        v3 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
    }
    sub_1401bd1f0(v3, a4, v4);
    a1->f0x20_32 = v1;
    a1->f0x24_32 = 0x3adb3357;
    a1->f0x28_32 = v2;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 52) = 0;
    a1->f0x3c_32 = 0;
    a1->f0x40_32 = a2;
    a1->f0x44_32 = 0;
    a1->f0x48_32 = a3;
    a1->f0x4c_64 = 0;
    a1->f0x54_64 = 0x100ffffffff;
    a1->f0x5c_8 = 1;
    sub_141419620(((struct s_14007cb10_16 *)(a1)));
    return a1;
}

void sub_142a91c00(struct s_142a91c00_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1d_8 == 0), 1)) {
        a1->f0x1d_8 = 1;
    }
    return;
}

void sub_142a91c10(uint64_t a1, uint32_t a2, struct s_1403c9020_0 *a3)
{
    uint16_t v1, v19;
    struct s_142a91c10_32 *v2, *v4;
    int8_t v3, v10, v13, v16;
    bool v5, v12, v15, v18;
    struct s_141b7a840_0 *v6;
    uint64_t v7, v8, v11, v14, v17, v20, v21, v22;
    uint32_t v9;
    struct s_1411e2830_0 *v23;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[12];
    uint8_t local_50[16];

    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_50))->ctor_5(a1, a2, 0);
    sub_14375dd50(((void *)(*(uint64_u *)&local_50[8])), a3, __noarg);
    sub_141712b70(((struct s_141712b70_0 *)(a3)), ((void *)("~lr:")), ((void *)("~rp~~sl:")));
    if ((uint32_t)sub_141b7a840(a3, ((void *)("~rp~~sl:")), 0xffffffff) != -1) {
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)&local_60[8] = 0;
        sub_142a924f0(a3, ((struct s_141ceaca0_1 *)(local_60)), ((void *)("~rp~~sl:")), 0);
        v1 = *(uint16_u *)&local_60[8];
        if (v1 >= 2) {
            sub_1403c9020(a3);
            v2 = ((struct s_142a91c10_32 *)(*(ptr_u *)local_60));
            v3 = v2->f0xf_8;
            v4 = (struct s_142a91c10_32 *)v2->f0x0_64;
            v5 = v3 < 0;
            sub_141a66930(a3, ((void *)(v5 ? (uint64_t)v2 : (v4 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v4))), v5 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)v2->f0x8_16);
            v6 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 16));
            v7 = (uint64_t)v1 - 1;
            do {
                v8 = sub_141b7a840(v6, ((void *)(&g_14677828a)), 0xffffffff);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_70)), 0, 0);
                v9 = (uint32_t)v8 + 1;
                sub_1428d4cc0(((struct s_140008d40_0 *)(local_70)), v6, 0, v9);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_80)), 0, 0);
                sub_1428d4cc0(((struct s_140008d40_0 *)(local_80)), v6, v9, 0xffffffff);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_90)), 0, 0);
                sub_141a66930(((struct s_140008d40_0 *)(local_90)), ((void *)("~sl:")), 4);
                v10 = *(uint8_t *)&local_70[15];
                v11 = *(uint64_u *)local_70;
                v12 = v10 < 0;
                sub_141a66930(((struct s_140008d40_0 *)(local_90)), ((void *)(v12 ? (uint64_t)local_70 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11))), v12 ? (uint32_t)(uint8_t)v10 & 0x7f : (uint32_t)*(uint16_u *)&local_70[8]);
                sub_141a66930(((struct s_140008d40_0 *)(local_90)), ((void *)("~rp~")), 4);
                v13 = *(uint8_t *)&local_80[15];
                v14 = *(uint64_u *)local_80;
                v15 = v13 < 0;
                sub_141a66930(((struct s_140008d40_0 *)(local_90)), ((void *)(v15 ? (uint64_t)local_80 : (v14 == 0 ? (uint64_t)&g_14678d1bb : v14))), v15 ? (uint32_t)(uint8_t)v13 & 0x7f : (uint32_t)*(uint16_u *)&local_80[8]);
                v16 = *(uint8_t *)&local_90[15];
                v17 = *(uint64_u *)local_90;
                v18 = v16 < 0;
                sub_141a66930(a3, ((void *)(v18 ? (uint64_t)local_90 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17))), v18 ? (uint32_t)(uint8_t)v16 & 0x7f : (uint32_t)*(uint16_u *)&local_90[8]);
                sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_80)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
                v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        v19 = *(uint16_u *)&local_60[10];
        if (v19 != 0) {
            v20 = *(uint64_u *)local_60;
            v21 = (uint32_t)v19 << 4;
            v22 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v20 + v22)));
                v22 = v22 + 16;
            } while (v21 != v22);
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        }
    }
    *(ptr_u *)local_50 = (void *)&g_1467165d0;
    v23 = ((struct class_1465018d0 *)(*(ptr_u *)&local_50[8]));
    if (v23 != NULL) {
        sub_1411e2830(v23);
    }
    return;
}

void sub_142a91eb0(struct s_142a91eb0_0 *a1, struct s_141712b70_0 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    uint8_t local_28[16];

    if ((uint32_t)sub_141b7a840(((struct s_140008d40_0 *)(a2)), ((void *)("~t~")), 0xffffffff) != -1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), ((void *)("~t~")), 3);
        v1 = a1->f0x18_16;
        if (v1 != a1->f0x1a_16) {
            v2 = v1;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)a1)) + 16)), (uint64_t)v1 + 16, v1);
            v2 = a1->f0x18_16;
        }
        a1->f0x18_16 = v2 + 1;
        sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v2 << 4) + a1->f0x10_64)), ((struct s_140008d40_0 *)(local_28)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
        sub_141712b70(a2, ((void *)("~t~")), ((void *)(&g_14678d1bb)));
    }
    if ((uint32_t)sub_141b7a840(((struct s_140008d40_0 *)(a2)), ((void *)("~z~")), 0xffffffff) != -1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), ((void *)("~z~")), 3);
        v3 = a1->f0x18_16;
        if (v3 != a1->f0x1a_16) {
            v4 = v3;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)a1)) + 16)), (uint64_t)v3 + 16, v3);
            v4 = a1->f0x18_16;
        }
        a1->f0x18_16 = v4 + 1;
        sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v4 << 4) + a1->f0x10_64)), ((struct s_140008d40_0 *)(local_28)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
        sub_141712b70(a2, ((void *)("~z~")), ((void *)(&g_14678d1bb)));
    }
    return;
}

void sub_142a91fe0(struct s_142a91fe0_0 *a1, struct s_14047eb00_1 *a2)
{
    uint16_t v1, v8, v29, v33;
    void *v2, *v6, *v12;
    uint64_t v3, v5, v7, v9, v10, v11, v13, v30, v31, v32, v34, v35, v36;
    uint32_t v4, v23, v24;
    struct s_142a91fe0_32 *v14, *v16, *v20, *v26;
    int8_t v15, v19, v25;
    bool v17, v21, v27;
    uint8_t v18, v22, v28;
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[12];
    uint8_t local_68[16];

    if ((uint32_t)sub_141b7a840(a2, ((void *)("~sl:")), 0xffffffff) == -1) {
        if (a1->f0xa_16 == 0) {
            sub_141fbf8a0(a1, 1, a1->f0x8_16);
        }
        a1->f0x8_16 = 1;
        sub_14047eb00(((struct s_140008d40_0 *)(a1->f0x0_64)), a2); return;
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    sub_142a924f0(a2, ((struct s_141ceaca0_1 *)(local_78)), ((void *)("~sl:")), 1);
    v1 = *(uint16_u *)&local_78[8];
    *(ptr_u *)&local_b0[16] = a1;
    if (a1->f0xa_16 >= v1) {
        a1->f0x8_16 = v1;
        if (v1 == 0) goto L_b31;
    } else {
        sub_141fbf8a0(a1, v1, a1->f0x8_16);
        a1->f0x8_16 = v1;
    }
    v2 = *(ptr_u *)local_78;
    *(uint64_u *)&local_98[24] = v1;
    *(ptr_u *)&local_98[16] = v2;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
        sub_1428d7f20(((struct s_140008d40_0 *)(((char *)(v2)) + (v3 << 4))), ((struct s_140008d40_0 *)(local_98)), ((struct s_140008d40_0 *)(local_68)), ((void *)(&g_14677828a)));
        v6 = *(ptr_u *)&local_b0[16];
        v7 = v3 << 5;
        sub_14047eb00(((struct s_140008d40_0 *)(*(uint64_u *)v6 + v7)), ((struct s_140008d40_0 *)(local_68)));
        *(uint32_u *)(*(uint64_u *)v6 + v7 + 20) = v4;
        if (sub_overflow_s8(0, *(uint8_t *)&local_98[15]) || *(uint64_u *)local_98 == 0) goto continue_b30;
        *(uint64_u *)local_b0 = 0;
        *(uint32_u *)&local_b0[8] = 0;
        sub_142a924f0(((struct s_140008d40_0 *)(local_98)), ((struct s_141ceaca0_1 *)(local_b0)), ((void *)(&g_146788c36)), 0);
        v8 = *(uint16_u *)&local_b0[8];
        if (v8 != 0) {
            v9 = *(uint64_u *)atoi;
            v10 = *(uint64_u *)atof;
            v11 = *(uint64_u *)*(uint64_u *)&local_b0[16] + v7;
            v12 = (void *)(v11 + 28);
            v13 = 0;
            v14 = ((struct s_142a91fe0_32 *)(*(ptr_u *)local_b0));
            do {
                if (__builtin_expect(!!((uint32_t)v13 == 2), 0)) {
                    v15 = v14->f0xf_8;
                    v16 = (struct s_142a91fe0_32 *)v14->f0x0_64;
                    v17 = v15 == -128;
                    v18 = (v16 == NULL) | v17;
                    if (v18 == 0) {
                        *(uint8_t *)v12 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v15 < 0 ? (uint64_t)v14 : (uint64_t)v16, v17, v18)   != 0;
                    }
                } else if ((uint32_t)v13 == 1) {
                    v19 = v14->f0xf_8;
                    v20 = (struct s_142a91fe0_32 *)v14->f0x0_64;
                    v21 = v19 == -128;
                    v22 = (v20 == NULL) | v21;
                    if (v22 != 0) goto continue_b23;
                    v23 = f64_to_i64_trunc(as_f64((uint64_t)((fn_t)v10)(v19 < 0 ? (uint64_t)v14 : (uint64_t)v20, v21, v22)) * 1000.0);
                    if (__builtin_expect(!!(v23 != 0), 1)) {
                        v24 = v4 + v23;
                        *(uint32_u *)(v11 + 24) = v24;
                        v4 = v24;
                    }
                } else {
                    if ((uint32_t)v13 != 0) goto continue_b23;
                    v25 = v14->f0xf_8;
                    v26 = (struct s_142a91fe0_32 *)v14->f0x0_64;
                    v27 = v25 == -128;
                    v28 = (v26 == NULL) | v27;
                    if (__builtin_expect(!!(v28 == 0), 0)) {
                        v4 = v4 + (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)((fn_t)v10)(v25 < 0 ? (uint64_t)v14 : (uint64_t)v26, v27, v28)) * 1000.0);
                    }
                    *(uint32_u *)(v11 + 20) = v4;
                }
            continue_b23:
                v13 = v13 + 1;
                v14 = ((struct s_142a91fe0_32 *)(((char *)((void *)v14)) + 16));
            } while (v8 != v13);
        }
        v29 = *(uint16_u *)&local_b0[10];
        if (v29 != 0) {
            v30 = *(uint64_u *)local_b0;
            v31 = (uint32_t)v29 << 4;
            v32 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v30 + v32)));
                v32 = v32 + 16;
            } while (v31 != v32);
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
        }
        v5 = *(uint64_u *)&local_98[24];
        v2 = *(ptr_u *)&local_98[16];
    continue_b30:
        sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
        v3 = v3 + 1;
    } while (v3 != v5);
L_b31:
    v33 = *(uint16_u *)&local_78[10];
    if (v33 == 0) {
        return;
    }
    v34 = *(uint64_u *)local_78;
    v35 = (uint32_t)v33 << 4;
    v36 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v34 + v36)));
        v36 = v36 + 16;
    } while (v35 != v36);
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    return;
}

void sub_142a92320(struct s_142a92320_0 *a1, struct s_141b7a840_0 *a2, struct s_1415b9b80_0 *a3)
{
    uint32_t v1, v3, v11;
    uint64_t v2, v4, v6, v14, v15, v16, v18, v19, v20;
    uint16_t v5, v13, v17;
    struct s_142a92320_32 *v7, *v10;
    int32_t v8;
    uint8_t v9;
    bool v12;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (uint32_t)sub_1415b9b80(a3);
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    sub_142a924f0(a2, ((struct s_141ceaca0_1 *)(local_50)), ((void *)("~rp~")), 0);
    if (v1 == (uint32_t)*(uint16_u *)&local_50[8] - 1) {
        if ((uint32_t)sub_141b7a840(a2, ((void *)("~rp~")), 0xffffffff) != -1) {
            if (a1->f0x8_16 != 0) {
                v2 = 0;
                v3 = 0xffffffff;
                do {
                    *(uint64_u *)local_60 = 0;
                    *(uint32_u *)&local_60[8] = 0;
                    v4 = v2 << 5;
                    sub_142a924f0(((struct s_140008d40_0 *)(a1->f0x0_64 + v4)), ((struct s_141ceaca0_1 *)(local_60)), ((void *)("~rp~")), 0);
                    v5 = *(uint16_u *)&local_60[8];
                    if (v5 != 0) {
                        sub_1403c9020(((struct s_140008d40_0 *)(a1->f0x0_64 + v4)));
                        v6 = 0;
                        v7 = ((struct s_142a92320_32 *)(*(ptr_u *)local_60));
                        for (;;) {
                            v8 = v3 + 1 - (v6 == 0);
                            if (__builtin_expect(!!(v8 >= (int32_t)a1->f0x4c_32), 0)) {
                                v9 = v7->f0xf_8;
                                v10 = (struct s_142a92320_32 *)v7->f0x0_64;
                                v11 = (uint32_t)(uint8_t)v9 & 0x7f;
                                v12 = v9 < 0;
                                ((uint64_t (*)(FD_ANYARGS))sub_141a66930)(a1->f0x0_64 + v4, v12 ? (uint64_t)v7 : (v10 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v10), v12 ? v11 : (uint32_t)v7->f0x8_16, v11);
                                *(uint8_t *)(a1->f0x0_64 + v4 + 31) = 0;
                            }
                            v6 = v6 + 1;
                            if (v6 < v5) {
                                v3 = v8;
                                v7 = ((struct s_142a92320_32 *)(((char *)((void *)v7)) + 16));
                            } else {
                                v3 = v8;
                                break;
                            }
                        }
                    }
                    v13 = *(uint16_u *)&local_60[10];
                    if (v13 == 0) goto continue_b14;
                    v14 = *(uint64_u *)local_60;
                    v15 = (uint32_t)v13 << 4;
                    v16 = 0;
                    do {
                        sub_1403c9020(((struct s_140008d40_0 *)(v14 + v16)));
                        v16 = v16 + 16;
                    } while (v15 != v16);
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                continue_b14:
                    v2 = v2 + 1;
                } while (v2 < a1->f0x8_16);
            }
        }
    }
    v17 = *(uint16_u *)&local_50[10];
    if (v17 == 0) {
        return;
    }
    v18 = *(uint64_u *)local_50;
    v19 = (uint32_t)v17 << 4;
    v20 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v18 + v20)));
        v20 = v20 + 16;
    } while (v19 != v20);
    if (v18 != 0) {
        sub_144d9c130(v18); return;
    }
    return;
}

uint64_t sub_142a924f0(struct s_142a924f0_0 *a1, struct s_142a924f0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v8, v10, v12, v15, v18, v20, v25, v28, v29;
    struct s_142a924f0_0 *v2;
    uint32_t v4, v5, v6, v9, v13, v14, v19, v21;
    uint16_t v7, v11, v17, v24, v27;
    int8_t v16, v22, v23, v26;
    uint8_t local_69;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = strlen(a3);
    v2 = (struct s_142a924f0_0 *)a1->f0x0_64;
    *(uint64_u *)&local_58[16] = (int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb);
    v3 = sub_141b7a840(a1, a3, 0xffffffff);
    local_69 = a4;
    if ((uint32_t)v3 == -1) {
        v4 = 0;
    } else {
        v5 = v3;
        if (a4 == 0) {
            v4 = 0;
            do {
                v6 = v5 - v4;
                if (v5 != v4) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
                    sub_1428d4cc0(((struct s_140008d40_0 *)(local_68)), a1, v4, v6);
                    v7 = a2->f0x8_16;
                    if (v7 != a2->f0xa_16) {
                        v8 = v7;
                    } else {
                        sub_14221ec90(a2, (uint64_t)v7 + 16, v7);
                        v8 = a2->f0x8_16;
                    }
                    a2->f0x8_16 = v8 + 1;
                    sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v8 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_68)));
                    v9 = v5 + (uint32_t)v1;
                    v10 = sub_141b7a840(a1, a3, v9);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
                    v5 = v10;
                    v4 = v9;
                } else {
                    v11 = a2->f0x8_16;
                    if (v11 != a2->f0xa_16) {
                        v12 = v11;
                    } else {
                        sub_14221ec90(a2, (uint64_t)v11 + 16, v11);
                        v12 = a2->f0x8_16;
                    }
                    a2->f0x8_16 = v12 + 1;
                    sub_14079e350(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v12 << 4) + a2->f0x0_64)), ((void *)(&g_14678d1bb)));
                    v13 = v5 + (uint32_t)v1;
                    v5 = (uint32_t)sub_141b7a840(a1, a3, v13);
                    v4 = v13;
                }
            } while (v5 != -1);
        } else {
            v4 = 0;
            do {
                v14 = v5 - v4;
                if (v5 != v4) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
                    sub_1428d4cc0(((struct s_140008d40_0 *)(local_68)), a1, v4, v14);
                    if (*(int8_t *)&local_68[15] < 0) {
                        *(uint128_t *)local_58 = *(uint128_u *)local_68;
                        v15 = (uint64_t)local_58;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)(*(uint64_u *)local_68)), *(uint16_u *)&local_68[8]);
                        v15 = (uint64_t)local_58;
                    }
                    sub_1428d8290(((struct s_1428d8060_0 *)(v15)));
                    v16 = *(uint8_t *)&local_58[15];
                    if ((v16 < 0 ? (uint32_t)(uint8_t)v16 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]) != 0) {
                        v17 = a2->f0x8_16;
                        if (v17 != a2->f0xa_16) {
                            v18 = v17;
                        } else {
                            sub_14221ec90(a2, (uint64_t)v17 + 16, v17);
                            v18 = a2->f0x8_16;
                        }
                        a2->f0x8_16 = v18 + 1;
                        sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v18 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_68)));
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(v15)));
                    v19 = v5 + (uint32_t)v1;
                    v20 = sub_141b7a840(a1, a3, v19);
                    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
                    v5 = v20;
                    v4 = v19;
                } else {
                    v21 = v5 + (uint32_t)v1;
                    v5 = (uint32_t)sub_141b7a840(a1, a3, v21);
                    v4 = v21;
                }
            } while (v5 != -1);
        }
    }
    v22 = a1->f0xf_8;
    if ((int32_t)v4 > (int32_t)(v22 < 0 ? (uint32_t)(uint8_t)v22 & 0x7f : (uint32_t)a1->f0x8_16)) {
        return (uint8_t)v22;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    v23 = a1->f0xf_8;
    sub_141836950(((struct s_140008d40_0 *)(local_68)), ((void *)(*(uint64_u *)&local_58[16])), v23 < 0 ? (uint32_t)(uint8_t)v23 & 0x7f : (uint32_t)a1->f0x8_16, v4, 0xffffffff);
    if (local_69 == 0) {
        v24 = a2->f0x8_16;
        if (v24 != a2->f0xa_16) {
            v25 = v24;
        } else {
            sub_14221ec90(a2, (uint64_t)v24 + 16, v24);
            v25 = a2->f0x8_16;
        }
        a2->f0x8_16 = v25 + 1;
        sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v25 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_68)));
    } else {
        if (*(int8_t *)&local_68[15] < 0) {
            *(uint128_t *)local_58 = *(uint128_u *)local_68;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)(*(uint64_u *)local_68)), *(uint16_u *)&local_68[8]);
        }
        sub_1428d8290(((struct s_1428d8060_0 *)(local_58)));
        v26 = *(uint8_t *)&local_58[15];
        if ((v26 < 0 ? (uint32_t)(uint8_t)v26 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]) != 0) {
            v27 = a2->f0x8_16;
            if (v27 != a2->f0xa_16) {
                v28 = v27;
            } else {
                sub_14221ec90(a2, (uint64_t)v27 + 16, v27);
                v28 = a2->f0x8_16;
            }
            a2->f0x8_16 = v28 + 1;
            sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v28 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_68)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &v29);
    return v29;
}

void *sub_142a92890(struct s_142a92890_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if (v1 >= a1->f0x18_16) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v1 << 3));
}

int8_t sub_142a928b0(struct s_142a928b0_0 *a1, struct s_142a928b0_1 *a2, struct s_142a928b0_2 *a3)
{
    struct s_142a928b0_32 *v1, *v68;
    struct s_142a928b0_33 *v2, *v25, *v27, *v29, *v31, *v32, *v33, *v34, *v35, *v37;
    int32_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24;
    int64_t v4;
    float v5, v17, v39, v53, v65, v66, v67, v69, v73, v74, v76, v81, v82, v84;
    uint32_t v6, v44, v47, v48, v49, v77;
    uint128_t v7, v40, v43, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v70,
        v71, v72, v75, v78, v79, v80, v83;
    uint64_t v8, v26, v28, v30, v36, v38, v45;
    uint8_t v41, v85, v86;
    struct s_142a928b0_34 *v42;
    struct s_142a928b0_35 *v46;
    uint8_t local_154[7];
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (struct s_142a928b0_32 *)a1->f0x1a8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)a1->f0x1f4_32 > 7) {
        return 0;
    }
    v3 = a1->f0x1fc_32;
    if (v3 > 3) {
        return 0;
    }
    if ((int32_t)a1->f0x200_32 > 4) {
        return 0;
    }
    if ((a1->f0x2b0_8 & 0x20) != 0) {
        v4 = (uint32_t)v3;
        v5 = 0.0f;
    } else if ((v2->f0xa8e_8 & 0x40) != 0) {
        v6 = v2->f0xa24_32;
        v5 = as_f32((uint32_t)sub_142a93240(v6));
        v4 = v6;
    } else {
        ((void (*)(FD_ANYARGS))sub_142a93260)((uint32_t)v3,   &v7);
        v5 = as_f32((uint32_t)v7);
        v4 = (uint32_t)v3;
    }
    v8 = sub_1450224c0(((uint64_t)v4 & 0xffffffffffffff00) | v1->f0x4a_8);
    a2->f0x2c_32 = (uint32_t)sub_142a93280(((struct s_1407cd580_33 *)(v2)));
    a2->f0x3c_8 = (uint8_t)sub_140f275b0(a1);
    a2->f0x3e_8 = (uint8_t)sub_140f27600(a1);
    a2->f0x3d_8 = (uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2ae_8);
    v9 = a1->f0x78_32;
    v10 = a1->f0x7c_32;
    v11 = a1->f0x68_32;
    v12 = a1->f0x6c_32;
    v13 = a1->f0x70_32;
    v14 = a1->f0x74_32;
    v15 = v9 > v10 ? v9 : v10;
    v16 = a1->f0x80_32;
    v17 = a1->f0x5c_f32 + a1->f0x58_f32 + a1->f0x60_f32 + a1->f0x64_f32;
    v18 = v15 <= v16 ? v16 : v15;
    v19 = a1->f0x84_32;
    v20 = v18 <= v19 ? v19 : v18;
    v21 = ~(v20 >> 31) & v20;
    v22 = v11 < v12 ? v11 : v12;
    v23 = v22 >= v13 ? v13 : v22;
    v24 = v23 >= v14 ? v14 : v23;
    a2->f0x28_f32 = (float)(v24 < 20000 ? v24 : 20000);
    a2->f0x24_f32 = (float)v21;
    a2->f0x14_32 = a1->f0x274_32;
    v25 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    v26 = VCALL(v25, 23)(v25, 0, (uint32_t)v14, (uint32_t)v21);
    v27 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    v28 = VCALL(v27, 23)(v27, 1);
    v29 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    v30 = VCALL(v29, 23)(v29, 2);
    v31 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    *(uint32_u *)local_154 = insert128(insert128(insert128((uint128_t)(uint32_t)v26, (uint8_t)v28, 8, 8), (uint8_t)v30, 16, 8), ((uint8_t (*)(FD_ANYARGS))VCALL(v31, 23))(v31, 3), 24, 8);
    v32 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    *(uint8_t *)&local_154[4] = ((uint8_t (*)(FD_ANYARGS))VCALL(v32, 23))(v32, 4);
    v33 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    *(uint8_t *)&local_154[5] = ((uint8_t (*)(FD_ANYARGS))VCALL(v33, 23))(v33, 5);
    v34 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    *(uint8_t *)&local_154[6] = ((uint8_t (*)(FD_ANYARGS))VCALL(v34, 23))(v34, 6);
    if ((a1->f0x2b1_8 & 1) != 0) {
        v35 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
        if (!(v35 == NULL)) {
            VCALL(v35, 22)(v35, &local_138);
            v36 = local_138;
        } else {
            local_138 = 0xffffffff;
            v36 = 0xffffffff;
        }
        sub_142a932b0(((struct class_14631d910 *)(a1->f0x1a8_64)), v36, ((struct s_142a934f0_2 *)(local_154)));
    }
    v37 = (struct s_142a928b0_33 *)a1->f0x1c8_64;
    if (v37 == NULL || (v37->f0xa8e_8 & 0x40) == 0) {
        v38 = (int32_t)a1->f0x1fc_32;
        v39 = *(float_u *)(g_1461625d0 + (v38 << 2));
    } else {
        v40 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_147bc8b20, insert128(__clobbered_xmm2, as_u32((float)(int32_t)v37->f0xa24_32), 0, 32),   &v38);
        v39 = as_f32((uint32_t)v40);
    }
    v41 = *(uint8_t *)local_154;
    v42 = (struct s_142a928b0_34 *)((v38 & 0xffffffffffffff00) | v41);
    if (((uint8_t)v8 | v41) != 1) {
        if (*(uint8_t *)&local_154[1] == 1) {
            v43 = *(uint128_t *)a1;
            if (__builtin_expect(!!(*(uint64_u *)(a1->f0x1a8_64 + 64) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 7) == 0), 0)) {
                v44 = a1->f0x1a4_32;
                v45 = (uint64_t)v44 & 0x1ffff;
                if (v45 == 0x1ffff) {
                    v42 = (struct s_142a928b0_34 *)(uint64_t)v44;
                    goto L_b38;
                }
                v46 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                if (v46 == NULL) {
                    v42 = (struct s_142a928b0_34 *)(uint64_t)v44;
                    goto L_b38;
                }
                v47 = v44 >> 22;
                v48 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                if (((v48 >> 17) & 0x3ff) != v47) {
                    v42 = (struct s_142a928b0_34 *)(uint64_t)v47;
                    goto L_b38;
                }
                v49 = v46->f0x30_32;
                if ((v48 & v49) != v49 || v46->f0x0_64 == 0) {
                    v42 = (struct s_142a928b0_34 *)(uint64_t)v49;
                    goto L_b38;
                }
            }
            local_108 = v43;
            sub_145044fb0(local_d8, &local_108);
            v50 = *(uint128_t *)a1;
            v51 = *(uint128_t *)&local_d8[48];
            *(uint128_t *)local_128 = v50;
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_128,   &v52);
            v53 = f32_sqrt(as_f32((uint32_t)v52));
            a2->f0x38_f32 = v53;
            if (v53 != 0.0f) {
                v54 = v_fsub32x4(v50, v51);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v59 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = rcpps(v60);
                v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v54);
            } else {
                v62 = 0;
            }
            *(uint32_u *)local_128 = 0x3f800000;
            sub_141fbfc30(a1, local_128, &local_12c, &local_13c);
            v63 = a2->f0x38_32;
            local_e8 = v62;
            sub_141793150(a1, &local_e8, v63, &local_130, ((uint64_t)(&local_140)));
            local_144 = 0;
            local_148 = 0x469c4000;
            sub_1407ecc90(a1, a2->f0x38_32, &local_144, &local_148);
            local_14c = 0x3f800000;
            local_134 = 0;
            sub_1406284c0(a1, a2->f0x38_32, &local_134, &local_14c);
            v64 = a2->f0x38_32;
            v65 = v17 + v5 + v39 + *(float_u *)(g_14631e120 + ((int64_t)(int32_t)a1->f0x200_32 << 2)) + *(float_u *)(a1->f0x1c8_64 + 2684) + a1->f0x27c_f32;
            local_f8 = v62;
            v66 = v65 + as_f32(local_12c) + as_f32(local_130) + as_f32(local_134);
            sub_141883900(a1, local_d8, &local_f8, v64, v66, ((uint64_t)(((char *)((void *)a2)) + 8)), ((uint64_t)(((char *)((void *)a2)) + 16)));
            sub_142a93310(a1->f0x1f4_32, v66, a2);
            if (*(uint8_t *)&local_154[2] != 1) {
                v67 = -100.0f;
            } else {
                v68 = (struct s_142a928b0_32 *)a1->f0x1a8_64;
                if (v68->f0x40_64 == 0) {
                    v69 = as_f32((uint32_t)sub_142a932c0(v68, a2->f0x38_32));
                } else {
                    v70 = sub_142a93330(v68);
                    v71 = sub_142a93460(((struct class_14631d910 *)(a1->f0x1a8_64)));
                    v72 = sub_142a934c0(*(uint32_u *)local_128);
                    v69 = f32_max_x86(f32_max_x86(as_f32((uint32_t)sub_142a932c0(((void *)(a1->f0x1a8_64)), a2->f0x38_32)), as_f32((uint32_t)v70)), f32_max_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v72)));
                }
                v67 = v69 + v39;
            }
            a2->f0xc_f32 = v67;
            a2->f0x0_64 = 0xc2c80000c2c80000;
            a2->f0x28_f32 = f32_min_x86(f32_min_x86(a2->f0x28_f32, as_f32(local_13c)), f32_min_x86(as_f32(local_140), as_f32(local_148)));
            v73 = as_f32(local_144);
            if (!(v73 > 0.0f)) {
                v74 = 0.0f;
            } else {
                v74 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v73, 11.513367f, -11.513367f)))) * 20000.0f;
            }
            a2->f0x24_f32 = f32_max_x86(a2->f0x24_f32, v74);
            ((void (*)(FD_ANYARGS))sub_140f28c40)(a1,   &v42,   &v75);
            a2->f0x30_32 = v75;
            a2->f0x34_32 = local_14c;
            *(uint64_u *)a3 = 0x469c4000c2c80000;
            *(uint64_u *)(((char *)((void *)a3)) + 8) = 0xc2c8000000000000;
            a3->f0x10_64 = 0x469c4000;
            goto L_b62;
        }
    L_b38:
        if (*(uint8_t *)&local_154[2] != 1) {
            if (*(uint8_t *)&local_154[3] != 1) {
                if (*(uint8_t *)&local_154[5] == 1) {
                    a2->f0x1c_f32 = v17;
                }
            } else {
                a2->f0x14_f32 = v17;
            }
        } else {
            a2->f0xc_f32 = v17 + v39;
        }
    } else {
        v76 = v17 + v5 + v39 + v37->f0xa7c_f32;
        if (a1->f0x1f4_32 != 2 || *(uint8_t *)&local_154[2] != 1) {
            if ((((uint8_t)v8 ^ 1) | v41) == 0) {
                v42 = (struct s_142a928b0_34 *)sub_145213c60(a1);
                if (__builtin_expect(!!(v42 == NULL || (v42->f0xbb4_32 & 0xfffffffe) != 2 || (int8_t)v42->f0xbd7_8 > -1 || a2->f0x3d_8 == 1), 1)) {
                    v77 = 0xc2c80000;
                } else {
                    v77 = as_u32(v76);
                    v76 = -100.0f;
                }
                a2->f0x10_32 = v77;
                a2->f0x0_f32 = v76;
                a2->f0x4_64 = 0xc2c80000c2c80000;
                a2->f0xc_32 = 0xc2c80000;
            } else {
                a2->f0x0_f32 = v76;
                a2->f0x4_64 = 0xc2c80000c2c80000;
                *(uint64_u *)(((char *)((void *)a2)) + 12) = 0xc2c80000c2c80000;
            }
        } else if ((uint8_t)v8 == 0) {
            local_118 = *(uint128_t *)a1;
            sub_14211dc30(local_d8, &local_118);
            v78 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)local_d8);
            a2->f0x8_32 = 0xc2c80000;
            a2->f0x10_32 = 0xc2c80000;
            a2->f0x0_64 = 0xc2c80000c2c80000;
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
            v82 = as_f32(rsqrtss(as_u32(v81)));
            v83 = ((uint128_t (*)(FD_ANYARGS))sub_142a932c0)(a1->f0x1a8_64, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v81), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v82 * v82 * v81, -0.5f, 0.5f), v82, v82) * v81), 0, 32),   &v42);
            v84 = as_f32((uint32_t)v83) + v76;
            a2->f0xc_f32 = v84;
            if (-20.0f > v84) {
                a2->f0x10_32 = 0xc2c80000;
                a2->f0x0_f32 = v76;
                a2->f0x4_64 = 0xc2c80000c2c80000;
            }
        } else {
            a2->f0x10_32 = 0xc2c80000;
            a2->f0x0_f32 = v76;
            a2->f0x4_64 = 0xc2c80000c2c80000;
        }
    }
L_b62:
    if (*(uint8_t *)&local_154[6] == 1) {
        a2->f0x20_f32 = v17;
    }
    v85 = a1->f0x2ae_8;
    if ((((v85 & 2) == 0) & (v85 ^ 1)) != 0) {
        v86 = v85;
    } else {
        *(v256_u *)a2 = v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000);
        a2->f0x20_32 = 0xc2c80000;
        v86 = a1->f0x2ae_8;
    }
    a2->f0x3f_8 = (v86 >> 1) & 1;
    return 1;
}

void sub_142a931a0(struct s_142a931a0_0 *a1, float a2)
{
    uint8_t v1, v3, v5, v6;
    void *v2, *v4;

    if (!(0.9f > a2)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x1c8_64;
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = (*(uint8_t *)(((char *)(v2)) + 2701) & 0x40) >> 6;
        }
    }
    if (*(uint64_u *)&g_149e25df0 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x1c8_64;
        if (v4 == NULL) {
            v3 = 4;
        } else {
            v3 = (*(uint8_t *)(((char *)(v4)) + 2702) & 1) << 2;
        }
    }
    v5 = 4;
    if (v1 == 0) {
        v6 = a1->f0x2ae_8;
        if ((((v6 >> 1) | v6) & 1) == 0) {
            v5 = (a1->f0x2b0_8 & 4) != 0 ? (uint32_t)v3 : 4;
        }
    }
    a1->f0x2af_8 = (a1->f0x2af_8 & 0xfb) | v5;
    return;
}

float sub_142a93240(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 6), 0)) {
        return 0.0f;
    }
    return *(float_u *)(g_14aa26cb0 + ((int64_t)a1 << 2));
}

void sub_142a93260(uint64_t a1)
{
    return;
}

float sub_142a93280(struct s_142a93280_0 *a1)
{
    if (a1 == NULL) {
        return 1.0f;
    }
    return *(float_u *)(g_14aa31a78 + ((uint64_t)a1->f0xa84_32 << 5));
}

void sub_142a932b0(struct s_142a934f0_0 *a1, uint32_t a2, struct s_142a934f0_2 *a3)
{
    sub_142a934f0(a1, a2, a3); return;
}

uint128_t sub_142a932c0(void *a1, uint128_t a2)
{
    float v1;

    if (a1 == NULL || *(uint64_u *)&g_147bc85f0 == 0) {
        return 0xc2c80000;
    }
    v1 = *(float_u *)(g_147bc8c7c + ((uint64_t)*(uint8_t *)&g_147bc8c88 << 2));
    return sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bc85d0)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f), insert128(a2, as_u32(as_f32((uint32_t)a2) / v1), 0, 32), a2));
}

void sub_142a93310(uint32_t a1, float a2, struct s_142a93310_2 *a3)
{
    if (__builtin_expect(!!(a1 == 2 && *(uint8_t *)&g_147bd17ac == 1), 0)) {
        a3->f0x8_32 = 0xc2c80000;
        a3->f0x10_32 = as_u32(a2);
    }
    return;
}

uint128_t sub_142a93330(struct s_142a93330_0 *a1)
{
    struct s_142a93330_32 *v1;
    struct s_142a93330_33 *v2;
    struct s_144e40a00_0 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v8;
    float v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0xc2c80000;
    }
    v1 = (struct s_142a93330_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if ((((void *)v2 == v1) | (v1 == NULL)) != 0) {
        return 0xc2c80000;
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v3 == NULL) {
        local_38 = 0;
    } else {
        sub_144e40a00(v3, &local_38);
    }
    if (v4 == NULL) {
        local_48 = 0;
    } else {
        sub_144e40a00(v4, &local_48);
    }
    if (*(uint64_u *)&g_147bc8660 == 0) {
        v5 = 0xc2c80000;
    } else {
        v6 = v_fsub32x4(local_48, local_38);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v5 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bc8640)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32));
    }
    return v5;
}

uint128_t sub_142a93460(struct s_142a93460_0 *a1)
{
    struct s_145213ad0_0 *v1;
    struct s_142a93460_32 *v2;

    if (a1 == NULL) {
        return 0xc2c80000;
    }
    v1 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
    if (v1 != NULL) {
        v2 = (struct s_142a93460_32 *)sub_1452ccf50(v1);
        if (v2 != NULL && *(uint64_u *)&g_147bc8628 != 0) {
            return sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bc8608)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2->f0x2cc_f32)), 0, 32));
        }
    }
    return 0xc2c80000;
}

uint128_t sub_142a934c0(uint128_t a1)
{
    if (*(uint64_u *)&g_147bc8698 == 0) {
        return 0xc2c80000;
    }
    return sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bc8678)), a1);
}

void sub_142a934f0(struct s_142a934f0_0 *a1, uint32_t a2, struct s_142a934f0_2 *a3)
{
    uint64_t v1, v2, v3, v6;
    struct s_142a934f0_35 *v4;
    void *v5, *v10;
    struct s_142a934f0_32 *v7;
    struct s_142a934f0_33 *v8;
    struct s_142a934f0_34 *v9;

    v1 = sub_144e66270(a2);
    if ((uint32_t)v1 != *(uint32_u *)&g_147bd0668) {
        v2 = sub_144e66270(a2);
        if ((uint32_t)v2 != *(uint32_u *)&g_147bd0678) {
            v3 = sub_144e66270(a2);
            if ((uint32_t)v3 != *(uint32_u *)&g_147bd0688) {
                return;
            }
        } else {
            a3->f0x1_16 = 1;
            v4 = (struct s_142a934f0_35 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
            if (v4 == NULL) {
                return;
            }
            v5 = *(ptr_u *)&g_14ab56e38;
            if (v5 == NULL) {
                return;
            }
            v6 = *(uint64_u *)&g_14ab760c8;
            if (__builtin_expect(!!(v6 != 0 && v4 != v5), 1)) {
                if (__builtin_expect(!!(sub_144dd7510(v4->f0x9c_32) != v6), 1)) {
                    return;
                }
            }
        }
    } else {
        a3->f0x0_16 = 256;
        v7 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
        if (v7 == NULL || v7->f0xfa_8 != 5) {
            return;
        }
        v8 = (struct s_142a934f0_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_142a934f0_34 *)sub_144dd7540(v8->f0x9c_32);
        if (v9 == NULL) {
            return;
        }
        if ((v9->f0x10_8 & 0x20) == 0) {
            v10 = NULL;
        } else {
            v10 = (void *)v9->f0x898_64;
        }
        if (v10 != v7) {
            return;
        }
    }
    a3->f0x0_16 = 1;
    return;
}

void sub_142a935e0(struct s_142a935e0_0 *a1)
{
    struct s_142a935e0_32 *v1, *v15;
    uint32_t v2, v18, v20, v23, v24, v25, v29, v30;
    struct s_140dab350_0 *v3;
    uint64_t v4, v5, v6, v8, v11, v12, v16, v17, v21, v28;
    void *v7, *v31;
    int32_t v9, v10;
    struct s_142a935e0_33 *v13;
    struct s_142a935e0_34 *v14;
    struct s_142a935e0_35 *v19;
    struct s_142a935e0_36 *v22;
    struct s_142a935e0_37 *v26, *v27;
    uint8_t local_60[16];
    uint8_t local_50[32];

    if (a1->f0x1a8_64 != 0) {
        v1 = (struct s_142a935e0_32 *)a1->f0x1c8_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)g_14aa31a7c;
            a1->f0x248_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)v1->f0xa84_32 << 5));
            if ((a1->f0x1f8_32 | 2) == 7) {
                sub_142a939c0(a1->f0x210_32, ((char *)((void *)v1)) + 2620);
                v1 = (struct s_142a935e0_32 *)a1->f0x1c8_64;
            }
            VCALL(v1, 3)(v1, v2);
            if ((int32_t)a1->f0x264_32 >= 0) {
                sub_142d471d0(a1);
            }
            v3 = (struct s_140dab350_0 *)a1->f0x1d0_64;
            if (v3 != NULL) {
                sub_140dab350(v3, v2);
                a1->f0x1d0_64 = 0;
            }
            v4 = sub_141fbf470(a1);
            sub_1411cef10(((struct s_1411cef70_0 *)(a1->f0x1b8_64)), ((struct s_1411cf030_0 *)(a1->f0x1c0_64)), v2, (uint8_t)v4);
            if ((uint8_t)sub_141fbfe80(a1->f0x19c_32, ((struct class_14631d910 *)(a1->f0x1a8_64))) != 0) {
                sub_141da2c60(a1);
            }
            sub_142a939f0(a1);
            sub_142a93a50(((struct class_14631d910 *)(a1->f0x1a8_64)), a1);
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
            if (a1->f0x40_16 != 0) {
                v5 = 8;
                v6 = 0;
                do {
                    v7 = (void *)(a1->f0x38_64 + v5);
                    ((fn_t)*(uint64_u *)(((char *)(v7)) - 8))(v7, a1);
                    v6 = v6 + 1;
                    v5 = v5 + 24;
                } while (v6 < a1->f0x40_16);
            }
            v8 = a1->f0x38_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x38_64 = 0;
            a1->f0x40_32 = 0;
            sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
            if ((a1->f0x2ad_8 & 0x40) != 0) {
                v9 = f32_to_i32_trunc(*(float_u *)(g_147bc8c5c + ((uint64_t)*(uint8_t *)&g_147bc8c68 << 2)));
                v10 = f32_to_i32_trunc(*(float_u *)(g_147bc8c4c + ((uint64_t)*(uint8_t *)&g_147bc8c58 << 2)));
                v11 = *(uint64_u *)&g_146df5b88;
                v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                *(uint64_u *)&g_146df5b88 = v12;
                ((void (*)(FD_ANYARGS))sub_142a93b70)(a1->f0x19c_32, f32_to_i32_trunc((float)(v9 - v10) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff)) + v10, (uint8_t)v12);
            }
            if ((int8_t)a1->f0x2af_8 < 0 || (a1->f0x2b0_8 & 1) != 0) {
                sub_142a93ce0(a1);
            }
            v13 = (struct s_142a935e0_33 *)a1->f0x1a8_64;
            if ((v13->f0x4a_8 & 0x20) == 0) {
                sub_14050f550(((struct s_140073030_34 *)(v13)), a1, ((char *)((void *)a1)) + 484);
                v14 = (struct s_142a935e0_34 *)sub_145213ad0(((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x1a8_64 + 64))));
                if (v14 != NULL) {
                    *(ptr_u *)local_60 = v14;
                    *(ptr_u *)local_50 = local_60;
                    *(ptr_u *)&local_60[8] = a1;
                    *(ptr_u *)&local_50[8] = (void *)sub_142a93e60;
                    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                    if ((a1->f0x2af_8 & 0x20) != 0) {
                        v15 = (struct s_142a935e0_32 *)a1->f0x1c8_64;
                        if (v15 == NULL) {
                            v16 = 0;
                            v17 = 0xffffffff;
                        } else {
                            v16 = v15->f0xa3c_32;
                            v17 = v15->f0xa40_32;
                        }
                        sub_142d60ec0(v14->f0x9c_32, v16, v17);
                    }
                }
            }
            v18 = a1->f0x208_32;
            if (v18 != 0) {
                v19 = (struct s_142a935e0_35 *)sub_145213ad0(((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x1a8_64 + 64))));
                if (v19 != NULL) {
                    v20 = a1->f0x19c_32;
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (__builtin_expect(!!(v21 != 0x1ffff), 1)) {
                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v22 != NULL), 1)) {
                            v23 = v22->f0x30_32;
                            v24 = v19->f0x9c_32;
                            v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                            v26 = (struct s_142a935e0_37 *)(v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64);
                            v27 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v23) ^ v23)) == 0 ? v26 : NULL;
                            v28 = sub_144e52850(v24);
                            if (__builtin_expect(!!((uint8_t)v28 != 0), 0)) {
                                v26 = v27;
                            } else if (v27 == NULL) {
                                v26 = v27;
                            } else if (v27->f0x30_8 == 3) {
                                v28 = sub_144e52850(v27->f0x9c_32);
                            }
                            if ((uint8_t)v28 == 0) goto L_b39;
                            v29 = v24;
                            goto L_b38;
                        }
                    }
                    v30 = v19->f0x9c_32;
                    if ((uint8_t)sub_144e52850(v30) == 0) goto L_b39;
                    v29 = v30;
                    v26 = NULL;
                L_b38:
                    v31 = (void *)sub_144dd30d0(v29);
                    if (__builtin_expect(!!(v31 != NULL), 0)) {
                        sub_1458e7730(v31, v19, v26, (uint8_t)v18);
                    }
                }
            }
        }
    }
L_b39:
    a1->f0x2ac_8 = a1->f0x2ac_8 | 0x10;
    a1->f0x214_32 = 5;
    return;
}

void sub_142a939c0(int32_t a1, void *a2)
{
    struct s_142a94000_0 *v1;

    v1 = (struct s_142a94000_0 *)sub_14182a190((uint32_t)a1);
    if (v1 == NULL) {
        return;
    }
    sub_142a94000(v1, a2); return;
}

void sub_142a939f0(struct s_142a939f0_0 *a1)
{
    struct s_142a939f0_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!((a1->f0x2ad_8 & 0x10) == 0), 1)) {
        return;
    }
    if (a1->f0x228_32 != 0) {
        return;
    }
    v1 = (struct s_142a939f0_32 *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xa8e_8 & 0x40) == 0), 0)) {
        v2 = a1->f0x1fc_32;
        if (v2 > 3) {
            return;
        }
        v3 = (void *)&g_14631fc74;
        v4 = v2;
    } else {
        v5 = v1->f0xa24_32;
        if (v5 > 6) {
            return;
        }
        v3 = (void *)&g_14631fc58;
        v4 = v5;
    }
    a1->f0x228_32 = *(uint32_u *)(((char *)(v3)) + (v4 << 2));
    return;
}

void sub_142a93a50(struct s_142a93a50_0 *a1, struct s_142a93a50_1 *a2)
{
    int32_t v1, v3, v7, v9;
    uint64_t v2, v4, v5, v11;
    struct s_142a93a50_32 *v6, *v8;
    struct s_142a93a50_33 *v10;

    v1 = a2->f0x1f4_32;
    if (v1 == 1) {
        v2 = 232;
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + v2))(a1);
        v3 = a2->f0x1f4_32;
    } else if (v1 == 3) {
        v4 = 248;
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + v4))(a1);
        v3 = a2->f0x1f4_32;
    } else if (v1 != 2) {
        v3 = v1;
    } else if ((a2->f0x2ad_8 & 2) == 0) {
        v5 = 240;
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + v5))(a1);
        v3 = a2->f0x1f4_32;
    } else {
        v3 = 0;
    }
    if (v3 - 3 >= 2) {
        v6 = (struct s_142a93a50_32 *)a2->f0x1c8_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0xa3c_32;
        }
        a1->f0x94_32 = v7;
        if ((a2->f0x2af_8 & 0x18) != 0) {
            v8 = (struct s_142a93a50_32 *)a2->f0x1c8_64;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = v8->f0xa3c_32;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
            sub_142d494b0(v9);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
            if ((a2->f0x2af_8 & 8) != 0) {
                v10 = (struct s_142a93a50_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
                if (v10 != NULL) {
                    v11 = sub_144f3aef0(v10->f0x9c_32);
                    if (v11 != 0) {
                        sub_145478af0(((void *)(v11 + 16)), 108, *(uint32_u *)&g_14abbef40);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141045960(((struct s_14050f390_35 *)(a2->f0x1c8_64))) != 0) {
        a1->f0x98_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_142a93b70(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v14, v15;
    struct s_142a93b70_32 *v2;
    void *v5, *v6, *v10;
    struct s_142a93b70_33 *v8;
    struct s_142a93b70_34 *v9;
    uint8_t v11;
    struct s_1407e3090_0 *v12;
    struct s_142a93b70_35 *v13;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 3) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_142a93b70_33 *)sub_144fa1860(v7);
    if (v8 == NULL || (v8->f0xe50_8 & 0x10) == 0) {
        v9 = (struct s_142a93b70_34 *)sub_144dd30d0(v7);
        if (v9 != NULL) {
            v10 = (void *)(v9->f0x8_64 & 0xfffffffffffffff0);
            v11 = *(uint8_t *)(((char *)(v10)) + 48);
            v12 = (struct s_1407e3090_0 *)sub_1453df200(v11);
            if (v12 != NULL) {
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                *(ptr_u *)local_40 = local_4c;
                *(uint32_u *)local_4c = a2;
                *(ptr_u *)&local_40[8] = (void *)sub_142a93f10;
                *(uint32_u *)&local_4c[4] = (((uint32_t)v11 & 0x1f) << 17) | v14 | ((v15 << 5) & 0xffc00000);
                *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
                *(uint32_u *)&local_4c[8] = 0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1407e3090(v12, ((struct s_1400016d0_33 *)(v10)), 0xe41402ca, local_40);
            }
        }
    }
    return;
}

void sub_142a93ce0(struct s_142a93ce0_0 *a1)
{
    struct s_142a93ce0_32 *v1, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v10, v13, v14, v16;
    struct s_142a93ce0_33 *v4;
    void *v7, *v15;
    uint8_t v9;
    struct s_142a93ce0_34 *v11;
    struct s_142a93ce0_35 *v12;
    uint8_t local_19;

    v1 = (struct s_142a93ce0_32 *)sub_145213ab0(((struct class_14631d910 *)(a1->f0x1a8_64)));
    v2 = a1->f0x19c_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL || v1 == NULL) {
        return;
    }
    v8 = ((struct s_140001440_32 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32));
    if (*(uint8_t *)(((char *)((void *)v8)) + 48) != 3) {
        return;
    }
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
        v9 = (uint8_t)sub_144e52850(v8->f0x9c_32);
        v10 = v9 == 0 ? 0 : (uint64_t)v1;
        v1 = v9 != 0 ? v8 : NULL;
        v8 = (struct s_142a93ce0_32 *)v10;
    }
    if (v8 == NULL || v1 == NULL) {
        return;
    }
    v11 = (struct s_142a93ce0_34 *)sub_144f3aef0(v8->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    sub_1453aaed0(&local_19, v1->f0x9c_32);
    if ((a1->f0x2b0_8 & 1) == 0) {
        if ((int8_t)a1->f0x2af_8 > -1) {
            return;
        }
        v12 = (struct s_142a93ce0_35 *)a1->f0x1c8_64;
        if (v12 == NULL) {
            v13 = 0xffffffff;
        } else {
            v13 = v12->f0xa40_32;
        }
        v14 = v11->f0xb04_32;
        v15 = (void *)v11->f0xb08_64;
        v16 = (__clobbered_r8 & 0xffffffffffffff00) | local_19;
    } else {
        v14 = v11->f0xb04_32;
        v15 = (void *)v11->f0xb08_64;
        v16 = (__clobbered_r8 & 0xffffffffffffff00) | local_19;
        v13 = 0xffffffff;
    }
    sub_143c8d500(v14, v15, v16, v13);
    return;
}

uint64_t sub_142a93e60(struct s_142a93e60_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2;
    struct s_1409519a0_0 *v4;

    v1 = a1->f0x8_64;
    v2 = (void *)sub_144dd30b0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xf645cfc)));
    if (v3 != 0) {
        v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3 + 140)));
        if (v4 != NULL) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        }
    }
    v2 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xe7f7816e);
    if (v2 != NULL) {
        v5 = ((uint64_t)(sub_14546afb0(((struct s_1403222f0_0 *)(*(uint64_u *)(((char *)(v2)) + 248))))));
        if (v5 != v1) {
            return sub_144125830(((struct class_1465ab020 *)(v2)));
        }
        v2 = (void *)v5;
    }
    return (uint64_t)v2;
}

void sub_142a93f10(struct s_142a93f10_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12, v14;
    struct s_142a93f10_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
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
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe41402ca)));
    } else {
        v14 = ((uint64_t)(sub_1452cd000(v13, 0xe41402ca)));
    }
    if (v14 != 0) {
        sub_145b172d0(((struct s_140073030_34 *)(v14 + 104)), a1->f0x0_32); return;
    }
    return;
}

void sub_142a94000(struct s_142a94000_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v9, v11, v18, v19;
    bool v2;
    struct s_142a94000_32 *v4;
    uint8_t v6;
    int32_t v7;
    uint64_t v8, v12, v14, v21;
    void *v10, *v13, *v17, *v20;
    struct s_142a94000_33 *v15, *v16;
    struct s_142a94000_34 *v22;

    v1 = a1->f0x40_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(uint32_u *)a2;
        v4 = ((struct s_142a94000_32 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v3 % v1) << 3))));
        if (v4 != NULL) {
            do {
                if (v3 == v4->f0x0_32) {
                    v4->f0x4_32 = v4->f0x4_32 + 1;
                    return;
                }
                v4 = (struct s_142a94000_32 *)v4->f0x8_64;
            } while (v4 != NULL);
            if (v2) goto L_b6;
        }
        v5 = v1;
        v6 = a1->f0x4f_8 == 0;
        goto L_b10;
    }
L_b6:
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0x40_32 = v7;
    a1->f0x38_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x38_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0x4f_8 = 1;
    v5 = v7;
    v6 = 0;
L_b10:
    v9 = a1->f0x48_32 + 1;
    a1->f0x48_32 = v9;
    if (v9 != v5 || v6 != 0) {
        v10 = (void *)a1->f0x38_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v5);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x38_64;
        if (v5 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_142a94000_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_142a94000_33 *)v15->f0x8_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x8_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v5);
        }
        a1->f0x40_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0x40_32;
        }
        a1->f0x38_64 = (uint64_t)v10;
        v5 = v18;
    }
    v19 = *(uint32_u *)a2;
    v20 = ((char *)(v10)) + ((uint64_t)(v19 % v5) << 3);
    v21 = *(uint64_u *)v20;
    v22 = (struct s_142a94000_34 *)sub_144f97130(16);
    if (v22 != NULL) {
        v22->f0x0_32 = v19;
        v22->f0x4_32 = 1;
        v22->f0x8_64 = v21;
    }
    *(ptr_u *)v20 = v22;
    return;
}

void sub_142a94180(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 18)(a1); return;
}

uint64_t sub_142a94190(struct s_142a94190_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x198_16;
    if (((uint8_t)sub_144ddb170(v1) != 0 && v1 != *(uint16_u *)a2) || (a1->f0x2ac_8 & 2) != 0) {
        return 0;
    }
    sub_144ddb0e0(((char *)((void *)a1)) + 408, *(uint16_u *)a2);
    sub_140e810a0(a1);
    sub_145ec0d50(a1);
    v2 = (uint32_t)sub_140e12630(a1);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        return sub_142a94220(a1, a2);
    }
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

uint64_t sub_142a94220(struct s_142a94220_0 *a1, void *a2)
{
    uint16_t v1, v2;
    int32_t v3, v4;

    v1 = *(uint16_u *)a2;
    if ((uint8_t)sub_144ddb170(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x198_16;
    if (((uint8_t)sub_144ddb170(v2) & (v2 != v1)) != 0) {
        return 0;
    }
    if (a1->f0x1c8_64 == 0) {
        return 0;
    }
    v3 = a1->f0x214_32 - 1;
    if (v3 > 4) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0: case 1:
        return sub_142a94190(a1, a2);
    case 2:
        sub_144ddb0e0(((char *)((void *)a1)) + 408, v1);
        sub_145ec0d50(a1);
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
        sub_142a942f0(((struct s_140518660_33 *)(a1->f0x1c8_64)));
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
        v4 = 1;
        break;
    case 3: case 4:
        v4 = 2;
        break;
    default:
        __unreachable();
    }
    return v4;
}

void sub_142a942f0(struct s_142a942f0_0 *a1)
{
    uint32_t v1;
    double v2;
    uint16_t v3;

    if (sub_145216f80(a1) != 0) {
        v1 = a1->f0xa6c_32;
        if (v1 != 0) {
            if (*(uint8_t *)(sub_145216f80(a1) + 298) == 1) {
                v2 = (double)(int64_t)(uint64_t)v1;
                v3 = *(uint16_u *)(sub_145216f80(a1) + 294);
                sub_144f55100(v3, 0x54e3c194, v2); return;
            }
        }
    }
    return;
}

int32_t sub_142a94370(struct s_142a94370_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    struct s_142a94890_0 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1d8_64 == 0) {
        return v1;
    }
    if ((a1->f0x2ae_8 & 0x10) != 0) {
        return v1;
    }
    v2 = (void *)a1->f0x1a8_64;
    v3 = (struct s_142a94890_0 *)VCALL(v2, 9)(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_142a94890(v3, ((struct s_14034fa30_0 *)(a1->f0x1d8_64)), ((void *)(a1->f0x1c8_64 + 2620))) != 0) {
            a1->f0x2ae_8 = a1->f0x2ae_8 | 0x10;
            return v1;
        }
    }
    return 0;
}

int8_t sub_142a943e0(struct s_142a943e0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v11, v12, v13, v15, v17, v18;
    struct s_142a943e0_33 *v2;
    uint8_t v5;
    struct s_142a943e0_32 *v7;
    void *v9, *v14;
    struct s_142a943e0_34 *v10;
    struct s_142a943e0_35 *v16;

    v1 = a1->f0xa0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        v4 = v1 ^ v3;
        if (v4 > 0x1ffff) {
            v5 = v4;
        } else {
            v6 = v2->f0x30_32;
            if ((v3 & v6) != v6) {
                v5 = v6;
            } else {
                v5 = 1;
                if (v2->f0x0_64 != 0) {
                    return v5;
                }
            }
        }
    } else {
        v5 = v1;
    }
    v7 = (struct s_142a943e0_32 *)a1->f0x1c8_64;
    if (v7 != NULL) {
        if (v7->f0x1e8_32 == 3) {
            return 1;
        }
    }
    v8 = a1->f0x1ec_32;
    v9 = ((char *)((void *)a1)) + 152;
    if (v8 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v8 ^ v12) > 0x1ffff) {
            ((struct class_14631e160 *)((struct class_14631e160 *)v9))->vf3();
        } else {
            v13 = v10->f0x30_32;
            if ((v12 & v13) != v13) {
                ((struct class_14631e160 *)((struct class_14631e160 *)v9))->vf3();
            } else {
                v14 = (void *)v10->f0x0_64;
                if (v14 == NULL) {
                    ((struct class_14631e160 *)((struct class_14631e160 *)v9))->vf3();
                } else {
                    sub_141417630(((struct s_1402249b0_0 *)(v9)), ((struct s_1401b6070_0 *)(((char *)(v14)) + v11 * v10->f0x8_32)));
                }
            }
        }
    } else {
        ((struct class_14631e160 *)((struct class_14631e160 *)v9))->vf3();
    }
    v15 = a1->f0xa0_32;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
    if ((v15 ^ v17) > 0x1ffff || (v18 = v16->f0x30_32, (v17 & v18) != v18)) {
        return 0;
    }
    return v16->f0x0_64 != 0;
}

int8_t sub_142a94510(uint32_t a1)
{
    return a1 - 3 < 6;
}

uint64_t sub_142a94520(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_142a94520_32 *v2;
    struct s_142a94520_33 *v5, *v6, *v10;
    struct s_142a94520_34 *v7, *v8;
    uint64_t v9, v14, v16;
    void *v11, *v13, *v15;
    int16_t v12;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    local_34 = a3;
    local_38 = a1;
    local_3c = a2;
    sub_1425ac840(&local_38, &local_3c, &local_34);
    v1 = local_38;
    v2 = (struct s_142a94520_32 *)sub_140dab5c0(v1);
    v3 = local_34;
    v4 = local_3c;
    if (v2->f0x1448_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)v2)) + 5160)));
    }
    if (v2->f0x1420_16 > 127) {
        v5 = NULL;
    } else {
        v5 = (struct s_142a94520_33 *)v2->f0x1408_64;
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v5->f0x0_64 = ((uint64_t)v4 << 32) | v1;
            v5->f0x8_32 = v3;
            v5->f0x20_32 = 0;
            v6 = (struct s_142a94520_33 *)v2->f0x1408_64;
            if (v6 != NULL) {
                v7 = (struct s_142a94520_34 *)v2->f0x1400_64;
                if (__builtin_expect(!!((void *)v7 == v6), 0)) {
                    v2->f0x1400_64 = v7->f0x10_64;
                    v6->f0x10_64 = 0;
                    v8 = (struct s_142a94520_34 *)v2->f0x1400_64;
                    v9 = v8 == NULL ? (uint64_t)&v2->f0x1408_64 : (uint64_t)v8 + 24;
                    *(uint64_u *)v9 = 0;
                    v2->f0x1410_64 = v2->f0x1410_64 - 1;
                } else {
                    v2->f0x1408_64 = v6->f0x18_64;
                    v6->f0x18_64 = 0;
                    v10 = (struct s_142a94520_33 *)v2->f0x1408_64;
                    if (v10 == NULL) {
                        v2->f0x1410_64 = v2->f0x1410_64 - 1;
                    } else {
                        v11 = ((char *)((void *)v10)) + 16;
                        *(uint64_u *)v11 = 0;
                        v2->f0x1410_64 = v2->f0x1410_64 - 1;
                    }
                }
            }
            v12 = v2->f0x1420_16;
            v13 = (void *)v2->f0x1418_64;
            if (__builtin_expect(!!(v12 == v2->f0x1422_16), 0)) {
                v14 = (uint64_t)v12 << 3;
                v15 = (void *)sub_144d9c140(16, v14 + 128);
                memcpy(v15, v13, v14);
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                v2->f0x1422_16 = v12 + 16;
                v2->f0x1418_64 = (uint64_t)v15;
                v16 = v2->f0x1420_16;
                v13 = v15;
            } else {
                v16 = v12;
            }
            v2->f0x1420_16 = v16 + 1;
            *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v16 << 3)) = v5;
        }
    }
    if (v2->f0x1448_8 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v2)) + 5160)));
    }
    return (uint64_t)v5;
}

int32_t sub_142a946d0(struct s_142a946d0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 31))(a1, a2, a3);
    if (v1 != 1) {
        v2 = v1;
    } else {
        v2 = 2 - (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a1, 33))(a1, a3);
        if (a1->f0xa24_32 == 7) {
            a1->f0xa24_32 = 3;
        }
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return v2;
}

void class_14631e160::vf3()
{
    struct s_142a94770_32 *v1;
    int32_t v2, v4, v5, v6;
    struct s_142a94770_33 *v3;
    void *v7;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[12];

    if (this->f0x10_64 == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = (struct s_142a94770_32 *)this->f0x10_64;
    v2 = v1->f0x1f8_32 - 2;
    if (__builtin_expect(!!(v2 > 6), 0)) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((struct s_141417410_16 * (*)(FD_ANYARGS))sub_141417410)(this, 132);
        break;
    case 1:
        v3 = (struct s_142a94770_33 *)v1->f0x1c8_64;
        if (v3 == NULL) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = v3->f0xa30_32;
            v5 = v3->f0xa3c_32;
        }
        local_38 = v4;
        *(uint32_u *)local_30 = v5;
        sub_1425ace60(&local_34, &local_38, local_30);
        v6 = local_34;
        if (v6 <= 0xfffffffd) {
            *(uint32_u *)&local_30[8] = 0x20001;
            v7 = (void *)sub_144f97130(4);
            *(ptr_u *)local_30 = v7;
            *(uint32_u *)v7 = 0;
            sub_14582dfc0(((struct class_14631ec50 *)(this)), v6, ((struct s_140040120_33 *)(local_30)));
            sub_144d9c130(((uint64_t)(v7)));
        }
        break;
    case 2: case 4: case 6:
        sub_1402249b0(((struct class_14631ec50 *)(this)), ((struct s_14002cd70_41 *)(v1->f0x1a8_64)), v1->f0x230_32);
        break;
    case 3: case 5:
        sub_141fc0120(this, v1->f0x210_32);
        break;
    default:
        __unreachable();
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}

int32_t sub_142a94890(struct s_142a94890_0 *a1, struct s_140995a30_0 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_38[16];

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x20_64;
    if ((uint8_t)sub_14194e120(v2) == 0 || ((int32_t)a1->f0x60_32 <= 0 && (a1->f0x79_8 & 1) == 0)) {
        ((struct class_1466e5690 *)((struct class_1466e5690 *)local_38))->ctor(a3);
        sub_142a94950(a1, a2, 1, 0, ((uint64_t)(local_38)));
        v2 = (void *)a1->f0x20_64;
    }
    if (v2 == a2) {
        a1->f0x60_32 = a1->f0x60_32 + 1;
    }
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v2 == a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

struct class_1466e5690 *class_1466e5690::ctor(void *a2)
{
    this->vt = ((struct class_1466e5690_vtbl *)((void *)&g_1466e5690));
    this->f0x8_32 = 0;
    this->sub_142a94b90(*(uint32_u *)a2);
    return this;
}

void sub_142a94950(struct s_142a94950_0 *a1, struct s_140995a30_0 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    struct s_140995a30_0 *v2;
    uint32_t v3;
    struct s_142a94950_32 *v4;
    uint8_t v5;
    uint32_t local_44;
    uint8_t local_40[24];

    if (a2 == NULL) {
        a2 = ((struct s_14034fa30_0 *)(*(ptr_u *)&g_147c30998));
    }
    if (a2 == NULL) {
        sub_1411d0c80(a1);
        return;
    }
    if (a1->f0x20_64 != (uint64_t)a2) {
        sub_14099f740(a2);
        if (a3 != 0) {
            sub_142a94ac0(((struct s_140003340_34 *)(a2)));
        }
        v1 = (void *)a5;
        v2 = (struct s_140995a30_0 *)a1->f0x20_64;
        if (v2 != NULL) {
            sub_140995a30(v2);
        }
        a1->f0x20_64 = (uint64_t)a2;
        a1->f0x60_32 = 0;
        VCALL(v1, 2)(v1, local_40);
        a1->f0x64_32 = *(uint32_u *)local_40;
        VCALL(v1, 3)(v1, local_40);
        a1->f0x10_64 = *(uint64_u *)&local_40[16];
        *(uint128_u *)a1 = *(uint128_u *)local_40;
        VCALL(v1, 4)(v1, local_40);
        a1->f0x68_32 = *(uint32_u *)local_40;
        sub_142a94ad0(a1, local_40);
        v3 = *(uint32_u *)local_40;
        v4 = (struct s_142a94950_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 30);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x5_8;
        }
        a1->f0x78_8 = v5;
        local_44 = (uint32_t)sub_142a94b70(((struct s_14034fa30_0 *)(a1->f0x20_64)));
        sub_1425ace60(local_40, &local_44, ((void *)(&g_1465c42f8)));
        a1->f0x6c_32 = *(uint32_u *)local_40;
        local_44 = (uint32_t)sub_142a94b70(((struct s_14034fa30_0 *)(a1->f0x20_64)));
        sub_1425ace60(local_40, &local_44, ((void *)(&g_1465c42fc)));
        a1->f0x70_32 = *(uint32_u *)local_40;
    }
    a1->f0x79_8 = (a1->f0x79_8 & 0xfe) | a4;
    sub_1411d0c80(a1);
    return;
}

void sub_142a94ac0(struct s_142a94ac0_0 *a1)
{
    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142a94ad0(struct s_142a94ad0_0 *a1, void *a2)
{
    struct s_142a94ad0_32 *v1;
    struct s_142a94ad0_33 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_28;
    uint32_t local_24;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_142a94ad0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142a94ad0_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(v1->f0x40_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x5c_32;
    local_28 = v3;
    if (v3 + 2 <= 2) {
        sub_144f1fc60(&local_24);
        v4 = local_24;
        local_28 = v4;
        if (v4 + 2 <= 2) {
            v5 = *(uint32_u *)(((char *)(sub_144dd30d0(v2->f0x9c_32))) + 108);
            local_28 = v5;
            if (v5 + 2 < 3) {
                return;
            }
        }
    }
    sub_1452df150(a1, &local_28);
    *(uint32_u *)a2 = local_28;
    return;
}

int32_t sub_142a94b70(struct s_142a94b70_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32 * 9;
    return ((v1 >> 11) ^ v1) * 0x8001;
}

void class_1466e5690::sub_142a94b90(uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142a94b90_32 *v2;
    struct s_144dd3550_0 *v5;
    uint32_t local_2c;

    v1 = a2;
    v2 = (struct s_142a94b90_32 *)sub_144e7e150(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a2, 0xffffffff, 0);
    if (v2 == NULL) {
        this->f0x8_32 = v1;
        return;
    }
    v3 = v2->f0x0_32;
    if (v3 != 18) {
        if (v3 != 17) {
            this->f0x8_32 = v1;
            return;
        }
        v4 = v2->f0x2c_32;
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v4)), &local_2c);
        v2 = (struct s_142a94b90_32 *)sub_144dd3550(v5, local_2c, 18);
        if (v2 == NULL) {
            this->f0x8_32 = v1;
            return;
        }
    }
    v1 = v2->f0xc_32;
    this->f0x8_32 = v1;
    return;
}

struct s_142a94c10_1 *sub_142a94c10(uint128_t a1, struct s_142a94c10_1 *a2)
{
    a2->f0x10_64 = 0xffffffffffffffff;
    *(uint128_u *)a2 = v_eq32x4(a1, a1);
    return a2;
}

int32_t sub_142a94c30(void *a1, void *a2)
{
    struct s_142a94c30_32 *v1;
    struct s_142a94c30_33 *v2;
    int32_t v3, v4;
    uint32_t v5, v6, v7;
    bool v8;

    v1 = ((struct s_1400f9050_37 *)(*(ptr_u *)a2));
    v2 = ((struct s_1400f9050_37 *)(*(ptr_u *)a1));
    v3 = v1->f0x4_32;
    v4 = v2->f0x4_32;
    if (__builtin_expect(!!(v4 <= v3), 0)) {
        if (v4 < v3) {
            v5 = 1;
        } else {
            v6 = v1->f0x8_32;
            v7 = v2->f0x8_32;
            v8 = v7 < v6;
            if (v7 > v6) {
                v5 = 0xffffffff;
            } else {
                v5 = v8;
            }
        }
    } else {
        v5 = 0xffffffff;
    }
    return v5;
}

struct class_14631e2b0 *class_14631e2b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_14631e2b0__vf1(void)
{
    return 0x26535fc6;
}

void class_14631e2b0::vf2()
{
    uint64_t v1, v3, v6, v11, v16, v20, v24, v27, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45,
        v46, v47, v52, v53, v54, v55, v60, v61, v63, v65, v67, v68, v70, v72, v76;
    void *v2, *v4, *v5, *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v17, *v18, *v19, *v22, *v23, *v25,
        *v26, *v28, *v29, *v30, *v31, *v35, *v39, *v43, *v49, *v56, *v57, *v59, *v62, *v64, *v66, *v69,
        *v71, *v75;
    struct s_142a94cb0_32 *v21;
    struct s_145271bd0_0 *v48;
    struct s_140e12db0_0 *v50;
    struct s_140e12db0_0 *v51;
    struct s_145271bd0_0 *v58;
    struct s_142a94cb0_33 *v73;
    struct s_144079490_0 *v74;
    uint64_t local_100;
    uint8_t local_f8[12];
    uint8_t local_e8[128];

    sub_145cb3370(this);
    sub_145b94cc0(((struct class_1465fb480 *)(((char *)((void *)this)) + 176)));
    v1 = 0;
    v2 = ((char *)((void *)this)) + 0x2a088;
    do {
        *(uint32_u *)v2 = (uint32_t)sub_144fc21d0(((void *)(*(uint64_u *)(g_14631e3d0 + v1))), 0);
        v1 = v1 + 8;
        v2 = ((char *)(v2)) + 4;
    } while (v1 != 304);
    if (this->f0x1681_8 == 0) {
        v3 = this->f0x1648_64;
        v4 = (void *)this->f0x1638_64;
        v5 = ((char *)((void *)this)) + 568;
        v6 = 128;
        do {
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v7 = (void *)this->f0x1640_64;
                if (v7 != NULL) {
                    *(ptr_u *)(((char *)(v7)) + 16) = v5;
                    *(uint64_u *)(((char *)(v5)) + 24) = this->f0x1640_64;
                    this->f0x1640_64 = (uint64_t)v5;
                    v4 = (void *)this->f0x1638_64;
                    if (v4 != NULL) goto continue_b8;
                    this->f0x1638_64 = (uint64_t)v5;
                    v4 = v5;
                    goto continue_b8;
                }
                v8 = ((char *)((void *)this)) + 5696;
                *(ptr_u *)v8 = v5;
            } else {
                *(ptr_u *)(((char *)(v5)) + 16) = v4;
                v9 = ((char *)(v4)) + 24;
                *(ptr_u *)v9 = v5;
            }
            this->f0x1638_64 = (uint64_t)v5;
            v4 = v5;
        continue_b8:
            v5 = ((char *)(v5)) + 40;
            v6 = v6 - 1;
        } while (v6 != 0);
        this->f0x1648_64 = v3 + 128;
        this->f0x1680_16 = 257;
    }
    v10 = ((char *)((void *)this)) + 5768;
    v11 = 0;
    v12 = v10;
    do {
        v13 = ((char *)(v10)) + v11 * 5200;
        if (*(uint8_t *)(((char *)(v13)) + 5193) != 0) goto continue_b24;
        v14 = ((char *)(v13)) + 5120;
        v15 = ((char *)(v13)) + 5136;
        v16 = *(uint64_u *)v15;
        v17 = ((char *)(v13)) + 5128;
        v18 = *(ptr_u *)v14;
        v19 = v12;
        v20 = 128;
        do {
            if (v18 == NULL) {
                v21 = ((struct s_1400065c0_32 *)(*(ptr_u *)v17));
                if (__builtin_expect(!!(v21 != NULL), 1)) {
                    v21->f0x10_64 = (uint64_t)v19;
                    *(uint64_u *)(((char *)(v19)) + 24) = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v19;
                    v18 = *(ptr_u *)v14;
                    if (v18 != NULL) goto continue_b19;
                    *(ptr_u *)v14 = v19;
                    v18 = v19;
                    goto continue_b19;
                }
                v22 = v17;
                *(ptr_u *)v22 = v19;
            } else {
                *(ptr_u *)(((char *)(v19)) + 16) = v18;
                v23 = ((char *)(v18)) + 24;
                *(ptr_u *)v23 = v19;
            }
            *(ptr_u *)v14 = v19;
            v18 = v19;
        continue_b19:
            v19 = ((char *)(v19)) + 40;
            v20 = v20 - 1;
        } while (v20 != 0);
        *(uint64_u *)v15 = v16 + 128;
        *(uint16_u *)(((char *)(v13)) + 5192) = 257;
    continue_b24:
        v11 = v11 + 1;
        v12 = ((char *)(v12)) + 5200;
    } while (v11 != 32);
    if (this->f0x2ab69_8 == 0) {
        v24 = this->f0x2ab30_64;
        v25 = (void *)this->f0x2ab20_64;
        v26 = ((char *)((void *)this)) + 0x2a120;
        v27 = 64;
        do {
            if (v25 == NULL) {
                v28 = (void *)this->f0x2ab28_64;
                if (__builtin_expect(!!(v28 != NULL), 1)) {
                    *(ptr_u *)(((char *)(v28)) + 16) = v26;
                    *(uint64_u *)(((char *)(v26)) + 24) = this->f0x2ab28_64;
                    this->f0x2ab28_64 = (uint64_t)v26;
                    v25 = (void *)this->f0x2ab20_64;
                    if (v25 != NULL) goto continue_b31;
                    this->f0x2ab20_64 = (uint64_t)v26;
                    v25 = v26;
                    goto continue_b31;
                }
                v29 = ((char *)((void *)this)) + 0x2ab28;
                *(ptr_u *)v29 = v26;
            } else {
                *(ptr_u *)(((char *)(v26)) + 16) = v25;
                v30 = ((char *)(v25)) + 24;
                *(ptr_u *)v30 = v26;
            }
            this->f0x2ab20_64 = (uint64_t)v26;
            v25 = v26;
        continue_b31:
            v26 = ((char *)(v26)) + 40;
            v27 = v27 - 1;
        } while (v27 != 0);
        this->f0x2ab30_64 = v24 + 64;
        this->f0x2ab68_16 = 256;
    }
    *(uint64_u *)&g_147bd0648 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x59067d63, 17)));
    *(uint64_u *)&g_147bc80e8 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x713fc834, 17)));
    *(uint64_u *)&g_147bd0650 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xa9b06836, 17)));
    *(uint64_u *)&g_147bd0658 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xdb5e49be, 18)));
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_147bd06b0)), 0xdc1d094f);
    v31 = ((char *)((void *)this)) + 0x2aec8;
    sub_14550f720(local_e8, ((void *)("SFX_LOUDNESS_TO_SPEECH_VOL_OFFSET_%s")), "SPOKEN");
    v32 = sub_144fc21d0(local_e8, 0);
    sub_145271bd0(((struct s_140004c80_0 *)(v31)), (uint32_t)v32);
    this->f0x2b038_32 = 0;
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMin_%s")), "SPOKEN");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v33);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd06c8)), (uint32_t)v33, 0.0);
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMax_%s")), "SPOKEN");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v34);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0708)), (uint32_t)v34, 0.0);
    sub_14550f720(local_e8, ((void *)("SFX_LOUDNESS_TO_SPEECH_VOL_OFFSET_%s")), "SHOUTED");
    v35 = ((char *)((void *)this)) + 0x2af00;
    v36 = sub_144fc21d0(local_e8, 0);
    sub_145271bd0(((struct s_140004c80_0 *)(v35)), (uint32_t)v36);
    this->f0x2b03c_32 = 0;
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMin_%s")), "SHOUTED");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v37);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd06d8)), (uint32_t)v37, 0.0);
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMax_%s")), "SHOUTED");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v38);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0718)), (uint32_t)v38, 0.0);
    sub_14550f720(local_e8, ((void *)("SFX_LOUDNESS_TO_SPEECH_VOL_OFFSET_%s")), "MEGAPHONE");
    v39 = ((char *)((void *)this)) + 0x2af38;
    v40 = sub_144fc21d0(local_e8, 0);
    sub_145271bd0(((struct s_140004c80_0 *)(v39)), (uint32_t)v40);
    this->f0x2b040_32 = 0;
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMin_%s")), "MEGAPHONE");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v41);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd06e8)), (uint32_t)v41, 0.0);
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMax_%s")), "MEGAPHONE");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v42);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0728)), (uint32_t)v42, 0.0);
    sub_14550f720(local_e8, ((void *)("SFX_LOUDNESS_TO_SPEECH_VOL_OFFSET_%s")), "FRONTEND");
    v43 = ((char *)((void *)this)) + 0x2af70;
    v44 = sub_144fc21d0(local_e8, 0);
    sub_145271bd0(((struct s_140004c80_0 *)(v43)), (uint32_t)v44);
    this->f0x2b044_32 = 0;
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMin_%s")), "FRONTEND");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v45);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd06f8)), (uint32_t)v45, 0.0);
    sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMax_%s")), "FRONTEND");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v46);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0738)), (uint32_t)v46, 0.0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)this)) + 0x2afa8)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)this)) + 0x2afcc)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)this)) + 0x2aff0)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)this)) + 0x2b014)), 0.001f, 0.001f, 0);
    local_100 = (uint64_t)this;
    v47 = 0;
    v48 = ((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x2abc8));
    v49 = ((char *)((void *)this)) + 0x2aea8;
    v50 = (struct s_140e12db0_0 *)&g_147bd0748;
    v51 = (struct s_140e12db0_0 *)&g_147bd07c8;
    do {
        v52 = *(uint64_u *)(g_14631e090 + v47);
        sub_14550f720(local_e8, ((void *)("SfxLoudness_To_VolOffset_%s")), v52);
        v53 = sub_144fc21d0(local_e8, 0);
        sub_145271bd0(v48, (uint32_t)v53);
        *(uint32_u *)v49 = 0;
        sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMin_%s")), v52);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v54);
        sub_140e12db0(v50, (uint32_t)v54, 0.0);
        sub_14550f720(local_e8, ((void *)("SfxLoudness_VolOffsetMax_%s")), v52);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v55);
        sub_140e12db0(v51, (uint32_t)v55, 0.0);
        v47 = v47 + 8;
        v48 = ((struct s_140004c80_0 *)(((char *)((void *)v48)) + 56));
        v49 = ((char *)(v49)) + 4;
        v50 = ((struct s_1407ab840_0 *)(((char *)((void *)v50)) + 16));
        v51 = ((struct s_1407ab840_0 *)(((char *)((void *)v51)) + 16));
    } while (v47 != 64);
    v56 = (void *)local_100;
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2ad88)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2adac)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2add0)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2adf4)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2ae18)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2ae3c)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2ae60)), 0.001f, 0.001f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)(v56)) + 0x2ae84)), 0.001f, 0.001f, 0);
    v57 = (void *)&g_14631e0d0;
    v58 = ((struct s_140004c80_0 *)(((char *)(v56)) + 0x2b228));
    v59 = ((char *)(v56)) + 0x2b214;
    v60 = 0;
    do {
        v61 = *(uint64_u *)v57;
        sub_14550f720(local_e8, ((void *)("Sfx_Loudness_To_Speech_VolumeCurveScale_%s")), v61);
        v62 = ((char *)((void *)v58)) - 480;
        v63 = sub_144fc21d0(local_e8, 0);
        sub_145271bd0(((struct s_140004c80_0 *)(v62)), (uint32_t)v63);
        *(uint32_u *)v59 = 0x3f800000;
        sub_14550f720(local_e8, ((void *)("SfxLoudness_VolumeCurveScaleMin_%s")), v61);
        v64 = ((char *)((void *)&g_147bd0848)) + v60;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v65);
        sub_140e12db0(((struct s_1407ab840_0 *)(v64)), (uint32_t)v65, 1.0f);
        sub_14550f720(local_e8, ((void *)("SfxLoudness_VolumeCurveScaleMax_%s")), v61);
        v66 = ((char *)((void *)&g_147bd0898)) + v60;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v67);
        sub_140e12db0(((struct s_1407ab840_0 *)(v66)), (uint32_t)v67, 1.0f);
        sub_14550f720(local_e8, ((void *)("SFX_MUSIC_Loudness_To_Speech_HPF_Scale_%s")), v61);
        v68 = sub_144fc21d0(local_e8, 0);
        sub_145271bd0(v58, (uint32_t)v68);
        *(uint32_u *)(((char *)(v59)) + 480) = 0x3f800000;
        sub_14550f720(local_e8, ((void *)("SfxMusicLoudness_HpfScaleMin_%s")), v61);
        v69 = ((char *)((void *)&g_147bd08e8)) + v60;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v70);
        sub_140e12db0(((struct s_1407ab840_0 *)(v69)), (uint32_t)v70, 1.0f);
        sub_14550f720(local_e8, ((void *)("SfxMusicLoudness_HpfScaleMax_%s")), v61);
        v71 = ((char *)((void *)&g_147bd0938)) + v60;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_e8,   &v72);
        sub_140e12db0(((struct s_1407ab840_0 *)(v71)), (uint32_t)v72, 1.0f);
        v57 = ((char *)(v57)) + 8;
        v58 = ((struct s_140004c80_0 *)(((char *)((void *)v58)) + 56));
        v59 = ((char *)(v59)) + 4;
        v60 = v60 + 16;
    } while (v60 != 64);
    v73 = (struct s_142a94cb0_33 *)local_100;
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b160)), 0.005f, 0.005f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b184)), 0.005f, 0.005f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b1a8)), 0.005f, 0.005f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b1cc)), 0.005f, 0.005f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b1f0)), 0.005f, 0.005f, 0);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b340)), 0.5f, 0.005f, 750);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b364)), 0.5f, 0.005f, 750);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b388)), 0.5f, 0.005f, 750);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b3ac)), 0.5f, 0.005f, 750);
    sub_1425aee60(((struct s_1425aee60_0 *)(((char *)((void *)v73)) + 0x2b3d0)), 0.5f, 0.005f, 750);
    v74 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    if ((uint8_t)sub_145a2df70(v74, ((uint64_t)(local_f8))) != 0) {
        v75 = ((char *)((void *)v73)) + 0x2bd20;
        sub_1456eb320(((struct s_140a8efa0_0 *)(v75)), ((struct s_140038110_0 *)(local_f8)));
        sub_141977760(((struct s_140a8efa0_0 *)(v75)));
    }
    v73->f0x2bd68_32 = 0;
    v73->f0x2bd6d_8 = 0;
    v73->f0x2bd70_32 = 0;
    v73->f0x2bd74_32 = *(uint32_u *)&g_14abbef40;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0988)), 0xe67ea54, 500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0998)), 0xb9849d72, 750.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd09a8)), 0xf23ba682, 250.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14ab7ec80)), 0x1d0d7a8a, -1.0f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd09d8)), 0xabf08f25);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0a10)), 0xa3928939);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0a48)), 0xafd2f679);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd09b8)), 0x415e6730, 4.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd09c8)), 0x9903c95f, 0.5f);
    v73->f0x2bd6c_8 = 0;
    *(uint8_t *)&g_14a9fbfea = *(uint8_t *)&g_14a9fbfea | 0x20;
    sub_145cdfb00();
    sub_145cdfc40();
    sub_145cdfdb0();
    sub_145bb0c20();
    sub_145cdfe80();
    sub_145cdff40();
    sub_145cdff80();
    sub_145ce0040();
    sub_145ce0140();
    sub_145ce0200();
    sub_145ce03f0();
    if (*(uint16_u *)&local_f8[10] != 0) {
        v76 = *(uint64_u *)local_f8;
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    return;
}
