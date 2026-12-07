#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141472d20.h"
#include "americas/src/sub_story/game/physics/physics_140999470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_141472d20(struct s_141472d20_0 *a1, struct s_141472d20_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    struct s_141472d20_32 *v5, *v6;

    if (__builtin_expect(!!(a2 == NULL || a2->f0x100_8 != 0), 0)) {
        return;
    }
    v1 = a1->f0x78_32;
    if (v1 == 0) {
        v2 = (void *)a1 + 48;
        VCALL(a2, 0)(a2, 0);
        sub_144ea5b80(v2, a2); return;
    }
    v3 = a2->f0xfc_32;
    v4 = (void *)(a1->f0x70_64 + ((uint64_t)(v3 % v1) << 3));
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v2 = (void *)a1 + 48;
        VCALL(a2, 0)(a2, 0);
        sub_144ea5b80(v2, a2); return;
    }
    if (__builtin_expect(!!(v3 != v5->f0x0_32), 0)) {
        for (;;) {
            v6 = (struct s_141472d20_32 *)v5->f0x10_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v2 = (void *)a1 + 48;
                VCALL(a2, 0)(a2, 0);
                sub_144ea5b80(v2, a2); return;
            }
            if (v3 != v6->f0x0_32) {
                v5 = v6;
            } else {
                break;
            }
        }
        v4 = (void *)v5 + 16;
        v5 = v6;
    }
    *(uint64_u *)v4 = v5->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
    a1->f0x80_32 = a1->f0x80_32 - 1;
    v2 = (void *)a1 + 48;
    VCALL(a2, 0)(a2, 0);
    sub_144ea5b80(v2, a2); return;
}
