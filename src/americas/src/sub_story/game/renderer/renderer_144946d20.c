#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144946210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a22d0 *sub_144946d20(void)
{
    struct class_1466a22d0 *v1;

    v1 = (struct class_1466a22d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a22f0;
        v1->f0x8_32 = 0;
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
        sub_1401bd1f0((void *)v1 + 32, 0, 0);
        v1->vt = (void *)&g_1466a22d0;
    }
    return v1;
}

void sub_144946d80(uint64_t a1, struct class_1466a22d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a22f0;
        a2->f0x8_32 = 0;
        sub_1401bd1f0((void *)a2 + 16, 0, 0);
        sub_1401bd1f0((void *)a2 + 32, 0, 0);
        a2->vt = (void *)&g_1466a22d0;
    }
    return;
}
