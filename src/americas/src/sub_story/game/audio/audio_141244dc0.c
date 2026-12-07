#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141244dc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

void sub_141244dc0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141244dc0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_141244dc0_33 *v7;
    uint32_t local_3c;

    v1 = (struct s_141244dc0_32 *)sub_144e681d0(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x304_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (void *)v1->f0x308_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v4 + v6);
        sub_140019da0(*(uint32_u *)(v7->f0x10_64 + 12), &local_3c);
        if (local_3c == a3) break;
        v6 = v6 + 8;
        if (v5 == v6) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = v7->f0x20_32;
    *(uint32_u *)a1 = v2;
    return;
}
