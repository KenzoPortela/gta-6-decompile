#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774630.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"

void sub_143774630(struct s_143774630_0 *a1, float a2)
{
    float v1;

    if ((uint8_t)sub_140075140() != 0) {
        v1 = 0.5f;
    } else {
        v1 = 1.0f;
    }
    a1->f0x4c_f32 = v1 * a2;
    return;
}
