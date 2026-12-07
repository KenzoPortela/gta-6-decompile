#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14230a5d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/stats/stats_1458a9470.h"

void sub_14230a5d0(struct s_14230a5d0_0 *a1, void *a2)
{
    void *v1;
    struct s_14230a5d0_32 *v2;
    uint32_t local_2c;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    do {
        v2 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            local_2c = *(uint32_u *)a2;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, &local_2c)   != 0) {
                sub_1419e9bc0(v2);
                sub_1458a9470(a1, v1);
                VCALL(v2, 0)(v2, 1);
                continue;
            }
        }
        v1 = v1 + 8;
    } while ((uint64_t)v1 != ((uint32_t)a1->f0x8_16 << 3) + a1->f0x0_64);
    return;
}
