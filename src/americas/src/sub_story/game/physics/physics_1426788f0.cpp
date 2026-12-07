#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426788f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"

struct s_1402c5990_0 *class_146208200::vf35(struct s_1402c5990_0 *a2, uint32_t a3, struct s_14002cd70_0 *a4)
{
    if (a4 == NULL) {
        a4 = (struct s_1444560b0_0 *)this->f0x38_64;
        if (a4 == NULL) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
    }
    sub_1444560b0(a4, a2, a3);
    return a2;
}
