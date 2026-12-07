#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6df80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/peds/peds_141fd72a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_142d6df80(struct s_142d6df80_0 *a1, struct s_142d6df80_1 *a2)
{
    struct s_142d6df80_32 *v1;

    v1 = (struct s_142d6df80_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 163);
    if (v1 == NULL) {
        return 0;
    }
    if (!(v1->f0x10_f32 > *(float_u *)a1->f0x28_64)) {
        return 0;
    }
    if (*(uint8_t *)a1->f0x8_64 == 0) {
        sub_141fd72a0(a1->f0x0_64, a1->f0x10_64, a1->f0x18_64);
        *(uint8_t *)a1->f0x8_64 = 1;
    }
    if ((uint8_t)sub_142d6e010(v1->f0x8_32, (uint8_t)*(uint32_u *)a1->f0x10_64, *(uint32_u *)a1->f0x18_64) != 0) {
        *(uint32_u *)a1->f0x20_64 = v1->f0xc_32;
        *(uint32_u *)a1->f0x28_64 = v1->f0x10_32;
    }
    return 0;
}

int8_t sub_142d6e010(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = (uint32_t)a1 ^ (uint32_t)a3;
        if (((uint8_t)v1 & 1) != 0) {
            return 0;
        }
        rax = v1;
    }
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        v2 = (uint32_t)a1 ^ (uint32_t)a3;
        if (((uint8_t)v2 & 2) != 0) {
            return 0;
        }
        rax = v2;
    }
    if (__builtin_expect(!!((a2 & 4) != 0), 0)) {
        v3 = (uint32_t)a1 ^ (uint32_t)a3;
        if (((uint8_t)v3 & 4) != 0) {
            return 0;
        }
        rax = v3;
    }
    if (__builtin_expect(!!((a2 & 8) != 0), 0)) {
        v4 = (uint32_t)a1 ^ (uint32_t)a3;
        if (((uint8_t)v4 & 8) != 0) {
            return 0;
        }
        rax = v4;
    }
    if ((a2 & 0x10) != 0 && ((uint8_t)((uint32_t)a1 ^ (uint32_t)a3) & 0x10) != 0) {
        return 0;
    }
    return 1;
}
