#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142384d80.h"
#include "americas/src/sub_story/game/task/ai_141f6d9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd090 *sub_142384d80(void)
{
    struct class_1461cd090 *v1;

    v1 = (struct class_1461cd090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 57) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_1461cd090;
        v1->f0x8_64 = (uint64_t)&g_1461cc6e0;
        v1->f0x60_64 = 0;
    }
    return v1;
}

void sub_142384dd0(uint64_t a1, struct class_1461cd090 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 57) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_1461cd090;
        a2->f0x8_64 = (uint64_t)&g_1461cc6e0;
        a2->f0x60_64 = 0;
    }
    return;
}
