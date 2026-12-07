#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141275720.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144116910.h"

__regs_t sub_141275720(struct s_141275720_0 *a1)
{
    uint128_t xmm0;
    int32_t v1, v4, v6, v7, v8, v9;
    uint64_t v2, v5;
    bool v3;

    v1 = a1->f0x10_32;
    v2 = a1->f0x8_64;
    v3 = ((uint8_t)v1 & 2) != 0;
    if (v3) {
        v4 = v1 & 0xfffffffd;
        a1->f0x10_32 = v4;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v5 = v4;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 1,   &xmm0);
            v5 = a1->f0x10_32;
        }
    } else {
        v5 = v1;
    }
    if (((uint8_t)v5 & 0x10) != 0) {
        v6 = (uint32_t)v5 & 0xffffffef;
        a1->f0x10_32 = v6;
        if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4,   &xmm0);
            v5 = a1->f0x10_32;
        } else {
            v5 = v6;
        }
    }
    if (((uint8_t)v5 & 0x20) != 0) {
        v7 = (uint32_t)v5 & 0xffffffdf;
        a1->f0x10_32 = v7;
        if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) == 0), 1)) {
            v5 = v7;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 5,   &xmm0);
            v5 = a1->f0x10_32;
        }
    }
    if (((uint8_t)v5 & 0x40) != 0) {
        v8 = (uint32_t)v5 & 0xffffffbf;
        a1->f0x10_32 = v8;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v5 = v8;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 6,   &xmm0);
            v5 = a1->f0x10_32;
        }
    }
    if (((uint8_t)v5 & 8) != 0) {
        v9 = (uint32_t)v5 & 0xfffffff7;
        a1->f0x10_32 = v9;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v5 = v9;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3,   &xmm0);
            v5 = a1->f0x10_32;
        }
    }
    if (((uint8_t)v5 & 4) != 0) {
        a1->f0x10_32 = (uint32_t)v5 & 0xfffffffb;
        v5 = a1->f0x28_64 | a1->f0x18_64;
        if (v5 != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2, a1,   &xmm0,   &v5);
        }
    }
    if (v3) {
        return __tailcall(sub_144116910(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 4288), *(uint32_u *)((v2 & 0xfffffffffffffff0) + 156)));
    }
    return __regs(  v5,   xmm0);
}
