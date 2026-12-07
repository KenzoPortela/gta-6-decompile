#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"

void sub_141f82a60(struct s_141f82a60_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v5, v6;
    void *v2, *v4;
    uint16_t v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_140277970(a1->f0x9c_32) == 0) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = a3 + v1 * 1232;
        v3 = *(uint16_u *)(v2 + 1182);
        if (v3 == 0) goto continue_b10;
        v4 = *(ptr_u *)(v2 + 1152);
        v5 = (uint32_t)v3 << 6;
        v6 = 0;
        do {
            if ((uint32_t)sub_1451ee010(*(uint64_u *)(v4 + v6 + 32)) == 0) {
                *(uint8_t *)a4 = 1;
                return;
            }
            v6 = v6 + 64;
        } while (v5 != v6);
    continue_b10:
        v1 = v1 + 1;
    } while (v1 != (uint32_t)a2);
    return;
}
