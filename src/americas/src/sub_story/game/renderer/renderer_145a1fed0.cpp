#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1fed0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_143b0c9c0.h"

uint64_t class_146528e40::vf4()
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)this->f0x68_64;
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    this->f0x8_8 = this->f0x8_8 | 1;
    return (uint64_t)v1;
}
