#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ed70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1419038c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1419038c0_0 *sub_142f1ed70(void)
{
    struct s_1419038c0_0 *v1;

    v1 = (struct s_1419038c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_1419038c0(v1);
        sub_1419038c0((void *)v1 + 20);
    }
    return v1;
}
