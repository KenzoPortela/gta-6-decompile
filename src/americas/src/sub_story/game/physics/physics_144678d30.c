#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144678d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"

void sub_144678d30(struct class_14665a4f0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x9f4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0 && (v2 = *(uint32_u *)&g_14abbef40, v3 = a1->f0x854_32, ((v2 <= v3 + 250) | (v2 < v3)) == 0)), 1)) {
        a1->f0x9f4_32 = v1 & 0xffffffdf;
    }
    return;
}
