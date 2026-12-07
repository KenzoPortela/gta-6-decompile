#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14213b000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_14213b000(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint8_t local_a0[32];
    uint8_t local_80[40];

    *(uint32_u *)&g_14a17f9cc = 8;
    v1 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    local_a4 = 0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v1, local_a8, local_a0, local_80);
    v2 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    local_a4 = 1;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v2, local_a8, local_a0, local_80);
    v3 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    local_a4 = 2;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v3, local_a8, local_a0, local_80);
    v4 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    local_a4 = 3;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v4, local_a8, local_a0, local_80);
    v5 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    local_a4 = 4;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v5, local_a8, local_a0, local_80);
    v6 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    local_a4 = 5;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v6, local_a8, local_a0, local_80);
    v7 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    local_a4 = 6;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v7, local_a8, local_a0, local_80);
    v8 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = &local_a4;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a79770;
    *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
    local_a4 = 7;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 12;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v8, local_a8, local_a0, local_80);
    return;
}
