#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199cd20.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_14199cd70.h"

void sub_14199cd20(struct s_14199cd20_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = v1;
    for (;;) {
        if (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + (v2 << 3)) + 20) == (uint32_t)a2) {
            sub_14199cd70(a1, (uint32_t)v2);
            a2 = (uint32_t)a2;
        }
        v2 = v2 - 1;
        v4 = v3 - 1;
        if (v3 == 1) break;
        v3 = v4;
    }
    return;
}
