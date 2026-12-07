#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434110f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/task/ai_1434106a0.h"
#include "americas/src/sub_story/game/task/ai_1434106d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1434110f0(void)
{
    struct s_1434110f0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14875f958;
    if (v1 != NULL) {
        sub_1434106d0(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        *(uint64_u *)&g_14875f958 = 0;
    }
    return;
}
