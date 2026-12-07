#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9af60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465349f0 *sub_143b9af60(void)
{
    struct class_1465349f0 *v1;

    v1 = (struct class_1465349f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x48_64 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_1465349f0;
    }
    return v1;
}

void sub_143b9afa0(uint64_t a1, struct class_1465349f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x48_64 = 0;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_1465349f0;
    }
    return;
}
