#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80360.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

void sub_140b80360(struct s_140b80380_0 *a1, uint64_t a2)
{
    do {
        sub_140b80380(a1);
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}

void sub_140b80380(struct s_140b80380_0 *a1)
{
    struct s_140b80380_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_140b80380_33 *v6;
    void *v8;

    v1 = (struct s_140b80380_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = a1->f0x38_64;
        v3 = v1->f0x8_64;
        if (v2 >= v3) {
            a1->f0x38_64 = v3;
            return;
        }
        v4 = v2 + 1;
        a1->f0x38_64 = v4;
        v5 = a1->f0x28_64;
        if ((int64_t)v5 < 0) {
            return;
        }
        v6 = (struct s_140b80380_33 *)a1->f0x20_64;
        v7 = v6->f0x8_64;
        if (v5 < v7 && (int64_t)v5 < (int64_t)v7 && (v8 = v6->f0x0_64 + v5 * 24, v4 >= *(uint64_u *)(v8 + 8) + *(uint64_u *)v8)) {
            a1->f0x28_64 = v5 + 1;
        }
        return;
    }
    v3 = *(uint64_u *)8;
    a1->f0x38_64 = v3;
    return;
}
