#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419eecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1419eecd0(void *a1, uint16_t a2, void *a3)
{
    struct s_1419eecd0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v6, v7;

    if (a3 == NULL) {
        return 0xffffffff;
    }
    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2));
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v1->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v5 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        if (__builtin_expect(!!(v4 == (uint64_t)a3), 0)) {
            v7 = v2;
            break;
        }
        v2 = v2 + 1;
        if (a2 == v2) {
            v7 = 0xffffffff;
            break;
        }
    }
    return v7;
}
