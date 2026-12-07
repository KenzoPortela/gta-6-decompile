#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe72c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae880 *sub_141fe72c0(void)
{
    struct class_1463ae880 *v1;

    v1 = (struct class_1463ae880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ae880;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
