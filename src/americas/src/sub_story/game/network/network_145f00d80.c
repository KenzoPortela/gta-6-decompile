#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00d80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

void *sub_145f00d80(void *a1, uint64_t a2)
{
    struct s_140d07710_0 *v1;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140d07710(v1);
    }
    *(uint64_u *)a1 = a2;
    return a1;
}
