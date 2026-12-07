#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d94a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

int8_t sub_145d94a40(struct s_14026a8d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145d94a40_32 *v1;
    bool v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_145d94a40_32 *)sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    v2 = v1 != NULL;
    if (v2) {
        v3 = sub_144ff6c80(v1->f0x30_8, v1->f0x9c_32);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = __clobbered_rcx;
    }
    return v2 & v4;
}
