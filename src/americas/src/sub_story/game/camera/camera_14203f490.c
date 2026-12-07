#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f490.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"

void sub_14203f490(struct s_14203f490_0 *a1, struct s_14203f490_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, a2->f0x8_64, v1) == 0) {
            sub_1400fd650(a2, v1); return;
        }
    }
    return;
}
