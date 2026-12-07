#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf570.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"

int32_t sub_143ebf570(struct s_143ebf570_0 *a1, struct s_143ebf570_1 *a2)
{
    if (a1->f0x0_8 != a2->f0x0_8 || a1->f0x4_32 != a2->f0x4_32) {
        return 0;
    }
    return sub_14221cc00((void *)a1 + 8, (void *)a2 + 8);
}
