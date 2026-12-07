#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589cde0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_14589cc50.h"

struct s_14589cde0_16 *sub_14589cde0(struct s_14589cde0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_14589cde0_16 *v2;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != a2), 0)) {
        a1->f0x10_32 = ((uint32_t)((uint8_t)v1 ^ a2) & 1) ^ v1;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 0);
        }
    }
    v2 = (struct s_14589cde0_16 *)sub_144e24670(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (__builtin_expect(!!((uint8_t)((v3 >> 23) & 1) != a2), 0)) {
            v2->f0x14_32 = (v3 & 0xff7fffff) | ((uint32_t)a2 << 23);
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                return ((fn_t)v2->f0x38_64)((void *)v2 + 32, 55);
            }
        }
    }
    return v2;
}
