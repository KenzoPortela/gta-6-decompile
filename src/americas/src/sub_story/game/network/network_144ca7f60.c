#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca7f60.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671def8 *sub_144ca7f60(void)
{
    struct class_14671def8 *v1;

    v1 = (struct class_14671def8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671def8;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
