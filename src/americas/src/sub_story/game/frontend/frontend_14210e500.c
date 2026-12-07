#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"

int32_t sub_14210e500(struct s_14210e500_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14210e500_32 *v3;

    v1 = sub_14092e500(a1, a2, 7);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_14510e7b0(a1->f0x9c_32) != 0) {
        v3 = (struct s_14210e500_32 *)sub_144ed5ad0(a1, a2);
        if (v3 == NULL || v3->f0x34_32 != 12) {
            v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_14588b880(a1, a2, 2) != 0);
        }
        return v2;
    }
    return 0;
}
