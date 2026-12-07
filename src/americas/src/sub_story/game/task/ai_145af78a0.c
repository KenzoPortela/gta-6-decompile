#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145af78a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_140a64cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9490.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/vfx/vfx_1457838d0.h"

void sub_145af78a0(void)
{
    uint128_t v1;

    sub_145af7980();
    sub_144e523e0(&g_149aac800, 1);
    *(uint64_u *)&g_149aac810 = 0x7e50015b00000001;
    *(uint64_u *)((void *)&g_149aac810 + 8) = 0x2291212a09c5f917;
    *(uint32_u *)&g_149aac830 = 0;
    *(uint32_u *)&g_149aaca90 = 0;
    *(uint16_u *)&g_149aacaa0 = 0;
    *(uint32_u *)&g_149aacaa4 = 0;
    *(uint32_u *)&g_149aacac0 = 0;
    *(uint64_u *)&g_149aacaf0 = 0;
    *(uint32_u *)&g_149aacaf8 = 0x3f800000;
    *(uint128_t *)&g_149aacb10 = 0;
    *(uint8_t *)&g_149aacb24 = 0;
    *(uint32_u *)&g_149aacb30 = 0;
    v1 = rsqrtps(u128(0x3f7fb0823f7fb082, 0x3f7fb0823f7fb082));
    *(uint128_t *)&g_149aacab0 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v1, v1), u128(0x3f7fb0823f7fb082, 0x3f7fb0823f7fb082)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1, v1), u128(0x3f13b6463f13b646, 0x3f13b6463f13b646));
    *(uint64_u *)&g_149aacac4 = 0;
    *(v256_u *)&g_149aacad0 = v256(0, 0, 0, 0);
    return;
}

void sub_145af7980(void)
{
    *(uint64_u *)&g_149aa5c60 = 0;
    *(uint16_u *)&g_149aa5c90 = 0;
    *(uint32_u *)&g_149aa5d20 = 0;
    *(uint32_u *)&g_149aa5d90 = 0;
    *(uint32_u *)&g_149aa5e00 = 0;
    *(uint128_t *)&g_149aa5b60 = 0;
    *(v256_u *)&g_149aa5b78 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149aa5c94 = 0;
    sub_145af7a40(&g_149aa5e10);
    sub_145af7a40(&g_149aa7d90);
    sub_145af7a40(&g_149aa9d10);
    sub_144e523e0(&g_149aabc90, 1);
    *(uint64_u *)&g_149aabca0 = 0x7e50015b00000001;
    *(uint64_u *)((void *)&g_149aabca0 + 8) = 0x2291212a09c5f917;
    *(uint8_t *)&g_149aabcf0 = 0;
    *(v256_u *)&g_149aabcc0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149aabcec = 257;
    *(uint64_u *)&g_149aabce0 = 0;
    return;
}

struct s_145af7a40_0 *sub_145af7a40(struct s_145af7a40_0 *a1)
{
    a1->f0x1e80_32 = 0;
    sub_145af7ad0((void *)a1 + 7824);
    a1->f0x1ec8_32 = 5;
    a1->f0x1ef0_32 = 0;
    *(uint128_t *)((void *)a1 + 7904) = 0;
    a1->f0x1f14_64 = 0;
    a1->f0x1f1c_64 = 0x3f800000;
    a1->f0x1f2c_64 = 0;
    a1->f0x1f34_32 = 0;
    *(v256_u *)((void *)a1 + 7924) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8016) = v256(0, 0, 0, 0);
    a1->f0x1f70_32 = 0;
    return a1;
}

void *sub_145af7ad0(void *a1)
{
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
