#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/physics/physics_144bb7f60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

void sub_145af5c90(struct s_145af5c90_0 *a1)
{
    uint32_t v1, v3;
    struct s_145af5c90_32 *v2;
    struct s_145af5d20_0 *v4;

    sub_1413dba20(a1->f0x9c_32, 1, 0);
    v1 = a1->f0x9c_32;
    v2 = (struct s_145af5c90_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
            sub_1415a7a10(v2->f0x8_64, &g_14ab440c8);
        }
        v2->f0x4b0_32 = 0;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_145af5d20_0 *)sub_144f80af0(v3);
    if (v4 == NULL) {
        return;
    }
    sub_145af5d20(v4); return;
}

void sub_145af5d20(struct s_145af5d20_0 *a1)
{
    if (*(uint8_t *)sub_14121dc30(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 1) {
        return;
    }
    sub_14193a2e0((void *)a1 + 1952, 1, 0); return;
}
