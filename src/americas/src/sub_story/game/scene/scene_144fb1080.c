#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/physics/physics_144e69970.h"

uint64_t sub_144fb1080(struct s_144fb1080_0 *a1)
{
    struct class_1465a13c0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = (struct class_1465a13c0 *)a1->f0x10_64;
    v2 = (uint64_t)v1->vt->vf5;
    if (v2 != (uint64_t)class_1465a13c0__vf5) {
        if (v2 == (uint64_t)class_14659e690__vf5) {
            v3 = *(uint8_t *)(v1->f0x8_64 + 28);
            if (v3 > 40) {
                v4 = 0;
                v5 = (uint64_t)1 << ((uint8_t)sub_144fb1110(a1->f0x8_64) & 0x3f);
                return v4 > v5 ? v4 : v5;
            }
            v4 = *(uint8_t *)(g_1466de9d1 + (uint64_t)v3 * 3);
            v5 = (uint64_t)1 << ((uint8_t)sub_144fb1110(a1->f0x8_64) & 0x3f);
            return v4 > v5 ? v4 : v5;
        }
        if (v2 != (uint64_t)sub_14004bc60) {
            v4 = ((fn_t)v2)(v1, sub_14004bc60);
        } else {
            v4 = ((uint64_t (*)(FD_ANYARGS))sub_14004bc60)(v1, 96);
        }
    } else {
        v4 = ((int32_t (*)(FD_ANYARGS))class_1465a13c0__vf5)(v1, 112);
    }
    v5 = (uint64_t)1 << ((uint8_t)sub_144fb1110(a1->f0x8_64) & 0x3f);
    return v4 > v5 ? v4 : v5;
}

int32_t sub_144fb1110(struct s_144fb1110_0 *a1)
{
    return ((uint32_t)a1->f0x1e_16 >> 4) & 0xf;
}
