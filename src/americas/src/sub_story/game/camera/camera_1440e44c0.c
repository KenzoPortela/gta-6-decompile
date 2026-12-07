#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e44c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145919030.h"

float sub_1440e44c0(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    float v1;

    v1 = f32_fma(-0.25f, as_f32((uint32_t)sub_145919030(a1, a2)), 0.25f);
    return v1;
}
