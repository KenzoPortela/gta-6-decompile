#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f4ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661a730 *sub_1443f4ff0(void)
{
    struct class_14661a730 *v1;

    v1 = (struct class_14661a730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_14661a730;
    }
    return v1;
}

void sub_1443f5020(uint64_t a1, struct class_14661a730 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = (void *)&g_14661a730;
    }
    return;
}
