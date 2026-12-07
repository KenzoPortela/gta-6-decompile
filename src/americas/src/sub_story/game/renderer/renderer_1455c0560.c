#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0560.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_1455c0560(struct s_1455c0560_0 *a1, struct s_1455c0560_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v4, *v8, *v9;
    uint64_t v2;
    uint32_t v5, v6, v7;

    v1 = (void *)a1->f0x10_64;
    v2 = a2->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v1 + (v2 << 2);
    for (;;) {
        v5 = *(uint32_u *)v4;
        if (v5 != -1) goto continue_1455c058b;
        v6 = a1->f0x98_32;
        if (__builtin_expect(!!(v6 >= a1->f0x94_32), 0)) {
            v7 = 0;
        } else {
            a1->f0x98_32 = v6 + 1;
            v8 = v3 + (uint64_t)v6 * 12;
            *(uint32_u *)(v8 + 8) = a3;
            v2 = a2->f0x0_32;
            *(uint32_u *)v8 = *(uint32_u *)(v1 + (v2 << 2));
            *(uint32_u *)(v8 + 4) = a2->f0x4_8;
            v7 = v6;
        }
        *(uint32_u *)(v1 + (v2 << 2)) = v7;
        return;
    continue_1455c058b:
        v4 = v3 + (uint64_t)v5 * 12;
        if (*(uint32_u *)(v4 + 8) == a3) {
            v9 = v4 + 4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | a2->f0x4_8;
            break;
        }
    }
    return;
}
