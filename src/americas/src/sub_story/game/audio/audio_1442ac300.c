#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ac300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d9920 *sub_1442ac300(void)
{
    struct class_1465d9920 *v1;

    v1 = (struct class_1465d9920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1465d9920;
    }
    return v1;
}

void sub_1442ac330(uint64_t a1, struct class_1465d9920 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_1465d9920;
    }
    return;
}
