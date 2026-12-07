#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e7260.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_141171930.h"
#include "americas/src/sub_story/game/audio/audio_1419e73f0.h"

void sub_1419e7260(void *a1)
{
    int32_t v1, v4, v18, v19;
    uint128_t v2, v3, v16, v17, v31, v32;
    uint64_t v5, v7, v10, v13, v14, v20, v22, v25, v28, v29;
    void *v6, *v21;
    v256_t v8, v9, v11, v12, v15, v23, v24, v26, v27, v30;

    sub_1400fd6e0(&g_149e56ee8);
    v1 = *(uint32_u *)&g_149e57318;
    if (v1 < 1) {
        v2 = __clobbered_xmm3;
        v3 = __clobbered_ymm3h;
    } else {
        v4 = v1 - 1;
        v5 = (uint64_t)(uint32_t)v4 + 3;
        v6 = (void *)&g_149e57120;
        v7 = 0;
        for (;;) {
            if (*(uint64_u *)(v6 - 8) != (uint64_t)a1) goto continue_1419e7295;
            if (v4 <= (int32_t)v7) {
                v2 = __clobbered_xmm3;
                v3 = __clobbered_ymm3h;
            } else {
                v8 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v9 = v_eq32x8(v8, v8);
                v10 = (v5 - v7) & 0xfffffffffffffffc;
                v11 = zext256_64(~v7 + (uint32_t)v4);
                v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v13 = 0;
                do {
                    v14 = v13 + 4;
                    v15 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12), v9);
                    __unknown("unlifted vpmaskmovq mem=read",   v6,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                    __unknown("unlifted vpmaskmovq mem=rw",   v6,   trunc128_256(v15),   v17,   extract128_256(v15, 128),   v16);
                    v13 = v14;
                    v6 = v6 + 32;
                } while (v10 != v13);
                v2 = trunc128_256(v9);
                v3 = extract128_256(v9, 128);
            }
            *(uint32_u *)&g_149e57318 = v4;
            break;
        continue_1419e7295:
            v7 = v7 + 1;
            if ((uint32_t)v1 == v7) {
                v2 = __clobbered_xmm3;
                v3 = __clobbered_ymm3h;
                break;
            }
            v6 = v6 + 8;
        }
    }
    v18 = *(uint32_u *)&g_149e57110;
    if (v18 <= 0) {
        sub_1419e73f0(a1, __noarg, __noarg, v2);
        sub_140522430(&g_149e56ee8); return;
    }
    v19 = v18 - 1;
    v20 = (uint64_t)(uint32_t)v19 + 3;
    v21 = (void *)&g_149e56f18;
    v22 = 0;
    while (*(uint64_u *)(v21 - 8) != (uint64_t)a1) {
        v22 = v22 + 1;
        v21 = v21 + 8;
        if ((uint32_t)v18 == v22) {
            sub_1419e73f0(a1, __noarg, __noarg, v2);
            sub_140522430(&g_149e56ee8); return;
        }
    }
    if (v19 > (int32_t)v22) {
        v23 = concat256_128(v3, v2);
        v24 = v_eq32x8(v23, v23);
        v25 = (v20 - v22) & 0xfffffffffffffffc;
        v26 = zext256_64(~v22 + (uint32_t)v19);
        v27 = xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        do {
            v29 = v28 + 4;
            v30 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27), v24);
            __unknown("unlifted vpmaskmovq mem=read",   v21,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            __unknown("unlifted vpmaskmovq mem=rw",   v21,   trunc128_256(v30),   v32,   extract128_256(v30, 128),   v31);
            v28 = v29;
            v21 = v21 + 32;
        } while (v25 != v28);
        v2 = trunc128_256(v24);
    }
    *(uint32_u *)&g_149e57110 = v19;
    sub_1419e73f0(a1, __noarg, __noarg, v2);
    sub_140522430(&g_149e56ee8); return;
}
