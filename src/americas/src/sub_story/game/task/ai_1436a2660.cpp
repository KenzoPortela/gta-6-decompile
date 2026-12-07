#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141b8ae70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ead0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464e22b0::vf71(struct s_1401af510_1 *a2, struct s_1436a2660_2 *a3)
{
    uint32_t v1, v4, v5;
    struct s_1436a2660_33 *v2;
    struct s_1436a2660_32 *v3;
    uint64_t v6;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = this->f0x58_32;
    v2 = (struct s_1436a2660_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x0_64;
    if (v6 != 0) {
        v2 = (struct s_1436a2660_33 *)sub_14286ead0(((struct s_1400016d0_33 *)(a3->f0x0_64)), v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v2 = (struct s_1436a2660_33 *)a3->f0x8_64;
            if (v2->f0xf00_64 == 0) {
                return (uint64_t)v2;
            }
        }
        a2->f0x78_32 = 0xcd633fc6;
    }
    return (uint64_t)v2;
}
