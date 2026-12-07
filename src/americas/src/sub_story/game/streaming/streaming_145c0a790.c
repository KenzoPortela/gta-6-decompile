#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a790.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/network_145348160.h"

void sub_145c0a790(struct s_145c0a790_0 *a1, uint64_t a2)
{
    struct s_145c0a790_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_145c0a790_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    v3 = (struct s_145c0a790_32 *)sub_144f97130(104);
    if (v3 != NULL) {
        *(uint64_u *)(((uint64_t)v3 + 15) & 0xfffffffffffffff0) = a2;
        v3->f0x50_64 = (uint64_t)sub_145348160;
        v3->f0x58_64 = (uint64_t)sub_145220e00;
        v3->f0x60_64 = 0;
    }
    a1->f0xe8_64 = (uint64_t)v3;
    return;
}
