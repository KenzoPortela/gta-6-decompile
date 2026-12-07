#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae4270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632cc30 *sub_142ae4270(void)
{
    struct class_14632cc30 *v1;

    v1 = (struct class_14632cc30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632cc30;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    }
    return v1;
}
