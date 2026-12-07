#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144946210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2330 *sub_144946a80(void)
{
    struct class_1466a2330 *v1;

    v1 = (struct class_1466a2330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a22f0;
        v1->f0x8_32 = 0;
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
        sub_1401bd1f0((void *)v1 + 32, 0, 0);
        v1->vt = (void *)&g_1466a2330;
    }
    return v1;
}

void sub_144946ae0(uint64_t a1, struct class_1466a2330 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a22f0;
        a2->f0x8_32 = 0;
        sub_1401bd1f0((void *)a2 + 16, 0, 0);
        sub_1401bd1f0((void *)a2 + 32, 0, 0);
        a2->vt = (void *)&g_1466a2330;
    }
    return;
}
