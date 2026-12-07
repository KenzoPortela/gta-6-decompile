#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/animation/animation_142b89100.h"

uint64_t sub_142b89070(void *a1, uint32_t a2, float a3, uint8_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint8_t local_68[32];
    uint8_t local_48[56];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    *(ptr_u *)local_48 = a1;
    *(uint32_u *)&local_48[8] = a2;
    *(float_u *)&local_48[12] = a3;
    *(uint8_t *)&local_48[16] = a4;
    v4 = *(uint128_t *)v1;
    *(ptr_u *)local_68 = local_48;
    *(uint128_t *)&local_48[32] = v4;
    *(uint32_u *)&local_48[48] = v2;
    *(uint32_u *)&local_48[52] = v3;
    *(ptr_u *)&local_68[8] = (void *)sub_142b89100;
    *(ptr_u *)&local_68[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    return sub_1402e5b80(6, local_68);
}
