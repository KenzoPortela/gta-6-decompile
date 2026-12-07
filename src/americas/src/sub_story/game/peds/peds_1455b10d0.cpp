#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b10d0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2270.h"

int32_t class_146208640::vf4()
{
    struct s_1455b10d0_32 *v1;

    v1 = (struct s_1455b10d0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x460_32;
}
