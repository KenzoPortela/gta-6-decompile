#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143411090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/task/ai_1434109d0.h"
#include "americas/src/sub_story/game/task/ai_143410a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143411090(void)
{
    struct s_143411090_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14875f948;
    if (v1 != NULL) {
        sub_143410a00(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        *(uint64_u *)&g_14875f948 = 0;
    }
    return;
}
