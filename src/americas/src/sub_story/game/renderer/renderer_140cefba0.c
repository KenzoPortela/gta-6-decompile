#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefba0.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t sub_140cefba0(uint32_t a1)
{
    struct s_140cefba0_32 *v1;

    v1 = (struct s_140cefba0_32 *)sub_144fe39f0(a1);
    if (v1 != NULL) {
        v1 = (struct s_140cefba0_32 *)sub_14019bd30(v1->f0x88_64);
        if (v1 != NULL && (*(uint32_u *)((void *)v1 + 208) & 0x7ff) == 576) {
            *(uint8_t *)((void *)v1 + 627) = 1;
        }
    }
    return (uint64_t)v1;
}
