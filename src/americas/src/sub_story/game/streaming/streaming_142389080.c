#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142389080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc340 *sub_142389080(void)
{
    struct class_1461cc340 *v1;

    v1 = (struct class_1461cc340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1461cc340;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}

void sub_1423890d0(uint64_t a1, struct class_1461cc340 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = (void *)&g_1461cc340;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 40) = 0;
    }
    return;
}
