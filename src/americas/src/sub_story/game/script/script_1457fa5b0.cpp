#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc10.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1463b5390::vf9(struct s_1401013c0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf9(a2);
    if (a4 != 0) {
        this->f0x2970_8 = this->f0x2970_8 & 0xef;
    }
    return v1;
}
