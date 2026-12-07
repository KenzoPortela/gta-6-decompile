#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178e580.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

int32_t sub_14178e580(struct s_14178e580_0 *a1)
{
    uint32_t v1, v2, v3;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (a1 == NULL) {
        return 4;
    }
    v1 = a1->f0x228_32;
    if (v1 == 0xa4717899) {
        return 1;
    }
    if (v1 == 0x323a9da3) {
        return 2;
    }
    v2 = *(uint32_u *)(a1->f0x250_64 + 8);
    sub_140019da0(v2, &local_14);
    if (local_14 != 0xb4ebce9) {
        sub_140019da0(v2, &local_18);
        if (local_18 != 0x25dda17d) {
            sub_140019da0(v2, &local_1c);
            if (local_1c != 0x86dc224c) {
                v3 = 4;
            } else {
                v3 = 3;
            }
            return v3;
        }
    }
    return 0;
}
