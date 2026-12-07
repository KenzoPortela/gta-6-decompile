#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142156c00.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fb24f0.h"
#include "americas/src/sub_story/game/audio/audio_1411db610.h"

void class_146739d90::vf0(struct s_14006dfe0_1 *a2, uint64_t a3)
{
    ((struct class_146737eb0 *)((struct class_146737eb0 *)this))->vf0(a2, a3);
    if (this->f0xa0_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 160);
    }
    if (this->f0xa8_64 == 0) {
        return;
    }
    ((fn_t)a3)(a2, ((char *)((void *)this)) + 168); return;
}
