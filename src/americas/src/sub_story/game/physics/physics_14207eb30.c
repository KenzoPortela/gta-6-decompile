#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207eb30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465317b0 *sub_14207eb30(void)
{
    struct class_1465317b0 *v1;

    v1 = (struct class_1465317b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465317b0;
    }
    return v1;
}
