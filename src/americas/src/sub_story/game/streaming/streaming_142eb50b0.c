#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb50b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463972a0 *sub_142eb50b0(void)
{
    struct class_1463972a0 *v1;

    v1 = (struct class_1463972a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463972a0;
        v1->f0x8_64 = 0xe4df46d58451f94f;
        v1->f0x10_8 = 0;
    }
    return v1;
}

void sub_142eb50f0(uint64_t a1, struct class_1463972a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463972a0;
        a2->f0x8_64 = 0xe4df46d58451f94f;
        a2->f0x10_8 = 0;
    }
    return;
}
