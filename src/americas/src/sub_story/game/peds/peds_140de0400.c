#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de0400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

int8_t sub_140de0400(struct s_140604ec0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_140de0400_32 *v2;
    struct s_140de0400_33 *v4;

    v1 = sub_140de0460(a2);
    if (v1 != 0) {
        v2 = (struct s_140de0400_32 *)sub_140de04a0(a1, *(uint32_u *)v1);
        if (v2 != NULL) {
            v3 = sub_144fd5f10(v2->f0x4_32);
            if ((uint8_t)v3 != 0) {
                return 1 & 1;
            }
        }
    }
    if ((uint8_t)sub_144e52850(a2) != 0) {
        v4 = (struct s_140de0400_33 *)sub_144e59150(a2);
        return (v4->f0x2b_8 ^ 1) & 1;
    }
    return 0 & 1;
}

void *sub_140de0460(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_141029fa0(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 80);
    } else {
        v3 = sub_144e59150(a1);
        if (v3 == 0) {
            return NULL;
        }
        v2 = (void *)(v3 + 88);
    }
    return *(ptr_u *)v2;
}
