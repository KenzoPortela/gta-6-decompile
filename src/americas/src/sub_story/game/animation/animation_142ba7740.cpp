#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba7740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"

int8_t class_14633c140::vf36(uint32_t a2)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9, v11;
    uint8_t v3;
    struct s_142ba7740_32 *v4;
    struct class_1463d1380 *v10;

    v1 = this->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        return v3 & (uint8_t)v1;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        return v3 & (uint8_t)v1;
    }
    v5 = v1 >> 22;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v5) {
        v3 = 0;
        return v3 & (uint8_t)v5;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        v3 = 0;
        return v3 & (uint8_t)v7;
    }
    v8 = v4->f0x0_64;
    if (v8 == 0) {
        v3 = 0;
        return v3 & (uint8_t)v7;
    }
    v9 = (uint32_t)v2 * v4->f0x8_32;
    v10 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v11 = v10->vt->vf33(v10, v8 + v9, a2, v9);
    v3 = 1;
    return v3 & (uint8_t)v11;
}
