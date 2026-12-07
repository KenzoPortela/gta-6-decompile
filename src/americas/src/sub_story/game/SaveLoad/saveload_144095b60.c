#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144095b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a38a0 *sub_144095b60(void)
{
    struct class_1465a38a0 *v1;

    v1 = (struct class_1465a38a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465a3800;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
        v1->vt = (void *)&g_1465a38a0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144095bb0(uint64_t a1, struct class_1465a38a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465a3800;
        sub_1401bd1f0((void *)a2 + 8, 0, 0);
        a2->vt = (void *)&g_1465a38a0;
        a2->f0x18_32 = 0;
    }
    return;
}
