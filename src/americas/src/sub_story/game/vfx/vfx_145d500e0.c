#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d500e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e1c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9080.h"

void sub_145d500e0(uint64_t a1, struct class_1463e7000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0;
    a2->vt = (void *)&g_1463e7000;
    sub_1458d9080((void *)a2 + 16); return;
}
