#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/network/network_1439c5490.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_1439c5560(struct s_1439c5560_0 *a1)
{
    struct s_1439c5560_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1439c5560_32 *)sub_144f62f60(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x66c_8 = 0;
            sub_1439c55a0(v1); return;
        }
    }
    return;
}

uint64_t sub_1439c55a0(struct s_1439c55a0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1455ba040_0 *v3;
    uint8_t local_11;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (v2 != 0) {
        v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(v2);
        local_11 = 255;
        v2 = sub_140ac7480(v3, 0x970c2141, sub_1439c5560, v1, &local_11);
        a1->f0x671_8 = 1;
    }
    return v2;
}
