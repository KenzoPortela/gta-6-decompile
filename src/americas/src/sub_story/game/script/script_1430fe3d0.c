#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fe3d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_141740360.h"

void sub_1430fe3d0(struct s_1430fe3d0_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_141740360_0 *v5;
    void *v6;

    v1 = a1->f0x44_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x48_64 + v4 - 8);
        if (v5 != NULL && (uint64_t)v5 != a1->f0x50_64) {
            sub_141740360(v5);
            v6 = (void *)(a1->f0x48_64 + v4);
            memmove(v6 - 8, v6, v3 + ((uint64_t)a1->f0x44_32 << 3));
            a1->f0x44_32 = a1->f0x44_32 - 1;
        }
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return;
}
