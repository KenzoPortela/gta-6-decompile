#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a1d0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dde8 *sub_14214a1d0(void)
{
    struct class_14671dde8 *v1;

    v1 = (struct class_14671dde8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14671b038 *)((struct class_14671b038 *)v1))->ctor();
        v1->vt = ((struct class_14671dde8_vtbl *)((void *)&g_14671dde8));
        *(uint128_u *)(((char *)((void *)v1)) + 96) = 0;
    }
    return v1;
}
