#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402338e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

void sub_1402338e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1402338e0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0x8_64 != 0) {
            VCALL(v3, 1)(v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
