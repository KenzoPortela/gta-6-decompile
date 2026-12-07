#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de1f0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"

void sub_1404de1f0(struct s_1404de1f0_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1404de240_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            sub_1404de230(v3, a1); return;
        }
    }
    return;
}

void sub_1404de230(struct s_1404de240_0 *a1, struct s_1404de240_1 *a2)
{
    sub_1404de240(a1, a2); return;
}

void sub_1404de240(struct s_1404de240_0 *a1, struct s_1404de240_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x68_64;
    if (v1 != 0) {
        a2->f0x38_64 = v1;
    }
    a1->f0x68_64 = (uint64_t)a2;
    return;
}
