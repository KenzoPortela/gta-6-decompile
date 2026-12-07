#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f2b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

void *sub_14570f2b0(void *a1, void *a2)
{
    struct s_1407d50f0_0 *v1;
    struct s_140d07710_0 *v2;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        sub_1407d50f0(v1);
    }
    v2 = *(ptr_u *)a1;
    if (v2 != NULL) {
        sub_140d07710(v2);
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}
