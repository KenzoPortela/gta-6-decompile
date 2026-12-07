#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144690710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"

void sub_144690710(struct class_14665a4f0 *a1, float a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x864_32;
    v2 = (uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    a1->f0x864_32 = v1 > v2 ? v1 : v2;
    return;
}
