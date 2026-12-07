#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411fd40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/stats/stats_1418b6080.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14411fd40(void)
{
    sub_14411fda0(); return;
}

void sub_14411fd50(void)
{
    sub_14259ed20(&g_1499fc640); return;
}

void sub_14411fd60(void)
{
    sub_14259ed20(&g_1499fc6c0);
    sub_14259ed20(&g_1499fc6b0);
    sub_14259ed20(&g_1499fc6a0); return;
}

void sub_14411fda0(void)
{
    uint16_t v1, v7, v13;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v24, *v25, *v26, *v27, *v28;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18, v19, v23;
    uint32_t v21;
    struct s_14411fda0_32 *v22;

    *(ptr_u *)&g_149eddec0 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149edded2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149eddec8;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 10) == 0) goto continue_b3;
            v6 = *(uint64_u *)v5;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
        continue_b3:
            v4 = v4 + 64;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    *(ptr_u *)&g_149edde78 = (void *)&g_146187b70;
    v7 = *(uint16_u *)&g_149edde8a;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_149edde80;
        v9 = (uint32_t)v7 << 6;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (*(uint16_u *)(v11 + 10) == 0) goto continue_b11;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b11:
            v10 = v10 + 64;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    *(ptr_u *)&g_149edde30 = (void *)&g_146187b70;
    v13 = *(uint16_u *)&g_149edde42;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_149edde38;
        v15 = (uint32_t)v13 << 6;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (*(uint16_u *)(v17 + 10) == 0) goto continue_b19;
            v18 = *(uint64_u *)v17;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                sub_144d9c130(v18);
            }
        continue_b19:
            v16 = v16 + 64;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    *(uint32_u *)&g_149edde1c = 0;
    v19 = *(uint64_u *)&g_149edde20;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&g_149edde18 = 0;
    *(uint64_u *)&g_149edde20 = 0;
    v20 = *(ptr_u *)&g_149edde10;
    v21 = *(uint32_u *)&g_149edde0c;
    if (v21 != 0) {
        v22 = v20 + 520;
        v23 = (uint64_t)v21 * 872;
        do {
            v22->f0xc4_32 = 0;
            v24 = (void *)v22->f0xc8_64;
            if (((v24 == NULL) | ((uint64_t)v22 + 208 == (uint64_t)v24)) == 0) {
                sub_144d9c130(v24);
            }
            v22->f0xc0_32 = 6;
            v22->f0xc8_64 = 0;
            *(uint32_u *)((void *)v22 - 12) = 0;
            v25 = (void *)v22 - 8;
            v26 = *(ptr_u *)v25;
            if (((v26 == NULL) | (v22 == v26)) == 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)((void *)v22 - 16) = 48;
            *(uint64_u *)v25 = 0;
            *(uint32_u *)((void *)v22 - 412) = 0;
            v27 = (void *)v22 - 408;
            v28 = *(ptr_u *)v27;
            if (((v28 == NULL) | ((uint64_t)v22 - 400 == (uint64_t)v28)) == 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)((void *)v22 - 416) = 48;
            *(uint64_u *)v27 = 0;
            v22 = (void *)v22 + 872;
            v23 = v23 - 872;
        } while (v23 != 0);
        v20 = *(ptr_u *)&g_149edde10;
    }
    *(uint32_u *)&g_149edde0c = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_149edde08 = 0;
    *(uint64_u *)&g_149edde10 = 0;
    return;
}
