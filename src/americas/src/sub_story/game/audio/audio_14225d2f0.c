#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225d2f0.h"

int8_t sub_14225d2f0(struct s_14225d2f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v6;
    uint8_t v4;
    struct s_14225d2f0_32 *v5;

    v1 = a1->f0x143c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1440_64;
        v3 = 1;
        v4 = 1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3) - 8);
            if (v5 != NULL && v5->f0x48_32 == 7 && v5->f0x52_8 == 1 && (a1->f0x1454_32 & 0x80) != 0 && v5->f0x50_8 != 0) break;
            v4 = v3 < v1;
            v6 = v3 + 1;
            if (v3 == v1) {
                return v4 & 1;
            }
            v3 = v6;
        }
    } else {
        v4 = 0;
    }
    return v4 & 1;
}
