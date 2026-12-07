#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

void sub_141154cf0(uint32_t a1, struct s_141154cf0_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_141154cf0_32 *v2;
    struct s_141154cf0_33 *v3;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (struct s_141154cf0_32 *)a2->f0x28_64;
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    if (a1 == -1 || v2->f0x118_16 <= a1) {
        v1 = 0;
    } else {
        v3 = *(ptr_u *)(v2->f0x110_64 + ((uint64_t)a1 << 3));
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = v3->f0x20_32;
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}
