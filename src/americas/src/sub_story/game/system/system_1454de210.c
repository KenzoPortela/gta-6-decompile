#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454de210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"

int8_t sub_1454de210(struct s_1454de210_0 *a1)
{
    uint64_t v1, v5, v6, v7;
    uint16_t v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = *(uint16_u *)&g_14a02db00;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a02daf8;
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)v4 + 8) == v1), 0)) {
            v3 = 1;
        } else {
            v5 = (uint64_t)v2 - 1;
            v6 = 0;
            for (;;) {
                if (v5 == v6) {
                    v7 = v2;
                    break;
                }
                v7 = v6 + 1;
                if (*(uint64_u *)(*(uint64_u *)(v4 + (v6 << 3) + 8) + 8) == v1) break;
                v6 = v7;
            }
            v3 = v7 < v2;
        }
    }
    return v3;
}
