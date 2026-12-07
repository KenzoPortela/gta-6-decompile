#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d500b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1560.h"

void sub_145d500b0(uint64_t a1, struct class_1463e7240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0;
    a2->vt = (void *)&g_1463e7240;
    sub_1401bd1f0((void *)a2 + 16, 0, 0); return;
}
