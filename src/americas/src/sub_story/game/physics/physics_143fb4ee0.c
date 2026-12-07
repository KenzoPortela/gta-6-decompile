#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143fb4ee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_14401cda0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_143fb4ee0(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    uint8_t local_8d[1];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(ptr_u *)&g_14a210cb0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 12;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_14401cda0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(uint64_u *)&local_68[16] = 0x300000010;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_8c, local_88, local_68);
    v2 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_14401cda0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_8c, local_88, local_68);
    v3 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_14401cda0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_8c, local_88, local_68);
    v4 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_14401cda0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v4, local_8c, local_88, local_68);
    v5 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_14401cda0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v5, local_8c, local_88, local_68);
    v6 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_14401cda0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v6, local_8c, local_88, local_68);
    v7 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_14401cda0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v7, local_8c, local_88, local_68);
    return 1;
}
