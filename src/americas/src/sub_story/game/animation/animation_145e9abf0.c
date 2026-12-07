#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e9abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671b390 *sub_145e9abf0(void)
{
    struct class_14671b390 *v1;

    v1 = (struct class_14671b390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671b390;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
