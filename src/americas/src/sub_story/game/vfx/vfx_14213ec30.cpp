#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14213ec30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_1466d9f80::vf30()
{
    struct s_140482540_0 *v1;

    v1 = (struct s_140482540_0 *)this->f0x190_64;
    if (v1 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 400, 0);
        sub_140482540(v1);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
