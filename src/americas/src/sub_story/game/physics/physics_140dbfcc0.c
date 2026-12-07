#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140dbfcc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_140dbfcc0(void)
{
    sub_140dbfcd0();
    return 1;
}

void sub_140dbfcd0(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    uint8_t local_a5[1];
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(ptr_u *)&g_14a210cb0;
    *(uint16_u *)&g_14764713a = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v1, local_a4, local_a0, local_80);
    v2 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v2, local_a4, local_a0, local_80);
    v3 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v3, local_a4, local_a0, local_80);
    v4 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v4, local_a4, local_a0, local_80);
    v5 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v5, local_a4, local_a0, local_80);
    v6 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v6, local_a4, local_a0, local_80);
    v7 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v7, local_a4, local_a0, local_80);
    v8 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)local_a0 = local_a5;
    *(ptr_u *)&local_a0[8] = (void *)sub_14254bec0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = 4;
    *(uint64_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[8] = 4;
    *(uint64_u *)&local_80[16] = 0x400000005;
    sub_1400548c0(v8, local_a4, local_a0, local_80);
    return;
}
