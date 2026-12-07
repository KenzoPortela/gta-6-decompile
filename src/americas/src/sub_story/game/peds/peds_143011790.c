#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143011790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9b0.h"
#include "americas/src/sub_story/game/peds/peds_143011870.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

uint64_t sub_143011790(struct s_143011790_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_143011790_33 *v4;
    void *v7;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a1->f0x9c_32;
    v2 = sub_141fee9b0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if ((uint8_t)sub_144e72580(v1) != 0) {
        v3 = *(uint32_u *)(sub_145226dc0(v1) + 1636);
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v2 = sub_144f68b50(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
                        if ((uint8_t)v2 == 0) {
                            return v2;
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_143011870;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v2 = sub_1402e5b80(4, local_38);
    return v2;
}
