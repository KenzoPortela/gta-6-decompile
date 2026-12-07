#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141031990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc53a0.h"

void sub_141031990(void)
{
    sub_1410319a0(); return;
}

void sub_1410319a0(void)
{
    uint64_t v1, v6, v17, v27;
    uint32_t v2, v3, v8, v10, v12, v13, v14, v19, v21, v23, v24, v25;
    void *v4, *v9, *v15, *v16, *v20, *v26, *v30;
    int32_t v5, v7, v18;
    struct s_1410319a0_33 *v11;
    struct s_1410319a0_32 *v22;
    float v28;
    uint128_t v29;
    uint8_t local_48[16];

    sub_144da3570(local_48);
    v1 = sub_144da3550(*(uint64_u *)&local_48[8]);
    v2 = *(uint32_u *)&g_1498d79c0;
    v3 = *(uint32_u *)&g_1498d9a1c;
    v4 = *(ptr_u *)&g_1498d9a20;
    v5 = v3 < v2 ? v3 : v2;
    if (v3 != 0) {
        if ((uint8_t)v1 == 0) {
            v6 = 0;
            v7 = 0;
            v8 = v3;
            do {
                v9 = v4 + (v6 << 3);
                v10 = *(uint32_u *)v9;
                if (v10 == 0x1ffff) goto continue_b20;
                v11 = *(ptr_u *)&g_1498d79a8;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((v10 ^ v13) > 0x1ffff) goto continue_b20;
                v14 = v11->f0x30_32;
                if ((v13 & v14) != v14) goto continue_b20;
                v15 = (void *)v11->f0x0_64;
                if (v15 == NULL) goto continue_b20;
                if (v7 >= v5) break;
                v16 = v15 + v12 * v11->f0x8_32;
                sub_144fc53a0(v16, *(uint32_u *)(v9 + 4));
                v8 = *(uint32_u *)&g_1498d9a1c;
                v4 = *(ptr_u *)&g_1498d9a20;
                v7 = v7 + (uint32_t)((*(uint32_u *)v16 >> 1) & 1);
            continue_b20:
                v6 = v6 + 1;
            } while (v6 < v8);
        } else {
            v17 = 0;
            v18 = 0;
            v19 = v3;
            for (;;) {
                v20 = v4 + (v17 << 3);
                v21 = *(uint32_u *)v20;
                if (v21 == 0x1ffff) goto continue_b11;
                v22 = *(ptr_u *)&g_1498d79a8;
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((v21 ^ v24) > 0x1ffff) goto continue_b11;
                v25 = v22->f0x30_32;
                if ((v24 & v25) != v25) goto continue_b11;
                v26 = (void *)v22->f0x0_64;
                if (v26 == NULL) goto continue_b11;
                v27 = v23 * v22->f0x8_32;
                if (v18 >= v5) {
                    v28 = *(float_u *)(v20 + 4);
                    if (!(v28 >= 6.0f)) break;
                    v29 = (uint128_t)as_u32(v28);
                } else {
                    v29 = *(uint32_u *)(v20 + 4);
                }
                v30 = v26 + v27;
                sub_144fc53a0(v30, v29);
                v19 = *(uint32_u *)&g_1498d9a1c;
                v4 = *(ptr_u *)&g_1498d9a20;
                v18 = v18 + (uint32_t)((*(uint32_u *)v30 >> 1) & 1);
            continue_b11:
                v17 = v17 + 1;
                if (v17 >= v19) break;
            }
        }
    }
    *(uint32_u *)&g_1498d9a1c = 0;
    if (((v4 == NULL) | ((void *)v4 == &g_1498d9a28)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1498d9a20 = (void *)&g_1498d9a28;
    *(uint32_u *)&g_1498d9a18 = 1024;
    return;
}
