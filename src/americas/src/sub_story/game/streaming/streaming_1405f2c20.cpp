#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1405f2c80.h"
#include "americas/src/sub_story/game/camera/camera_1405f2ca0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146476b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1405f2c20_32 *v1;

    v1 = (struct s_1405f2c20_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_32 != 0 || this->f0x20_16 != 0) {
        if ((uint8_t)sub_1405f2ca0(this, v1->f0x1264_32) == 0) {
            return 0;
        }
    }
    return sub_1405f2c80(v1, this->f0x10_32);
}
