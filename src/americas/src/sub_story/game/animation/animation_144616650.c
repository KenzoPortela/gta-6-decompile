#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144616650.h"
#include "americas/src/sub_story/game/stats/stats_1408d8770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144616690_0 *sub_144616650(void)
{
    struct s_144616690_0 *v1;

    v1 = (struct s_144616690_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_144616690(v1);
    }
    return v1;
}

void sub_144616680(uint64_t a1, struct s_144616690_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144616690(a2); return;
}

struct s_144616690_0 *sub_144616690(struct s_144616690_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 2;
    return a1;
}
