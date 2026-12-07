#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/peds/peds_1402ef6c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_140aa4ca0(void)
{
    sub_140aa4cb0(3); return;
}

void sub_140aa4cb0(uint32_t a1)
{
    struct s_140aa4cb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_145560970_0 *v5;
    uint8_t local_b4[4];
    uint8_t local_b0[12];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(ptr_u *)&g_147f0a490;
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + 8;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            v5 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_b0 = v3;
            *(uint64_u *)local_80 = 0;
            *(uint32_u *)&local_80[24] = 4;
            *(uint64_u *)&local_80[32] = 0;
            *(uint32_u *)&local_b0[8] = a1;
            *(uint64_u *)&local_80[8] = 4;
            *(uint64_u *)&local_80[16] = 0x400000005;
            *(ptr_u *)local_a0 = local_b0;
            *(ptr_u *)&local_a0[8] = (void *)sub_1402ef6c0;
            *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            sub_1400548c0(v5, local_b4, local_a0, local_80);
            v3 = v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    return;
}
