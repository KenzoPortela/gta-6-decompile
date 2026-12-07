#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237dd20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd460 *sub_14237dd20(void)
{
    struct class_1461cd460 *v1;

    v1 = (struct class_1461cd460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461cd460;
    }
    return v1;
}

void sub_14237dd50(uint64_t a1, struct class_1461cd460 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1461cd460;
    }
    return;
}
