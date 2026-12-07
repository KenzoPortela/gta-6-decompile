#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454102c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_145177af0.h"

void sub_1454102c0(void *a1, uint32_t a2, struct s_1454102c0_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    struct s_1454102c0_32 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = *(ptr_u *)(a1 + 8);
        if (v2->f0x38_64 == 0) {
            sub_145177b80(v2);
        } else {
            v3 = a3->f0x0_64;
            v4 = a3->f0x8_64;
            if (v3 == 0) {
                ((fn_t)v4)();
            } else {
                ((fn_t)v4)(v3, a1);
            }
        }
        a1 = a1 + 40;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
