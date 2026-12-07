#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae790 *sub_142ef0d80(void)
{
    struct class_1463ae790 *v1;

    v1 = (struct class_1463ae790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ae790;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142ef0db0(uint64_t a1, struct class_1463ae790 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463ae790;
        a2->f0x8_32 = 0;
    }
    return;
}
