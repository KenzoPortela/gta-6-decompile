#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f5c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14052f5c0(struct s_14052f5c0_0 *a1)
{
    void *v1;
    struct s_14052f620_0 *v2;
    struct s_14052f5c0_32 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)(a1->f0x8_64 + 24);
    v2 = (struct s_14052f620_0 *)VCALL(v1, 22)(v1);
    if (v2 != NULL) {
        sub_14052f620(v2, a1->f0x10_64);
    }
    v3 = (struct s_14052f5c0_32 *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1); return;
        }
    }
    return;
}

void sub_14052f620(struct s_14052f620_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5, *v6, *v8;
    uint64_t v2, v4;
    int32_t v7;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    v3 = (void *)a1->f0x30_64;
    v4 = v2 - 1;
    for (;;) {
        if ((int32_t)v4 < 0) break;
        v5 = v3 + ((uint64_t)((uint32_t)v4 & 0x7fffffff) << 4);
        if (*(uint64_u *)v5 == a2) {
            v6 = v5 + 8;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v7 - 1;
            if (v7 > 1) break;
            v8 = v5 + 16;
            memmove(v5, v8, v3 + (v2 << 4) - (uint64_t)v8);
            a1->f0x2c_32 = a1->f0x2c_32 - 1;
            break;
        }
        v4 = v4 - 1;
    }
    sub_144d9dab0(v1); return;
}
