#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f420.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/control/control_1408cf3b0.h"

void class_146484810::vf7(uint64_t a2, struct s_140003910_0 *a3)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(a3->f0x4_32, ((void *)(a3->f0x8_64)), v1) == 0), 1)) {
            sub_1400fd650(a3, v1); return;
        }
    }
    return;
}
