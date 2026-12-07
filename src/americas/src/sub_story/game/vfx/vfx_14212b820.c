#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14212b820.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"

void sub_14212b820(struct s_1402a36e0_0 *a1, struct s_14212b820_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14212b820_32 *v1;
    struct s_14212b820_33 *v2, *v3;
    uint32_t v4, v5;
    uint64_t local_18;

    v1 = (struct s_14212b820_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1402a3650(a1, a3, a5, &local_18) == 0) {
        return;
    }
    v2 = (struct s_14212b820_33 *)local_18;
    v1->f0x1f0_32 = v1->f0x1f0_32 | 1;
    v3 = (struct s_14212b820_33 *)v1->f0x1d0_64;
    if (v3 == v2) {
        return;
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_14212b820_33 *)v1->f0x1d0_64;
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v1->f0x1d0_64 = (uint64_t)v2;
    return;
}
