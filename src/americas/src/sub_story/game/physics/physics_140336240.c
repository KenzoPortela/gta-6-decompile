#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140336240.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"

int8_t sub_140336240(uint64_t a1, uint64_t a2, struct s_1451f2080_0 *a3, void *a4)
{
    struct s_140336240_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140336240_32 *)sub_1451f1f40(a1, a2, a3, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = v1->f0x98_32;
        if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
            v2 = ((uint8_t)v3 & 2) == 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
