#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/camera/camera_14515d880.h"

float sub_14515d830(float a1, float a2, uint8_t a3)
{
    float v1;

    if (a3 != 0) {
        v1 = 0.0f;
    } else {
        v1 = as_f32((uint32_t)sub_14515d880());
    }
    return f32_fma(v1, a2 - a1, a1);
}
