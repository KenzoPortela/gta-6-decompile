#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ac2d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/network/network_1455c8ff0.h"

int8_t class_14659fed0::vf66(uint64_t a2, struct s_1420ac2d0_2 *a3)
{
    void *v1;

    if (__builtin_expect(!!((uint32_t)sub_144ed9290(*(uint8_t *)(a3->f0x8_64 + 29)) - 1 > 2), 0)) {
        v1 = *(ptr_u *)(a3->f0x18_64 + 8);
        if (*(uint8_t *)(((char *)(v1)) + 28) != 12 || *(uint8_t *)(((char *)(v1)) + 29) != 0) {
            sub_1455c8ff0(((struct class_14659ef10 *)(this)), a2, a3);
            return 1;
        }
    }
    return 0;
}
