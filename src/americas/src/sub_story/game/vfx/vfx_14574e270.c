#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e270.h"

void sub_14574e270(struct s_14574e270_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    *(uint32_u *)a2 = 1;
    v1 = a1->f0x410_32;
    if (__builtin_expect(!!((v1 >> 25) & 1), 0)) {
        if (a3 >= 3) {
            v2 = (uint32_t)(2 - (a3 < 5 ? a3 : 5));
            v3 = 1;
            for (;;) {
                v4 = a2 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
                *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
                if ((uint32_t)(v2 + v3 + 1) != 1) {
                    v3 = (uint32_t)v3 + 1;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((v1 >> 21) & 1) {
            v5 = 3;
            *(uint32_u *)a2 = v5;
            return;
        }
        v6 = a1->f0x1dc_32;
        if (__builtin_expect(!!(v6 - 9 < 3), 0)) {
            if (__builtin_expect(!!(((uint8_t)~v6 & 0xa) != 0), 0)) {
                if (a3 <= 3) {
                    return;
                }
                v5 = 13;
            } else {
                v5 = ((uint64_t)(a3 > 2) << 2) + 3;
            }
        } else {
            if (v6 != 5) {
                return;
            }
            v5 = 3;
        }
        *(uint32_u *)a2 = v5;
    }
    return;
}
