#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142386c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc640 *sub_142386c10(void)
{
    struct class_1461cc640 *v1;

    v1 = (struct class_1461cc640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x38_64 = 0;
        v1->f0x40_8 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 20) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_1461cc640;
    }
    return v1;
}

void sub_142386c60(uint64_t a1, struct class_1461cc640 *a2)
{
    if (a2 != NULL) {
        a2->f0x38_64 = 0;
        a2->f0x40_8 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 20) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_1461cc640;
    }
    return;
}
