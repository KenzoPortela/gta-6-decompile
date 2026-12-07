#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d4b90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int32_t sub_1422d4b90(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4;
    struct s_1422d4b90_32 *v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 << 3;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a1 + v3);
            if (v5->f0xc48_32 == a3) {
                v1 = v4 + 1;
                *(ptr_u *)(a4 + ((int64_t)v4 << 3)) = v5;
                if (v4 > 6) {
                    return v1;
                }
                v4 = v1;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = v4;
    }
    return v1;
}
