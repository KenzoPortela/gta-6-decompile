#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f88f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1440f88f0(struct s_1440f88f0_0 *a1)
{
    struct s_1440f88f0_32 *v1;
    struct s_1440f88f0_33 *v2;
    struct s_1440f8940_0 *v3;

    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1440f88f0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440f8940_0 *)v2->f0x10e0_64;
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                sub_1440f8940(v3, a1); return;
            }
        }
    }
    return;
}

void sub_1440f8940(struct s_1440f8940_0 *a1, void *a2)
{
    void *v1, *v3;
    uint16_t v2;
    struct s_1440f8940_32 *v4;
    uint64_t v5;
    uint32_t v6, v7, v8;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    v2 = a1->f0x28_16;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)(v3 + (v5 << 3)) + 32);
        if (v6 == 0x1ffff) goto continue_1440f89c8;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v4->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a2) break;
    continue_1440f89c8:
        v5 = v5 + 1;
    } while (v2 != v5);
    sub_144d9dab0(v1);
    return;
}
