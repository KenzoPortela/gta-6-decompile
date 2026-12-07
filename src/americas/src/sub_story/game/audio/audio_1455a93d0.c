#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a93d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_1455a93d0(struct s_1455a93d0_0 *a1, struct s_144f64640_0 *a2)
{
    struct s_1455a93d0_0 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;

    if (a1->f0xdb0_32 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        sub_144f64ac0(a2, *(uint16_u *)(a1->f0xda0_64 + (v2 << 1)), v1);
        v3 = a1->f0xdb0_32;
        v2 = v2 + 1;
        v1 = (void *)v1 + 32;
    } while (v2 < v3);
    if (v3 != 0) {
        v4 = (void *)a1 + 1728;
        v5 = 0;
        do {
            sub_144f64580(a2, *(uint16_u *)(a1->f0xda0_64 + (v5 << 1)), v4);
            v5 = v5 + 1;
            v4 = v4 + 32;
        } while (v5 < a1->f0xdb0_32);
    }
    return;
}
