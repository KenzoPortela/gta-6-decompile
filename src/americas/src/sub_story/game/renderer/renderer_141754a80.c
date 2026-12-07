#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141754a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_141754b70.h"

uint64_t sub_141754a80(struct class_146342a00 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7, v8;
    struct s_141754a80_32 *v3;
    struct s_141754a80_33 *v6;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x31c_32 != 0), 0)) {
        v2 = a1->f0x318_32;
        if (v2 == 0x1ffff) {
            sub_141754b70((void *)a1 + 792, 0x77f2286a, v1);
        } else {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) != 0) {
                sub_141754b70((void *)a1 + 792, 0x77f2286a, v1);
            } else if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                sub_141754b70((void *)a1 + 792, 0x77f2286a, v1);
            } else if (v3->f0x0_64 == 0) {
                sub_141754b70((void *)a1 + 792, 0x77f2286a, v1);
            }
        }
    } else {
        sub_141754b70((void *)a1 + 792, 0x77f2286a, v1);
    }
    if (__builtin_expect(!!(a1->f0x324_32 == 0), 1)) {
        return sub_141754b70((void *)a1 + 800, 0x5e2c74df, v1);
    }
    v5 = a1->f0x320_32;
    if (v5 == 0x1ffff) {
        return sub_141754b70((void *)a1 + 800, 0x5e2c74df, v1);
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
    if ((~v7 & v6->f0x30_32) == 0) {
        v8 = v5 & 0xfffe0000;
        if ((v7 & 0x7fe0000) == v8 && v6->f0x0_64 != 0) {
            return v8;
        }
    }
    return sub_141754b70((void *)a1 + 800, 0x5e2c74df, v1);
}
