#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bee670.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

void sub_141bee670(struct s_141bee670_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v8, v9, v10;
    v256_t v4, v6, v7, v11;
    void *v12, *v14, *v17;
    struct s_141bee670_34 *v13;
    struct s_141bee670_35 *v15;
    uint32_t v16, v18;
    uint8_t local_59;

    sub_141848cd0(a1, &local_59);
    v1 = local_59;
    if (v1 != 1) {
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a1->f0x20_64;
    sub_1458d7230((void *)a1 + 24, a1->f0x30_64, a3);
    v3 = a3 - v2;
    if (a3 <= v2) {
        *(uint8_t *)a2 = v1;
        return;
    }
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = (v3 + 3) & 0xfffffffffffffffc;
    v6 = zext256_64(v3 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = (v2 << 3) + a1->f0x18_64;
    v9 = 0;
    do {
        v10 = v9 + 4;
        v11 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v8 + 16), (uint128_t)(v8 + 24), 0, 2), v_shuffle64x2((uint128_t)v8, (uint128_t)(v8 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v4, v4));
        __unknown("unlifted vpmaskmovq mem=rw",   v8,   0.0,   trunc128_256(v11),   0,   extract128_256(v11, 128));
        v8 = v8 + 32;
        v9 = v10;
    } while (v5 != v9);
    do {
        v12 = (void *)a1->f0x18_64;
        v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 536);
        v13->f0x98_32 = v13->f0x98_32 + 2;
        v14 = v12 + (v2 << 3);
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_140d0a190(v15, v10);
                v10 = __clobbered_rdx;
            }
        }
        v17 = (void *)v13 + 128;
        *(ptr_u *)v14 = v17;
        v18 = v13->f0x98_32;
        v13->f0x98_32 = v18 - 1;
        if (v18 == 1) {
            sub_140d0a190(v17, v10);
            v10 = __clobbered_rdx;
        }
        v2 = v2 + 1;
    } while (a3 != v2);
    *(uint8_t *)a2 = v1;
    return;
}
