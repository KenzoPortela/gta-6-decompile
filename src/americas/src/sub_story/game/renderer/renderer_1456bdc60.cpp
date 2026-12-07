#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdc60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_146472a60::vf3(void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t local_38[32];

    if ((a3 & 0x20) != 0) {
        sub_1451acce0(((struct s_14012ea30_0 *)(local_38)));
        sub_140e4fdb0(local_38);
        v1 = sub_145351dc0(((struct s_14012ea30_0 *)(((char *)(a2)) + 36)), 1970);
        v2 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_38)), 1970) - (uint32_t)v1;
        if (v2 >= this->f0x8_32 * 60) {
            v3 = this->f0xc_32;
            return (v2 <= v3 * 60) | (v3 == 0);
        }
    }
    return 0;
}
