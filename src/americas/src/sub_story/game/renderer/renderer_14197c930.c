#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1407e0850.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_14282f050.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_14197c930(struct s_14197c930_0 *a1, struct s_14197c930_1 *a2)
{
    struct s_1413f9e10_0 *v1;
    struct s_14197c930_32 *v2;
    uint64_t v3;
    void *v4;
    uint128_t v5;

    v1 = (struct s_1413f9e10_0 *)sub_14197c9b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14197c930_32 *)a2->f0x28_64;
    v3 = sub_140c916d0(a1->f0x9c_32);
    v4 = *(ptr_u *)(v2->f0x28_64 + 104);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (*(uint8_t *)(v4 + 109) == 0) {
            sub_14197ca50(v1, a2); return;
        }
    } else if (*(uint8_t *)(v4 + 108) != 1) {
        sub_14197ca50(v1, a2); return;
    }
    ((void (*)(FD_ANYARGS))sub_14254cda0)(a2,   &v5);
    sub_1413f9e10(v1, v5);
    sub_14197ca50(v1, a2); return;
}

void *sub_14197c9b0(struct s_14197c9b0_0 *a1)
{
    void *v1;
    struct s_14197c9b0_32 *v2;

    v1 = (void *)sub_14197ca00(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(ptr_u *)&g_1499ab0e0;
        if (v2->f0xc_32 != v2->f0x10_32) {
            return sub_14282f050(*(uint64_u *)&g_14ab56e30, a1);
        }
        v1 = NULL;
    }
    return v1;
}

void *sub_14197ca00(uint32_t a1)
{
    uint16_t v1;
    struct s_14197ca00_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 22) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x168_64 + v2->f0x160_64);
        }
    }
    return NULL;
}

void sub_14197ca50(struct s_14197ca50_0 *a1, struct s_14197ca50_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;

    if ((uint8_t)sub_140c916d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        ((void (*)(FD_ANYARGS))sub_141f86ee0)(a2,   &v1);
    } else {
        ((void (*)(FD_ANYARGS))sub_14254ce30)(a2,   &v1);
    }
    v2 = sub_145073c10();
    if (sub_145050850(a2->f0x754_32, a2->f0x758_64, 0x2fd10230) == 0) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_144f92d40(v2, 0, 0) != 0) {
            v1 = 0;
        }
        v3 = v1;
    }
    a1->f0x6c_32 = v3;
    a1->f0x68_32 = *(uint32_u *)&g_14abbef40;
    return;
}
