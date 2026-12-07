#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5dd0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1780 *sub_1422e5dd0(void)
{
    struct class_1461b1780 *v1;

    v1 = (struct class_1461b1780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_1461b1780;
        sub_140592bd0((void *)v1 + 16);
        v1->f0x28_64 = 0x7f7fffffff7fffff;
    }
    return v1;
}

void sub_1422e5e20(uint64_t a1, struct class_1461b1780 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = (void *)&g_1461b1780;
        sub_140592bd0((void *)a2 + 16);
        a2->f0x28_64 = 0x7f7fffffff7fffff;
    }
    return;
}
