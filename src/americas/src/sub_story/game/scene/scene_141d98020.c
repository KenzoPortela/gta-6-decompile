#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d98020.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/animation/animation_1435f66c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dc70.h"

void sub_141d98020(struct s_141d98020_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v14;
    uint64_t v3, v4, v8, v11, v15;
    struct s_141d98020_32 *v9;
    uint32_t v10, v12, v17, v18, v20, v21;
    struct s_141d98020_33 *v13;
    struct s_141d98020_34 *v16;
    struct s_141d98020_35 *v19, *v22;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 120;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(ptr_u *)(v5 + 8) = (void *)&g_146474e80;
            v6 = *(uint16_u *)(v5 + 114);
            if (v6 != 0) {
                v7 = *(ptr_u *)(v5 + 104);
                sub_140ca7ad0(v7, v6);
            }
            if (*(uint16_u *)(v5 + 42) == 0) goto continue_b4;
            v8 = *(uint64_u *)(v5 + 32);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b4:
            v4 = v4 + 120;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    v9 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000001d6;
    v10 = v9->f0x4_32 + 1;
    v11 = 0xffffffffffffff40;
    for (;;) {
        v12 = v10 - 1;
        if (v10 == 1) {
            v13 = (void *)v9 + 96;
            break;
        }
        v14 = (void *)v9->f0x8_64;
        v15 = v11 + 192;
        if (*(uint32_u *)(v14 + v11 + 336) == 470) {
            v13 = v14 + v15;
            break;
        }
        v10 = v12;
        v11 = v15;
    }
    sub_1403c9020(local_78);
    if (v13->f0x94_32 == -1) {
        return;
    }
    sub_145a4dc70(*(uint64_u *)&g_14abcd240, v13, a1);
    v16 = *(ptr_u *)&g_14abcd238;
    v17 = v16->f0x4_32;
    v18 = v13->f0x94_32 + 1;
    for (;;) {
        if (v18 < v17) goto continue_141d9819b;
    L_b22:
        v19 = (void *)v16 + 96;
        break;
    continue_141d9819b:
        v19 = (struct s_141d98020_35 *)(v16->f0x8_64 + (uint64_t)v18 * 192);
        if (v19->f0x90_32 == v13->f0x90_32) break;
        v18 = v18 + 1;
    }
    for (;;) {
        if (v19->f0x94_32 == -1) {
            return;
        }
        sub_1435f9b60(a1, v19);
        v16 = *(ptr_u *)&g_14abcd238;
        v20 = v16->f0x4_32;
        v21 = v19->f0x94_32 + 1;
        do {
            if (v21 >= v20) goto L_b22;
            v22 = (struct s_141d98020_35 *)(v16->f0x8_64 + (uint64_t)v21 * 192);
            v21 = v21 + 1;
        } while (v22->f0x90_32 != v19->f0x90_32);
        v19 = v22;
    }
}
