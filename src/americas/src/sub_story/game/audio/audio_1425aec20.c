#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aec20.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"

void sub_1425aec20(struct s_1425aec20_0 *a1, double a2, double a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    double v5;

    v1 = a1->f0x410_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 4;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1 + v3;
        v5 = *(double_u *)(v4 + 16);
        if (a2 >= v5 && v5 - a2 + *(double_u *)(v4 + 24) > a3) break;
        if (v5 > a2 && *(double_u *)(v4 + 24) >= a3) {
            return;
        }
        v3 = v3 + 16;
        if (v2 == v3) {
            return;
        }
    }
    return;
}
