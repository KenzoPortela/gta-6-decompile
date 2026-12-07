#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1411ce9d0.h"

void sub_140164480(void)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5;
    struct s_140164480_32 *v6;
    void *v9;
    struct s_140164480_33 *v10;

    v1 = *(uint32_u *)&g_14aaf691c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        (void)(atomic_xchg32((uint64_t)&g_14aaf691c, 0));
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(g_14aaf6920 + v3);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = *(ptr_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 40);
                            if (v10 != NULL && (v10->f0x2c_8 & 8) != 0) {
                                sub_140164550(v10);
                            }
                        }
                    }
                }
            }
        }
        v3 = v3 + 4;
        if (v2 == v3) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_14aaf691c, 0));
    return;
}

void sub_140164550(void *a1)
{
    sub_1411ce9d0(a1 + 24, 4); return;
}
