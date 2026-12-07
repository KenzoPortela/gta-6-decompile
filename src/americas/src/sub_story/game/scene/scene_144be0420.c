#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144be0420(struct s_144be0420_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_144be0420_32 *v2;
    struct s_144be0420_33 *v3;

    if (((a2 > 4) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144be0420_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144be0420_33 *)sub_144ef6280(v1);
    if (v3 != NULL) {
        v4 = v3->f0x1c_32;
        if ((uint32_t)(a2 - 1) > 1) {
            v3->f0x1c_32 = v4 & 0xf7ffffff;
        } else {
            v3->f0x1c_32 = v4 | 0x8000000;
            v2->f0x1688_8 = v2->f0x1688_8 & 0xf7;
        }
    }
    sub_140a00f00(v2, (uint32_t)a2, a3, 0); return;
}
