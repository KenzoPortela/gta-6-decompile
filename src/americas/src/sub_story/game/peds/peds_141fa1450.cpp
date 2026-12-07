#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa1450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t class_1462215f0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141fa1450_32 *v3;
    struct s_141fa1450_33 *v6;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 337;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 337;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 337;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 337;
    }
    v6 = (struct s_141fa1450_33 *)sub_144ef6110(a2->f0x9c_32);
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return 479;
    }
    if (v6 != NULL) {
        if (sub_144f81f90(v6->f0x128_32) != 0) {
            return 479;
        }
    }
    if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    return 486;
}
