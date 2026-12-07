#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14213a4a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_14213a4a0(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[40];

    if ((uint8_t)sub_144fe7070() != 0) {
        v1 = *(ptr_u *)&g_14a210cb0;
        local_a8 = 0x800000000;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v1, local_ac, local_a0, local_80);
        v2 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        local_a8 = 0x800000001;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v2, local_ac, local_a0, local_80);
        v3 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        local_a8 = 0x800000002;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v3, local_ac, local_a0, local_80);
        v4 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        local_a8 = 0x800000003;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v4, local_ac, local_a0, local_80);
        v5 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        local_a8 = 0x800000004;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v5, local_ac, local_a0, local_80);
        v6 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        local_a8 = 0x800000005;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v6, local_ac, local_a0, local_80);
        v7 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        local_a8 = 0x800000006;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v7, local_ac, local_a0, local_80);
        v8 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_a0 = &local_a8;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a6cb10;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_80 = 0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        local_a8 = 0x800000007;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        sub_1400548c0(v8, local_ac, local_a0, local_80);
    }
    return;
}
