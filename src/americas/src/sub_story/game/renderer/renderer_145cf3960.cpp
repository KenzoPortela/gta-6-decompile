#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3960.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_14172f710.h"
#include "americas/src/sub_story/game/task/ai_14172f750.h"
#include "americas/src/sub_story/game/network/network_142be8300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633fae0 *sub_145cf3960(void)
{
    struct class_14633fae0 *v1;

    v1 = (struct class_14633fae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14633fa80 *)((struct class_14633fa80 *)v1))->ctor();
        v1->vt = ((struct class_14633fae0_vtbl *)((void *)&g_14633fae0));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}
