#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dee560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_146622ff0::vf3(struct s_140001440_32 *a2)
{
    struct s_142dee560_32 *v1;
    uint64_t v2;

    v1 = (struct s_142dee560_32 *)sub_144e23c00(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_140c89640(v1->f0x48_32);
        if ((uint32_t)v2 != 0) {
            return (uint32_t)v2 == this->f0x10_32;
        }
    }
    return 0;
}
