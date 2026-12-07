#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458355d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

void sub_1458355d0(void *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    sub_140004b40(&g_149ab15c8);
    if (a2 > 31) {
        sub_144d9dab0(&g_149ab15c8); return;
    }
    if ((uint8_t)sub_1454579f0(a1) != 255) {
        sub_144d9dab0(&g_149ab15c8); return;
    }
    v1 = a2;
    if (a1 != NULL) {
        v2 = *(ptr_u *)(g_149ab14c8 + (v1 << 3));
        if (v2 != NULL) {
            sub_145835640(a1 + 8, v2 + 8);
        }
    }
    *(ptr_u *)(g_149ab14c8 + (v1 << 3)) = a1;
    sub_144d9dab0(&g_149ab15c8); return;
}

void sub_145835640(struct s_145835640_0 *a1, struct s_145835640_1 *a2)
{
    struct s_145835640_32 *v1, *v3;
    struct s_145835640_0 *v2;

    if (a2->f0x10_64 == 0) {
        return;
    }
    do {
        v1 = (struct s_145835640_32 *)a2->f0x0_64;
        sub_1458356b0(a2, v1);
        if (v1 == NULL) continue;
        v2 = (struct s_145835640_0 *)atomic_cas64((uint64_t)&v1->f0x20_64, 0, (uint64_t)a1);
        if (-(uint64_t)v2 != 0) continue;
        v3 = (struct s_145835640_32 *)a1->f0x8_64;
        if (v3 != NULL) {
            v3->f0x10_64 = (uint64_t)v1;
            v1->f0x18_64 = a1->f0x8_64;
            a1->f0x8_64 = (uint64_t)v1;
            if (a1->f0x0_64 != 0) {
                a1->f0x10_64 = a1->f0x10_64 + 1;
                continue;
            }
            a1->f0x0_64 = (uint64_t)v1;
        } else {
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x0_64 = (uint64_t)v1;
        }
        a1->f0x10_64 = a1->f0x10_64 + 1;
    } while (a2->f0x10_64 != 0);
    return;
}
