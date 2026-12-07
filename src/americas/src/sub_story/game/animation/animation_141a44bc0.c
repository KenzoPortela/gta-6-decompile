#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a44bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/task/ai_140999a30.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

__regs_t sub_141a44bc0(struct s_140999a30_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_141a44bc0_32 *v1;

    v1 = (struct s_141a44bc0_32 *)sub_141a44c00(a2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    sub_141a44c40(v1->f0x8_64);
    return __tailcall(sub_140999a30(a1, 3));
}

void *sub_141a44c00(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = sub_144d9fa40(a1);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_149099b48 * 6 + 26);
        if (v2 != 30) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160);
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    return NULL;
}

void sub_141a44c40(void *a1)
{
    struct s_141a44c40_32 *v1;

    v1 = (struct s_141a44c40_32 *)sub_144f124c0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    sub_144ff7ca0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xa9976948);
    sub_144ffb0b0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xe855bca9, 0);
    sub_144ffb0b0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xb25c1279, 1); return;
}
