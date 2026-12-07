#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db1e60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"

void *sub_145db1e60(void *a1, struct s_1407d50f0_0 *a2)
{
    struct s_1407d50f0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == a2) {
        return a1;
    }
    if (a2 != NULL) {
        sub_1407d50f0(a2);
        v1 = *(ptr_u *)a1;
    }
    if (v1 != NULL) {
        sub_14190a010(v1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
