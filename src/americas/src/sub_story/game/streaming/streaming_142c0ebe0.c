#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ebe0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145b6e820.h"

void sub_142c0ebe0(uint32_t a1)
{
    struct s_14591efb0_0 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_147efff10;
        if (v1 != NULL) {
            sub_14591efb0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_147efff10 = 0;
    } else {
        if (a1 == 4) {
            sub_145b6ea30();
            sub_145b6e820();
            sub_142bfff90(&g_1492dfb50, &g_149eddd88);
            sub_142bfff90(&g_149e714b0, &g_149edddb0); return;
        }
        if (a1 == 8) {
            sub_145b6ea30();
            sub_142c0ec70(); return;
        }
    }
    return;
}

void sub_142c0ec70(void)
{
    struct s_142c0ec70_32 *v1;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14aae3b70;
    sub_140019da0(v1->f0x40_32, &local_14);
    if (v1->f0x44_32 != local_14) {
        sub_145b6e820(); return;
    }
    return;
}
