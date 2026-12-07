#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144528f80.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"

int8_t sub_144528f80(void *a1, int32_t a2)
{
    int64_t v1, v2, v5;
    struct s_144528f80_32 *v3;
    struct s_144528f80_33 *v4;

    if (a2 < 1) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    for (;;) {
        v4 = (struct s_144528f80_33 *)v3->f0x8_64;
        if (v4 != NULL && v4->f0x27a_8 != 0) break;
        v3 = (struct s_144528f80_32 *)v3->f0x10_64;
        if (v3 != NULL) continue;
        v5 = (int32_t)v2;
        do {
            v2 = v5 + 1;
            if (v2 >= v1) {
                return 0;
            }
            v3 = *(ptr_u *)(a1 + (v5 << 3) + 8);
            v5 = v2;
        } while (v3 == NULL);
    }
    return 1;
}
