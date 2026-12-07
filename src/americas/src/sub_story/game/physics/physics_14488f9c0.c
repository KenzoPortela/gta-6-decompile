#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488f9c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_14488f9c0(struct s_14488f9c0_0 *a1, float a2)
{
    uint32_t v1;

    a1->f0x148_32 = as_u32(a2);
    v1 = (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
    a1->f0x14c_32 = v1;
    if (*(uint32_u *)&g_14ab5cde0 == 0) {
        a1->f0x14c_32 = v1 + 1;
    }
    return;
}
