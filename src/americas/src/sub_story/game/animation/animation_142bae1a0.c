#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/animation/animation_14556e3c0.h"

void sub_142bae1a0(struct s_142bae1a0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == a2) {
        return;
    }
    if (v1 != 0) {
        sub_145376d50(a1);
    }
    if (a2 != 0) {
        if ((uint8_t)sub_142bae290(a2) != 0) {
            a1->f0x0_32 = a2;
            a1->f0x4_8 = 1;
        }
    }
    return;
}

void sub_142bae1e0(void *a1, uint32_t a2)
{
    sub_140311360(a1, a2); return;
}

void *sub_142bae1f0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4, *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(a1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v1 == -1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab3ce78;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return NULL;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v7;
            if ((uint8_t)sub_14556e3c0(v8) != 0) {
                v9 = *(ptr_u *)sub_144da24a0(&g_14ab3cdf8, v8);
                return v9;
            }
        }
    }
    return NULL;
}

int8_t sub_142bae290(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v10, v12, v13, v15, v16, v17;
    void *v2, *v4, *v6;
    struct s_142bae290_32 *v11;
    struct s_142bae290_33 *v14;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_1c;

    sub_142bae1e0(local_28, a1);
    v1 = *(uint32_u *)local_28;
    v2 = *(ptr_u *)&g_14ab3ce88;
    local_2c = v1;
    v3 = *(uint32_u *)(v2 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14ab3ce78;
    v5 = v3;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 != v1) goto continue_142bae2e0;
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 == -1) break;
        v8 = v7 & 0x3fffff;
        if (v8 == 0x3fffff) break;
        v9 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v8;
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_20, v9);
        sub_144e701f0(local_28, local_20);
        if (*(uint16_u *)local_28 == 0xffff) break;
        if ((uint8_t)sub_14556e3c0(v9) == 0) break;
        v10 = *(uint32_u *)&g_14abcd880;
        if (v10 != 0) {
            v11 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v1 % v10) << 3));
            for (; v11 != NULL; v11 = v11->f0x10_64) {
                if (v1 == v11->f0x0_32) {
                    v12 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
                    return 1;
                }
            }
        }
        sub_140004b40(&g_14abcd8a8);
        v13 = *(uint32_u *)&g_14abcd880;
        if (v13 != 0) {
            v14 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v1 % v13) << 3));
            for (; v14 != NULL; v14 = v14->f0x10_64) {
                if (v1 == v14->f0x0_32) {
                    v15 = atomic_add32((uint64_t)&v14->f0x8_32, 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcd8a8,   &v11);
                    return 1;
                }
            }
        }
        v16 = *(uint32_u *)&g_14ab3ce04;
        *(uint64_u *)local_28 = 0x10fffffff;
        sub_1451d0a60(&local_1c, v9, v16);
        sub_144fefc40(local_28, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 17);
        sub_142276830(&local_2c, local_28);
        sub_144fefc30(local_28);
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcd8a8,   &v11);
        return 1;
    continue_142bae2e0:
        v17 = *(uint32_u *)(v6 + 8);
        if (v17 == -1) break;
        v5 = v17;
    }
    return 0;
}
