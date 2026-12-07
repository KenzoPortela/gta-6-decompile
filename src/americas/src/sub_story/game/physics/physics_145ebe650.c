#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebe650.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"

float sub_145ebe650(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab46838;
    *(uint32_u *)&g_14ab4683c = v1;
    return as_f32(v1);
}
