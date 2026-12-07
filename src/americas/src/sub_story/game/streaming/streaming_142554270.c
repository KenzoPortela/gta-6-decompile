#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142554270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1425543a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_142554270(struct s_142554270_0 *a1)
{
    struct s_142554270_32 *v1, *v9;
    struct s_142554270_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142554270_34 *v4;
    void *v7, *v8;
    uint8_t local_48[10];
    uint8_t local_38[32];

    v1 = (struct s_142554270_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_142554270_33 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xdf;
        }
    }
    v3 = a1->f0x48_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + v5 * v4->f0x8_32;
                    if ((uint8_t)sub_144dd11b0(*(uint32_u *)(v8 + 156)) != 0) {
                        *(ptr_u *)local_38 = local_48;
                        *(ptr_u *)&local_38[8] = (void *)sub_1425543a0;
                        *(ptr_u *)local_48 = v8;
                        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                        *(uint16_u *)&local_48[8] = 36;
                        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_38);
                        if (a1->f0x88_64 == 0) {
                            *(uint128_t *)((void *)a1 + 144) = 0;
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_140004b40(&g_14abbf350);
    v9 = (struct s_142554270_32 *)a1->f0x88_64;
    if (v9 != NULL) {
        sub_1452dfd90(v9, (void *)a1 + 136);
    }
    a1->f0x88_64 = 0;
    sub_144d9dab0(&g_14abbf350);
    *(uint128_t *)((void *)a1 + 144) = 0;
    return;
}
