#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141283070.h"
#include "americas/src/sub_story/game/peds/peds_1442b8300.h"
#include "americas/src/sub_story/game/peds/peds_1459d3d80.h"

void sub_1459d3d60(uint64_t a1, struct class_1465d8760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0;
    a2->vt = (void *)&g_1465d8760;
    sub_1459d3d80((void *)a2 + 16); return;
}
