#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420410e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t class_1464b8470::vf55(struct s_1420410e0_1 *a2)
{
    struct s_1420410e0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    if (this->f0x70_32 == 1) {
        v1 = (struct s_1420410e0_32 *)a2->f0x10_64;
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, this->f0x2e8_16, this->f0x2ea_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v2);
        }
    }
    return 0;
}
