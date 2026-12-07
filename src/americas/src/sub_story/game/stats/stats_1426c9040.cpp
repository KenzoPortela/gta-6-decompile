#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c9040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/control/control_1426b9140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"

int32_t class_1462638b0::vf55(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6;
    struct s_1426c9040_32 *v3;
    struct s_1426c9040_33 *v8;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
    if (a2 == NULL || v6 == 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if (v6 != ((uint64_t)(sub_14512aa90(a2, ((void *)(__noarg)), ((void *)(__noarg)), __noarg)))) {
        v7 = a2->f0x9c_32;
        if (v6 != ((uint64_t)(sub_1409ebe80(v7)))) {
            v8 = (struct s_1426c9040_33 *)sub_144dd7540(v7);
            if (v8 != NULL) {
                if (v8->f0x8f8_64 != v6) {
                    return 74;
                }
            }
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
