#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ac060.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef10.h"
#include "americas/src/sub_story/game/system/system_141e13200.h"

void *sub_1420ac060(struct s_1420ac060_0 *a1)
{
    struct s_1420ac060_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1420ac060_32 *)sub_140a9ef10(a1->f0x0_32, *(uint64_u *)&g_149e49618, *(uint16_u *)&g_149e49620);
        if (v1 != NULL) {
            v1->f0x50_32 = a1->f0x4_32;
            return (void *)v1;
        }
    }
    return NULL;
}
