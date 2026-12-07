#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14210bab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14666b350::vf30()
{
    struct s_140482540_0 *v1;

    v1 = (struct s_140482540_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_140482540(v1);
        this->f0x170_64 = 0;
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 496)));
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
