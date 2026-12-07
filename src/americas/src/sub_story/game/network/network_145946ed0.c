#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946ed0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void *sub_145946ed0(void *a1, struct s_14503e5b0_0 *a2)
{
    sub_145946ef0(a1, a2);
    return a1;
}

void sub_145946ef0(void *a1, struct s_14503e5b0_0 *a2)
{
    struct s_14503e5b0_0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(v1);
    }
    *(ptr_u *)a1 = a2;
    return;
}
