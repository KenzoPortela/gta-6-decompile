#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

int8_t sub_145074090(struct s_145074090_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 1192);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140502f70), 0)) {
        v1 = ((fn_t)v1)(a1, a2, sub_140502f70);
        v2 = v1;
        a2 = (uint32_t)a2;
    } else {
        v2 = a1->f0xdc_8 & 0x10;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (a1->f0x2e8_16 != 0) & (a1->f0x2ea_8 != 0);
        if (__builtin_expect(!!(((uint8_t)a2 & v3) != 1), 0)) {
            v4 = v3;
        } else {
            v4 = a1->f0x84_32 == 1;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
