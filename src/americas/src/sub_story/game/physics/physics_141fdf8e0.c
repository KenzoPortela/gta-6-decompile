#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdf8e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141fdf8e0(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    uint8_t local_b4[4];
    uint8_t local_b0[12];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_b0 = (void *)&g_14a4a2a00;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2aa60;
    *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_b0[8] = 0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v1, local_b4, local_a0, local_80);
    v2 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_a0 = local_b0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2aa60;
    *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(ptr_u *)local_b0 = (void *)&g_14a4a2a00;
    *(uint32_u *)&local_b0[8] = 1;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v2, local_b4, local_a0, local_80);
    v3 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_b0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2aa60;
    *(ptr_u *)local_b0 = (void *)&g_14a4a2a00;
    *(uint32_u *)&local_b0[8] = 2;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_b4, local_a0, local_80);
    v4 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_a0 = local_b0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2aa60;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_b0 = (void *)&g_14a4a2a00;
    *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_b0[8] = 3;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v4, local_b4, local_a0, local_80);
    v5 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_a0 = local_b0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2aa60;
    *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(ptr_u *)local_b0 = (void *)&g_14a4a2a00;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_b0[8] = 4;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v5, local_b4, local_a0, local_80);
    v6 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_a0 = local_b0;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e2aa60;
    *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(ptr_u *)local_b0 = (void *)&g_14a4a2a00;
    *(uint32_u *)&local_b0[8] = 5;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v6, local_b4, local_a0, local_80);
    return;
}
