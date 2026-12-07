#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ee21e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/system/system_1403280a0.h"
#include "americas/src/sub_story/game/peds/peds_140487870.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

uint64_t class_1461f7650::vf23(struct class_146699e40 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_144f399e0(this->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        v1 = this->vt->vf36(this);
        if (v1 == 0) {
            return ((uint64_t)(sub_140ee2230(((struct s_1400016d0_33 *)(this)), a2, a3)));
        }
    }
    return v1;
}

struct s_140ee2230_16 *sub_140ee2230(struct s_140ee2230_0 *a1, struct s_1403280a0_0 *a2, uint64_t a3)
{
    struct s_140993af0_1 *v1;
    struct class_14667abc0 *v2;
    struct class_1465e3dc0 *v3;
    struct s_140ee2230_16 *v4;
    uint32_t v5;

    v1 = (struct s_140993af0_1 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4ea68)));
    if (v1 == NULL) {
        v1 = (struct s_140993af0_1 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 216, 16);
        if (v1 != NULL) {
            sub_1447ae190(((struct s_1447ae190_0 *)(v1)));
        }
    } else {
        sub_1447ae190(((struct s_1447ae190_0 *)(v1)));
    }
    sub_140993af0(((char *)((void *)a1)) + 216, v1);
    if (a3 == 0) {
        a3 = sub_144e258f0(a1);
        if (a3 == 0) {
            a3 = a1->f0x38_64;
        }
    }
    sub_140327e00(((struct s_140052c00_32 *)(a1->f0xd8_64)), a2, a3);
    v2 = (struct class_14667abc0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4ebe8)));
    if (v2 == NULL) {
        v2 = (struct class_14667abc0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 240, 16);
    }
    ((struct class_14667abc0 *)(v2))->ctor(((struct s_140487870_1 *)(a1->f0xd8_64)));
    sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0xd8_64)), ((struct class_14667aad0 *)(v2)));
    v3 = (struct class_1465e3dc0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef00)));
    if (v3 == NULL) {
        v3 = (struct class_1465e3dc0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 120, 16);
    }
    ((struct class_1465e3dc0 *)(v3))->ctor(a1->f0xd8_64);
    sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0xd8_64)), ((struct class_14667aad0 *)(v3)));
    v4 = (struct s_140ee2230_16 *)a1->f0xd8_64;
    v5 = *(uint32_u *)&g_14abbef44;
    v4->f0xce_8 = v4->f0xce_8 | 2;
    v4->f0x4_32 = v5;
    return v4;
}
