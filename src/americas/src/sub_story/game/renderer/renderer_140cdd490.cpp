#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"

void sub_140cdd490(struct s_140cdd490_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140cdd490_32 *v2;
    void *v6, *v7;
    struct s_140cdd510_0 *v8;

    v1 = a1->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                    *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + 40) + 97) = 1;
                    v8 = ((struct s_140cdd510_0 *)(*(ptr_u *)(((char *)(v7)) + 56)));
                    if (v8 != NULL) {
                        sub_140cdd510(v8, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                    }
                }
            }
        }
    }
    a1->f0x48_32 = 0x1ffff;
    a1->f0x4c_8 = 255;
    return;
}

void sub_140cdd510(struct s_140cdd510_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_140cdd510_32 *v2;
    void *v5, *v6;

    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (v6 == a2) {
        sub_140beab20(((struct class_1461f6560 *)(a1->f0x28_64)), a2);
        if ((*(uint32_u *)(((char *)(v6)) + 232) & 0x3c0000) == 0x100000) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v6))->vf98(5);
        }
        a1->f0x1b0_32 = 0x1ffff;
    }
    return;
}
