#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6dab0.h"
#include "americas/src/sub_story/game/peds/peds_142d1d090.h"
#include "americas/src/sub_story/game/peds/peds_142d60f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d6dab0(void)
{
    struct s_142d1d090_0 *v1;

    v1 = *(ptr_u *)&g_147c325f0;
    if (v1 != NULL) {
        sub_142d1d090(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)&g_147c325f0 = 0;
    return;
}
