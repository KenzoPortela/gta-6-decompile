#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142389300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc300 *sub_142389300(void)
{
    struct class_1461cc300 *v1;

    v1 = (struct class_1461cc300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461cc300;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}

void sub_142389340(uint64_t a1, struct class_1461cc300 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1461cc300;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
