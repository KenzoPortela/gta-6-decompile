#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f290.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464885f0 *sub_14203f290(void)
{
    struct class_1464885f0 *v1;

    v1 = (struct class_1464885f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464885f0;
        v1->f0x8_64 = 0;
    }
    return v1;
}
