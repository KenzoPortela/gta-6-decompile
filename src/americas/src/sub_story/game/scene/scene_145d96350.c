#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d96350.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"

void sub_145d96350(struct s_145d96350_0 *a1, uint8_t a2)
{
    struct s_140661980_0 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (struct s_140661980_0 *)sub_14157b710(a1);
        v2 = 4;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v1 = (struct s_140661980_0 *)sub_1403ddb40(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
        v2 = 4;
        v3 = 0;
    }
    sub_140661980(v1, v2, v3); return;
}
