#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e316c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655ba60 *sub_143e316c0(void)
{
    struct class_14655ba60 *v1;

    v1 = (struct class_14655ba60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655ba60;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}
