#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_1405249a0(struct s_1405249a0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (a1->f0x30_8 == 6) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            if (__builtin_expect(!!((~a1->f0xa4_32 & 0x7ffe) != 0), 1)) {
                v2 = a1->f0xa0_32;
                return sub_144d9d7a0((uint16_t)v2, v2 >> 16);
            }
            v1 = 0;
        }
    } else {
        v3 = sub_144d9d7a0(*(uint16_u *)&g_14856e514, *(uint16_u *)&g_14856e516);
        v1 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&g_14856e518);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
