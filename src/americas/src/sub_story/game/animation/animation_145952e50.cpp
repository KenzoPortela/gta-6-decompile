#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145952e50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14594f0a0.h"

void sub_145952e50(void)
{
    struct s_144f92480_0 *v1;
    uint64_t v2;
    struct s_14521d3d0_0 *v3;
    struct s_145952e50_32 *v4;
    uint32_t v5;
    struct s_145952e50_33 *v6;
    struct s_145952e50_34 *v7;
    uint8_t local_5c[10];
    uint64_t local_50;

    sub_145950a30();
    if (*(uint64_u *)&g_149aae590 == 0) {
        v1 = (struct s_144f92480_0 *)sub_144f97130(72);
        if (v1 == NULL) {
            sub_140433170(&local_50);
        } else {
            sub_144f92480(v1);
            sub_1400f2130(&local_50, v1);
        }
        v2 = local_50;
        *(uint64_u *)local_5c = 0xf80fb208c68a48f6;
        *(uint16_u *)&local_5c[8] = 7940;
        *(uint64_u *)&g_149aae590 = v2;
        ((struct class_146727740 *)((struct class_146727740 *)&local_50))->ctor_2(1, local_5c, 1);
        sub_144db8f30(((struct class_14667a880 *)(&local_50)), ((struct s_140075a70_38 *)(*(uint64_u *)&g_149aae590)));
    }
    if (*(uint64_u *)&g_149aae598 != 0) {
        return;
    }
    v3 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v3 == NULL) {
        sub_140433170(&local_50);
        *(uint64_u *)&g_149aae598 = local_50;
    } else {
        sub_14521d3d0(v3, ((struct s_140075a70_38 *)(*(uint64_u *)&g_149aae590)), 0, 0, 1);
        sub_1400f2130(&local_50, v3);
        v4 = ((struct s_140034e90_1 *)(*(ptr_u *)&g_149aae598));
        *(uint64_u *)&g_149aae598 = local_50;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
            if (v5 == 1) {
                sub_144e3f350(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
            }
        }
    }
    v6 = ((struct s_145952e50_33 *)(*(ptr_u *)&g_149aae598));
    v7 = (struct s_145952e50_34 *)v6->f0x8_64;
    sub_1400f9df0(((void *)(v6->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0xc68a48f6, 0xf80fb208, 0);
    return;
}
