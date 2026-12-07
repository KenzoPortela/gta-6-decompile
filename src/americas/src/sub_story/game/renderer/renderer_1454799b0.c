#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454799b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1454799b0(struct s_1454799b0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = a4;
        if (__builtin_expect(!!(v5 + (uint64_t)v3 * 20 > v2), 0)) {
            v4 = 0;
        } else {
            v4 = v5 + v1;
            if (__builtin_expect(!!(((uint8_t)v4 & 3) != 0), 0)) {
                v4 = 0;
            }
        }
    }
    a1->f0x8_32 = a3;
    a1->f0x0_64 = v4 + (uint64_t)a2 * 20;
    return;
}
