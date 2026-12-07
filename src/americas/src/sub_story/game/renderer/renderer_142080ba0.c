#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"

void sub_142080ba0(struct s_142080ba0_0 *a1, void *a2)
{
    struct s_142080ba0_32 *v1;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (v1 != NULL) {
        sub_1401e42b0(v1, a2);
        if (v1->f0x156_8 == 1 && (v1->f0x1a_8 & 0x20) == 0) {
            VCALL(a1, 48)(a1, *(uint8_t *)&g_149fedda8); return;
        }
    }
    return;
}
