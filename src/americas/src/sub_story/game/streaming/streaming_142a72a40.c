#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72a40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"

void sub_142a72a40(struct s_142a72a40_0 *a1, struct s_142a72a40_1 *a2)
{
    struct s_142a72a40_32 *v1;
    void *v2, *v3;

    if (a2->f0xc_32 != 0) {
        v2 = (void *)a2->f0x10_64;
        v1 = (struct s_142a72a40_32 *)a1->f0x0_64;
        do {
            v3 = *(ptr_u *)v2;
            VCALL(v3, 19)(v3, a1->f0x8_64, v1->f0x218_32);
            v2 = v2 + 8;
        } while ((uint64_t)v2 != ((uint64_t)a2->f0xc_32 << 3) + a2->f0x10_64);
    }
    return;
}
