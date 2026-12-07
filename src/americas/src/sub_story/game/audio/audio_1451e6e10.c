#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6e10.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"

void sub_1451e6e10(void)
{
    uint32_t v1;
    struct s_1451e6e10_32 *v2;
    uint64_t v3;
    float v4;

    v1 = *(uint32_u *)&g_14765b064;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14765b068;
    v3 = (uint64_t)v1 * 992;
    do {
        v4 = v2->f0x3d0_f32;
        if (!(0.0f >= v4)) {
            sub_140329a70(v2, v4, v2->f0x3d4_32, 0);
        }
        v2 = (void *)v2 + 992;
        v3 = v3 - 992;
    } while (v3 != 0);
    return;
}
