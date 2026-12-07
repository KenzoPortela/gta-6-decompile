#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/PostLoad.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/streaming/streaming_141db3cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433450a0.h"
#include "americas/src/sub_story/game/script/script_143345fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143346c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t sub_145bab530(void)
{
    sub_145bab540();
    return 1;
}

void sub_145bab540(void)
{
    struct s_141db3cd0_0 *v1;
    uint64_t v2, v4;
    struct s_145bab540_32 *v3;
    struct s_145bab540_33 *v5;

    if (*(uint8_t *)&g_14856e348 != 0) {
        return;
    }
    if (sub_1417f9690() != 0) {
        v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b15f40));
        if (v1 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PostLoad",   &v2);
            v3 = (struct s_145bab540_32 *)sub_144f97130(16);
            v3->f0x0_64 = 0;
            v3->f0x8_64 = (uint64_t)sub_143345fc0;
            ((struct class_14659e650 *)(v1))->sub_141db3cd0((uint32_t)v2, v3);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RemoveFromStore",   &v4);
            v5 = (struct s_145bab540_33 *)sub_144f97130(16);
            v5->f0x0_64 = 0;
            v5->f0x8_64 = (uint64_t)sub_143345fe0;
            ((struct class_14659e650 *)(v1))->sub_141db3cd0((uint32_t)v4, v5);
        }
        *(uint8_t *)&g_14856e348 = 1;
    }
    return;
}
