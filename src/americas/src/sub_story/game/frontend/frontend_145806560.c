#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_145806560(struct s_145806560_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_145806560_32 *v4;
    struct s_145806560_33 *v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_b7;
        v5 = (struct s_145806560_33 *)sub_144e591d0(v4->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x40_32 = 0x3f800000;
        }
    continue_b7:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
