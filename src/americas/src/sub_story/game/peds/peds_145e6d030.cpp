#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e6d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/peds/peds_144717130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_146669180::vf30()
{
    struct s_140482540_0 *v1;

    v1 = (struct s_140482540_0 *)this->f0x130_64;
    if (v1 != NULL) {
        sub_1447176c0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_14006a130_0 *)(v1)));
        sub_1454d6430(((char *)((void *)this)) + 304, 0);
        sub_140482540(v1);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
