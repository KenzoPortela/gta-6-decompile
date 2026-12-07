#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bb1b00.h"
#include "americas/src/sub_story/game/animation/animation_142225ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141bb1b00(uint64_t a1, uint32_t a2)
{
    struct class_14618dec0 *v1;
    uint64_t v2;

    if (a1 == 0) {
        return;
    }
    v1 = (struct class_14618dec0 *)sub_144f97130(32);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_14712746c;
        v1 = NULL;
    } else {
        v1->f0x8_32 = a2;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_14618dec0;
        v2 = *(uint32_u *)&g_14712746c;
        v1->f0x18_64 = a1;
    }
    sub_142225ef0(v2, v1); return;
}
