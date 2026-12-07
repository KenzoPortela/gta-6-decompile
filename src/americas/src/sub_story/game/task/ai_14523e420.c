#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523e420.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_14523e420(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3, struct s_14523e420_3 *a4)
{
    struct s_14523e420_32 *v1;
    bool v2;

    v1 = (struct s_14523e420_32 *)sub_144e28fc0(a1, a2, 26);
    v2 = v1 != NULL;
    if (v2) {
        *(uint64_u *)a3 = v1->f0x28_64;
        a4->f0x10_32 = v1->f0x20_32;
        *(uint128_u *)a4 = *(uint128_u *)((void *)v1 + 16);
    }
    return v2;
}
