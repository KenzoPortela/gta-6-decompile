#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408be900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_14411b680.h"

uint64_t sub_1408be900(uint64_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v3;
    uint8_t v2, v4;
    uint64_t v5;
    uint128_t v6;
    uint8_t local_98[32];
    uint8_t local_78[85];

    v1 = a6;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a5;
    *(uint64_u *)local_78 = a1;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a2;
    v6 = *(uint128_t *)a3;
    *(ptr_u *)local_98 = local_78;
    *(ptr_u *)&local_98[8] = (void *)sub_14411b680;
    *(uint128_t *)&local_78[32] = v6;
    *(uint8_t *)&local_78[48] = a4;
    *(uint64_u *)&local_78[56] = v5;
    *(uint32_u *)&local_78[64] = v1;
    *(uint8_t *)&local_78[68] = v4;
    *(uint64_u *)&local_78[72] = 0;
    *(uint32_u *)&local_78[80] = v3;
    *(uint8_t *)&local_78[84] = v2;
    *(ptr_u *)&local_98[16] = (void *)sub_1424f6b80;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    return sub_1402e5b80(6, local_98);
}
