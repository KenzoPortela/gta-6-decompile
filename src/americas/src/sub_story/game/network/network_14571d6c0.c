#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d6c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_145250e70.h"
#include "americas/src/sub_story/game/network/network_14571d720.h"

uint64_t sub_14571d6c0(struct s_14571d6c0_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 == 0) {
        return sub_14571d720();
    }
    if ((uint32_t)v1 == 1) {
        v1 = sub_145250e70();
        if (v1 != 0) {
            if (a1->f0x8_32 == *(uint32_u *)v1) {
                return sub_14571d720();
            }
        }
    }
    return v1;
}
