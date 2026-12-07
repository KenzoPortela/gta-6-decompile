#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5830.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_14104eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"

void sub_1425e5830(struct s_1425e5830_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_88[80];

    v1 = a2;
    sub_142494a40(*(uint64_u *)(g_1476582b0 + (v1 << 3)));
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    *(v256_u *)&local_88[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[76] = 0;
    sub_140b39840(local_88, 28, 0);
    if (a3 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(g_1476582c8 + v1);
    }
    if (a1->f0x12368_32 != v2) {
        a1->f0x12368_32 = v2;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123e8_32 != v2) << 25) | (a1->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (a1->f0x1237d_8 != 4) {
        a1->f0x1237d_8 = 4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != 4) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (a1->f0x12320_64 != 0) {
        a1->f0x12320_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    if (a1->f0x12530_32 != 0) {
        *(v256_t *)((void *)a1 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12618) = v256(0, 0, 0, 0);
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 0;
    sub_14517acc0(a1, 3, 0);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v3 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
                sub_140037a50(v3, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    sub_141f8e960(local_88);
    sub_142494a60();
    return;
}
