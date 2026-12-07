#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431c23c0.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/system/system_140faf770.h"
#include "americas/src/sub_story/game/scene/scene_141dadaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d5e70 *sub_1431c23c0(void)
{
    struct class_1463d5e70 *v1;

    v1 = (struct class_1463d5e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v1 != NULL) {
        ((struct class_1463d5e20 *)((struct class_1463d5e20 *)v1))->ctor();
        v1->vt = ((struct class_1463d5e70_vtbl *)((void *)&g_1463d5e70));
        v1->f0x190_64 = 0;
        v1->f0x198_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 352) = 0;
    }
    return v1;
}
