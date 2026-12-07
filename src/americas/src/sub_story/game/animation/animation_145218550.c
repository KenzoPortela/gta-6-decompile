#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145218550.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"

uint64_t sub_145218550(struct s_145218560_0 *a1, struct s_145218560_1 *a2)
{
    return sub_145218560(a1, a2);
}

uint64_t sub_145218560(struct s_145218560_0 *a1, struct s_145218560_1 *a2)
{
    void *v1;
    uint8_t v2;
    struct s_145218560_33 *v3;
    struct s_1401ef860_0 *v4;
    struct s_145218560_34 *v5;

    if (a2 != NULL) {
        return a2->f0x18_64;
    }
    v1 = *(ptr_u *)(a1->f0x38_64 + 152);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 != NULL) {
        v4 = (struct s_1401ef860_0 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_145218560_34 *)sub_1401ef860(v4, &g_1467214f0);
            if (v5 != NULL) {
                a2 = (struct s_145218560_1 *)v5->f0x8_64;
                return a2->f0x18_64;
            }
        }
    }
    return 0;
}
