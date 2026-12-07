#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"

void sub_142e32d90(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9;
    struct s_142e32d90_32 *v2;
    void *v7;
    struct s_142e32d90_33 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    v6 = v4 & 0x7fe0000;
    if (v6 != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142e32d90_33 *)sub_145299740(*(uint32_u *)(v7 + v3 * v2->f0x8_32 + 156));
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if (((uint8_t)v9 & 2) != 0) {
            v8->f0x10_32 = v9 & 0xfffffffd;
            if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
                ((fn_t)v8->f0x30_64)((void *)v8 + 24, 1, v6, v5); return;
            }
        }
    }
    return;
}
