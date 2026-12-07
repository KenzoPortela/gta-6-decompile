#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d74bf0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/task/ai_143d74db0.h"
#include "americas/src/sub_story/game/camera/camera_143d74de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"
#include "americas/src/sub_story/game/peds/peds_14546c720.h"

uint32_t sub_143d74bf0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1 / a3 + 1 - (a1 % a3 == 0);
    return v1 >= a2 ? a2 : v1;
}

struct s_143d74c10_16 *sub_143d74c10(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143d74c10_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_143d74c10_16 *v2;
    struct s_143d74c10_32 *v3, *v5;
    uint64_t v4, v6, v7;
    void *v8;
    uint8_t local_58[24];
    uint8_t local_40[32];

    v1 = a5;
    *(uint32_u *)local_58 = a1;
    *(uint32_u *)&local_58[4] = a2;
    *(uint32_u *)&local_58[8] = a3;
    *(ptr_u *)&local_58[16] = a4;
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_143d74d40;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v2 = (struct s_143d74c10_16 *)sub_141c86590(local_40, v1, 0);
    v3 = (struct s_143d74c10_32 *)v2->f0xe8_64;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_143d74c10_32 *)sub_144f97130(104);
    if (v5 != NULL) {
        v6 = ((uint64_t)v5 + 15) & 0xfffffffffffffff0;
        if (v6 != 0) {
            *(uint32_u *)v6 = a1;
        }
        v5->f0x50_64 = (uint64_t)sub_143d74db0;
        v5->f0x58_64 = (uint64_t)sub_1413b41f0;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2->f0xe8_64 = (uint64_t)v5;
    v7 = a4->f0x40_64;
    v8 = (void *)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    if (v7 != 0) {
        ((fn_t)v7)(v8);
    }
    if (v8 != NULL) {
        *(uint32_u *)v8 = a1;
    }
    a4->f0x30_64 = (uint64_t)sub_143d74de0;
    a4->f0x38_64 = (uint64_t)sub_1413b41f0;
    a4->f0x40_64 = (uint64_t)sub_140004380;
    a4->f0xa8_64 = sub_1412ec210();
    a4->f0xb0_64 = (uint64_t)v2;
    return v2;
}

int32_t sub_143d74d40(struct s_143d74d40_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_30[16];

    sub_14546c720(local_30, a1->f0x0_32);
    v1 = (uint32_t)sub_143d74bf0((*(uint64_u *)&local_30[8] - *(uint64_u *)local_30) >> 5, a1->f0x4_32, a1->f0x8_32);
    v2 = v1 << 16;
    v3 = 0;
    while (v1 != v3) {
        sub_1452e6d40(a1->f0x10_64, v3 | v2, 7);
        v4 = v3 + 1;
        v3 = v4;
    }
    return sub_144e6a4b0(a1->f0x10_64, 0xffffffff);
}
