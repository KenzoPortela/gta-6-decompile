#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db0b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1425545a0.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_142db0b30(struct s_142db0b30_0 *a1, void *a2)
{
    uint32_t v1;

    sub_1451b9ca0((void *)a1 + 8656, a2);
    v1 = a1->f0x10_32;
    if (!((v1 >> 24) & 1)) {
        a1->f0x10_32 = v1 | 0x1000000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 24); return;
        }
    }
    return;
}

void sub_142db0b80(struct s_142db0b80_0 *a1)
{
    uint32_t v1;
    uint128_t local_18;

    local_18 = 0;
    sub_1451b9ca0((void *)a1 + 8656, &local_18);
    v1 = a1->f0x10_32;
    if ((v1 >> 24) & 1) {
        a1->f0x10_32 = v1 & 0xfeffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 24); return;
        }
    }
    return;
}

void sub_142db0be0(struct s_142db0be0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_142db0c80_0 *v1;
    uint128_t local_38;

    v1 = (struct s_142db0c80_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20043, 1, 1, 1, 1, 5);
        v1 = (struct s_142db0c80_0 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    local_38 = *(uint128_t *)a3;
    sub_142db0c80(v1, a2, &local_38, a4);
    return;
}

void sub_142db0c80(struct s_142db0c80_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    uint32_t v1, v4, v5, v6;
    struct s_142db0c80_32 *v2;
    void *v3;
    uint128_t local_38;

    v1 = a1->f0x21c8_32;
    v2 = *(ptr_u *)&g_14abbe8c8;
    if (v1 != 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v4 * v2->f0x8_32 + v2->f0x0_64 == a2) goto L_b3;
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x21c8_32 = (*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
L_b3:
    local_38 = *(uint128_t *)a3;
    sub_142db0b30(a1, &local_38);
    sub_142da4b90(a1, a4);
    sub_142daa350(a1); return;
}

void sub_142db0d50(struct s_142db0d50_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_142db0d50_33 *v2;
    void *v4;
    struct s_142db0d50_32 *v5;
    struct s_1425545a0_0 *v6;

    sub_142daa3b0(a1);
    v1 = a1->f0x21c8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                a1->f0x21c8_32 = 0x1ffff;
            }
        }
    }
    sub_142db0b80(a1);
    if (a2 != 0) {
        sub_142da4b50(a1);
    }
    v4 = (void *)sub_144310e90(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v4 != NULL) {
        v5 = (struct s_142db0d50_32 *)sub_140e0a070(v4);
        if (v5 != NULL) {
            v6 = (struct s_1425545a0_0 *)sub_145050850(v5->f0x754_32, v5->f0x758_64, 0xf8c4fcf4);
            if (v6 != NULL) {
                sub_1425545a0(v6, 0); return;
            }
        }
    }
    return;
}
