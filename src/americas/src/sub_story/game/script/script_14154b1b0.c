#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154b1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_14154b250.h"

void sub_14154b1b0(struct s_14154b1b0_0 *a1, struct s_14154b250_1 *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14154b1b0_32 *v3;

    v1 = a1->f0x29c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            return;
        }
        a2 = (struct s_14154b250_1 *)VCALL(a3, 11)(a3);
        if (a2 == NULL) {
            return;
        }
    }
    sub_14154b250(a1, a2); return;
}
