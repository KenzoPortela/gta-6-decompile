#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143026300.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de880.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/network/network_141a78620.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

void sub_143026300(struct s_143026300_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v4, v5, v8;
    uint64_t v3, v7, v9;
    struct s_141a78cf0_0 *v6;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = (struct s_141a78cf0_0 *)a1->f0x8_64;
        v7 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 2);
        do {
            sub_141a78cf0(v6, a2);
            v6 = (void *)v6 + 68;
            v7 = v7 - 68;
        } while (v7 != 0);
    }
    v8 = a1->f0x30_32;
    if (v8 != 0) {
        if (!(as_f32((uint32_t)a2) > 1.0f)) {
            sub_1405de880(v8);
        } else if ((uint8_t)sub_140313300(v8) == 0) {
            sub_1411caf90(a1->f0x30_32, 0.0);
            sub_140b2cb00(a1->f0x30_32, 9, 0, 1.0f, 0);
        }
    }
    if (v4 == -1) {
        v9 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v9);
    }
    sub_1408dc4a0(a1, v2, v1, v9); return;
}
