#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d95e40.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/script/script_1419fdcd0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146510420 *sub_145d95e40(void)
{
    struct class_146510420 *v1;

    v1 = (struct class_146510420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)v1))->ctor();
        v1->vt = ((struct class_146510420_vtbl *)((void *)&g_146510420));
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}
