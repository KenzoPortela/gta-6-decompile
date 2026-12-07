#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c8bc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14592e4a0.h"

void sub_1440c8bc0(struct s_1440c8bc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1440c8bc0_32 *v2;
    void *v4;
    struct s_1440c8bc0_33 *v5, *v6;

    v1 = a1->f0x588_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x580_64 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_1440c8bf3;
        sub_14592e4a0(a1, (void *)v2 + 8);
        v3 = a1->f0x588_32;
        if (v3 == 0) break;
        v4 = (void *)(a1->f0x580_64 + ((uint64_t)(a2 % v3) << 3));
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) break;
        if (v5->f0x0_32 != a2) {
            for (;;) {
                v6 = (struct s_1440c8bc0_33 *)v5->f0x18_64;
                if (v6 == NULL) {
                    return;
                }
                if (v6->f0x0_32 != a2) {
                    v5 = v6;
                } else {
                    break;
                }
            }
            v4 = (void *)v5 + 24;
            v5 = v6;
        }
        *(uint64_u *)v4 = v5->f0x18_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
        a1->f0x590_32 = a1->f0x590_32 - 1;
        break;
    continue_1440c8bf3:
        v2 = (struct s_1440c8bc0_32 *)v2->f0x18_64;
    }
    return;
}
