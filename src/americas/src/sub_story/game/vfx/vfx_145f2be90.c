#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2be90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"

void sub_145f2be90(struct s_145f2be90_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_1411c89d0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v2 + 24) = 0;
    }
    return;
}
