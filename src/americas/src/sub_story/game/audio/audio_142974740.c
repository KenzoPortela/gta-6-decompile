#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142974740.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142974740(struct s_142974740_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_142974740_32 *v2;
    struct s_141162530_0 *v3;
    void *v5;
    struct s_142974740_33 *v6, *v7;

    v1 = a1->f0x58_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x50_64 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_14297476d;
        v3 = (struct s_141162530_0 *)v2->f0x8_64;
        if (v3 == NULL) {
            v4 = v1;
        } else {
            sub_141162530(v3);
            v4 = a1->f0x58_32;
        }
        if (v4 == 0) break;
        v5 = (void *)(a1->f0x50_64 + ((uint64_t)(a2 % v4) << 3));
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) break;
        if (v6->f0x0_32 != a2) {
            for (;;) {
                v7 = (struct s_142974740_33 *)v6->f0x10_64;
                if (v7 == NULL) {
                    return;
                }
                if (v7->f0x0_32 != a2) {
                    v6 = v7;
                } else {
                    break;
                }
            }
            v5 = (void *)v6 + 16;
            v6 = v7;
        }
        *(uint64_u *)v5 = v6->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
        a1->f0x60_32 = a1->f0x60_32 - 1;
        break;
    continue_14297476d:
        v2 = (struct s_142974740_32 *)v2->f0x10_64;
    }
    return;
}
