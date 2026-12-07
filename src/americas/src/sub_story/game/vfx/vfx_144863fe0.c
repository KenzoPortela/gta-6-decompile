#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f620.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca0c0.h"
#include "americas/src/sub_story/game/audio/audio_14242a280.h"
#include "americas/src/sub_story/game/audio/audio_14242ca40.h"

void sub_144863fe0(struct s_144863fe0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1->f0x8_64 != 0) {
        v1 = *(uint32_u *)&g_149e70ce4;
        if (v1 != *(uint32_u *)&g_149e70ce0) {
            v2 = *(uint32_u *)&g_146d82740;
            v3 = (uint64_t)v1 << 5;
            *(uint32_u *)&g_149e70ce4 = v1 + 1;
            *(uint32_u *)(g_149e70cf0 + v3) = v2;
            *(uint128_t *)(g_149e70d00 + v3) = *(uint128_t *)a2;
        }
    }
    return;
}

void sub_144864030(struct s_144864030_0 *a1, struct s_144864030_1 *a2)
{
    uint32_t v1, v3;
    struct s_144864030_32 *v2;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 != 0 && a2->f0x30_8 == 3) {
        v1 = *(uint32_u *)&g_149e70c3c;
        if (v1 != *(uint32_u *)&g_149e70c38) {
            v2 = *(ptr_u *)&g_14abb6918;
            *(uint32_u *)&g_149e70c3c = v1 + 1;
            v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            *(uint32_u *)(g_149e70c40 + ((uint64_t)v1 << 2)) = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        }
    }
    return;
}

struct s_1448640a0_16 *sub_1448640a0(struct s_1448640a0_0 *a1)
{
    struct s_1448640a0_16 *v1;

    v1 = (struct s_1448640a0_16 *)a1->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    return sub_14242ca40(v1->f0x3c_32);
}

void sub_1448640c0(struct s_1448640c0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v3, v5;
    uint64_t v4;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)&g_149e70ce4;
    v3 = v2;
    for (;;) {
        v4 = (uint64_t)v2 << 5;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, *(uint128_u *)(g_149e70d00 + v4))) & 7) != 0) goto continue_b5;
        v5 = v3 - 1;
        if (v2 == v5) {
            v3 = v5;
        } else {
            *(v256_u *)(g_149e70cf0 + v4) = *(v256_u *)(g_149e70cf0 + ((uint64_t)v5 << 5));
            v3 = v5;
        }
    continue_b5:
        v2 = v2 - 1;
    }
}

void sub_144864120(struct s_144864120_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v7, v8, v9;
    struct s_144864120_32 *v2;
    uint64_t v4, v6;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e70c3c;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1;
    for (;;) {
        v4 = ((uint64_t)v1 << 2) + (uint64_t)g_149e70c40;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
        if (v6 != a2) goto continue_b10;
        v9 = v3 - 1;
        if (v1 == v9) {
            v3 = v9;
        } else {
            *(uint32_u *)v4 = *(uint32_u *)(g_149e70c40 + ((uint64_t)v9 << 2));
            v3 = v9;
        }
    continue_b10:
        v1 = v1 - 1;
    }
}

struct s_1448641b0_16 *sub_1448641b0(struct s_1448641b0_0 *a1)
{
    struct s_1448641b0_16 *v1;

    v1 = (struct s_1448641b0_16 *)a1->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    return sub_14242a280(v1->f0x3c_32);
}

void sub_1448641d0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 0xae879a92) {
        return;
    }
    sub_141472500(a3); return;
}

void sub_1448641f0(uint64_t a1, uint32_t a2, float a3)
{
    if (a2 == 0x4fbb9cf3) {
        *(float_u *)&g_146d82740 = a3;
    }
    return;
}
