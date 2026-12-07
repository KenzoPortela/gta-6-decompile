#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141830f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"

void sub_141830f70(uint32_t a1)
{
    struct s_141830f70_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v4 + v2 * v1->f0x8_32)))->class_14633e180__vf79_off1(); return;
            }
        }
    }
    return;
}
