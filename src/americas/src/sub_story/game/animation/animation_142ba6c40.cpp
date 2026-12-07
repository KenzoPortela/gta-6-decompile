#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"

void *class_14633c140::vf17(void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_142ba6c40_32 *v3;
    struct class_1463ce850 *v7;

    v1 = this->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return a2;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return a2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            v7 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v7->vt->vf83(v7, a2, v6 + (uint32_t)v2 * v3->f0x8_32, a3);
            return a2;
        }
    }
    *(uint64_u *)a2 = 0xffffffff00000000;
    return a2;
}
