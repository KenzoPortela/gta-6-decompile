#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143653a40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

void sub_143653a40(uint32_t a1, void *a2, struct s_143653a40_2 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_143653a40_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a2 + (v1 << 3);
        v3 = *(ptr_u *)v2;
        if (v3 != NULL && v3->f0x8_64 == a3->f0x8_64) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return;
        }
    }
    *(ptr_u *)v2 = a3;
    VCALL(v3, 0)(v3, 1, a3, v1); return;
}
