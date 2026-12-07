#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8edc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"

struct s_142f8edc0_16 *class_1463b5c60::vf5(uint8_t a2)
{
    struct s_142f8edc0_16 *v1;

    v1 = (struct s_142f8edc0_16 *)((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf5(a2);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 3) {
            v1->f0x2940_16 = this->f0x2940_16;
        }
    }
    return v1;
}
