#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202dd40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14202da40.h"

uint64_t sub_14202dd40(struct s_14202dd40_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14202dd40_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_10[6];

    v1 = *(ptr_u *)&g_14876f728;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_10 = v1->f0x12_32;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v3)(v4, local_10, 5, 0);
    } else {
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v3)(v2, v4, local_10, 5, 0, v1->f0x12_32);
    }
    v5 = *(uint64_u *)&g_14876f790;
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        v8 = ((fn_t)v7)(v5, local_10, 1, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v8 = ((fn_t)v7)(v6, v5, local_10, 1, 0);
    }
    return v8;
}
