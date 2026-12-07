#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142097130.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_143d76580.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_142097130(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    uint8_t local_94[4];
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(ptr_u *)&g_14a210cb0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[8] = 4;
    *(ptr_u *)local_88 = &local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772b0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(uint32_u *)&local_68[24] = 1;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    local_90 = 0x500000000;
    sub_1400548c0(v1, local_94, local_88, local_68);
    v2 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = &local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772b0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    local_90 = 0x500000001;
    sub_1400548c0(v2, local_94, local_88, local_68);
    v3 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = &local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772b0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    local_90 = 0x500000002;
    sub_1400548c0(v3, local_94, local_88, local_68);
    v4 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = &local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772b0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    local_90 = 0x500000003;
    sub_1400548c0(v4, local_94, local_88, local_68);
    v5 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = &local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_143d772b0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    local_90 = 0x500000004;
    sub_1400548c0(v5, local_94, local_88, local_68);
    return 1;
}
