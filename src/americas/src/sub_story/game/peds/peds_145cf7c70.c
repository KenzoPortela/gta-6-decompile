#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7c70.h"
#include "americas/src/sub_story/game/physics/physics_142c2b110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146342fe0 *sub_145cf7c70(void)
{
    struct class_146342fe0 *v1;

    v1 = (struct class_146342fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146342fe0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
