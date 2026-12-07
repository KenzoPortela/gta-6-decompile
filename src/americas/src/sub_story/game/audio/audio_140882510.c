#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140882510.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void sub_140882510(struct s_140882510_0 *a1)
{
    void *v1;
    int8_t v2;
    struct s_140882580_0 *v3;
    struct s_140882510_34 *v4;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140882510_34 *)a1->f0x30_64;
    while (v4 != NULL) {
        sub_140938380(v3, v4);
        v4 = (struct s_140882510_34 *)v4->f0x8_64;
    }
    sub_140882580(v3, a1); return;
}

void sub_140882580(struct s_140882580_0 *a1, struct s_140882580_1 *a2)
{
    struct s_140f6b5b0_0 *v1;

    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x28_64 + 56) + 213) & 8) != 0) {
        return;
    }
    sub_1408825e0(a1, a2);
    v1 = (struct s_140f6b5b0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_1408825d0(v1, a2->f0x62_8);
    }
    sub_1451e6af0(a1); return;
}

void sub_1408825d0(struct s_140f6b5b0_0 *a1, uint8_t a2)
{
    if ((a2 & 4) != 0) {
        sub_140f6b5b0(a1); return;
    }
    return;
}

void sub_1408825e0(struct s_1408825e0_0 *a1, struct s_1408825e0_1 *a2)
{
    struct s_1408825e0_32 *v1, *v3;
    void *v2;

    v1 = (struct s_1408825e0_32 *)a1->f0x68_64;
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        a1->f0x68_64 = v1->f0x38_64;
        v2 = (void *)a2 + 56;
    } else {
        for (;;) {
            if (v1 == NULL) {
                return;
            }
            v3 = (struct s_1408825e0_32 *)v1->f0x38_64;
            if ((void *)v3 != a2) {
                v1 = v3;
            } else {
                break;
            }
        }
        v1->f0x38_64 = a2->f0x38_64;
        v2 = (void *)a2 + 56;
    }
    *(uint64_u *)v2 = 0;
    return;
}
