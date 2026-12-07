#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438197d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c500.h"

void sub_1438197d0(struct s_1438197d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1438197d0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1438197d0_32 *)sub_14078c500(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a4 - 2;
    if (__builtin_expect(!!(v2 > 1), 1)) {
        if (a4 == 1) {
            a1->f0x810_32 = a2;
            a1->f0x814_32 = a3 + v1->f0xc_32;
        }
    } else {
        v3 = (void *)a1 + ((uint64_t)v2 << 3);
        *(uint32_u *)(v3 + 2072) = a2;
        *(uint32_u *)(v3 + 2076) = a3 + v1->f0xc_32;
    }
    return;
}
