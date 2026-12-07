#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad910.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"

void sub_1455ad910(struct s_1455ad910_0 *a1)
{
    struct s_1455ad910_34 *v1;
    struct s_1455ad910_35 *v2;
    uint64_t v3, v7;
    void *v4;
    uint16_t v5, v6;
    uint8_t v8;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2592);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x198_8 == 1) {
            v2 = (struct s_1455ad910_35 *)v1->f0x150_64;
            if (v2 != NULL) {
                v3 = v2->f0x28_64 + (uint64_t)(uint32_t)(int16_t)v1->f0x192_16 * 72;
                v4 = (void *)(v3 + 62);
                v5 = atomic_add16((uint64_t)v4, 1);
                v6 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2600);
                v7 = *(uint64_u *)(v3 + 16) + ((uint64_t)v6 << 3) + 4;
                v8 = atomic_add8(v7, 1);
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_16 = v6;
                return;
            }
        }
    }
    return;
}
