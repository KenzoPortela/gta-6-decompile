#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145267ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/text/text_14042a4d0.h"
#include "americas/src/sub_story/game/text/text_14042a4f0.h"
#include "americas/src/sub_story/game/text/text_14042a510.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/audio/audio_1411c2a80.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145267ea0(struct s_145267ea0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_145267ea0_33 *v1;
    struct s_145267ea0_34 *v2;
    struct s_145267ea0_35 *v3;
    void *v4;
    uint128_t v5, v6, v8;
    struct s_14042a510_0 *v7;

    v1 = (struct s_145267ea0_33 *)sub_14517d750(a1->f0x80_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    *(uint32_u *)a3 = v1->f0x20_32;
    *(uint32_u *)a2 = v1->f0x24_32;
    v2 = (struct s_145267ea0_34 *)a1->f0x88_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_145267ea0_35 *)v2->f0x60_64;
        v4 = (void *)v3->f0x18_64;
        ((void (*)(FD_ANYARGS))sub_145267fd0)(v4, v3->f0x74_32,   &v5);
        *(uint32_u *)a3 = v5;
        ((void (*)(FD_ANYARGS))sub_145268010)(v4, v3->f0x74_32,   &v6);
        *(uint32_u *)a2 = v6;
    }
    *(uint32_u *)a4 = 0;
    v7 = (struct s_14042a510_0 *)sub_144fab120(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14042a510(v7, a2, a3, a4) != 0), 0)) {
            return v1 != NULL;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656) == 0), 1)) {
        ((void * (*)(FD_ANYARGS))sub_1411c2c90)(a1,   &v8);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492def81 != 1), 0)) {
            return v1 != NULL;
        }
        v8 = (uint128_t)as_u32(*(float_u *)a3 * 0.25f);
    }
    *(uint32_u *)a3 = v8;
    return v1 != NULL;
}

void sub_145267fd0(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_14042a4d0(*(uint64_u *)(*(uint64_u *)a1 + 8)); return;
    }
    (void)(sub_14031a8f0(a2) == 0);
    return;
}

void sub_145268010(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_14042a4f0(*(uint64_u *)(*(uint64_u *)a1 + 8)); return;
    }
    (void)(sub_14031a8f0(a2) == 0);
    return;
}
