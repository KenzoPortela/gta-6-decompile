#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ce9d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140a781a0.h"

void sub_1411ce9d0(struct s_1411ce9d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v10, *v11;
    uint64_t v3, v4, v6, v7, v9;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = v2 + v4;
        if (*(uint32_u *)(*(uint64_u *)v5 + 16) == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v6 = a1->f0x10_64;
    v7 = (v6 & 0x800000007fffffff) | ((uint64_t)((uint32_t)(v6 >> 31) & ~((uint32_t)1 << (a2 & 0x1f))) << 31);
    v8 = *(ptr_u *)v5;
    a1->f0x10_64 = v7;
    if (v8 == NULL) {
        v9 = v1;
    } else {
        VCALL(v8, 0)(v8, 1, v7, v2);
        v2 = (void *)a1->f0x8_64;
        v9 = a1->f0x4_32;
    }
    v10 = v2 + v4;
    v11 = v10 + 8;
    memmove(v10, v11, v2 + (v9 << 3) - (uint64_t)v11);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    sub_140a781a0(a1); return;
}
