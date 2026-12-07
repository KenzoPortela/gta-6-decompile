#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ccf00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7390 *sub_1442ccf00(void)
{
    struct class_1465d7390 *v1;

    v1 = (struct class_1465d7390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d7390;
    }
    return v1;
}

void sub_1442ccf30(uint64_t a1, struct class_1465d7390 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d7390;
    }
    return;
}
