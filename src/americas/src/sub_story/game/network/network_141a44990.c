#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a44990.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/network/network_141a44aa0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

void sub_141a44990(struct s_141a44990_0 *a1, float a2)
{
    int32_t v1, v2, v4, v11;
    uint64_t v3, v7, v9, v12;
    float v5, v8;
    int32_t v6;
    void *v10;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x34_f32;
    if (v5 != a2) {
        v6 = a1->f0x4_32;
        if (v6 >= 1) {
            v7 = ((int64_t)v6 << 6) + ((int64_t)v6 << 2);
            v8 = a2 * (1.0f / v5);
            v9 = 0;
            do {
                v10 = (void *)(a1->f0x8_64 + v9);
                v11 = ror32(*(uint32_u *)(v10 + 16), 18);
                sub_141a44aa0(v10, v8 * as_f32(~ror32(rol32(*(uint32_u *)(v10 + 12) ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 3)), 16)));
                v9 = v9 + 68;
            } while (v7 != v9);
        }
    }
    if (v4 == -1) {
        v12 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v12);
    }
    sub_1408dc4a0(a1, v2, v1, v12); return;
}
