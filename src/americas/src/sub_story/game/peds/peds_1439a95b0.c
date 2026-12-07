#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a95b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/peds/peds_14282f030.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_1439a95b0(struct s_1439a95b0_0 *a1)
{
    void *v1, *v2, *v8, *v9;
    struct s_1439a95b0_32 *v3;
    uint32_t v4, v6, v7, v10;
    struct s_1439a95b0_33 *v5;
    struct s_1439a95b0_34 *v11;
    struct s_1439a95b0_35 *v12;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14124cee0(a1);
    sub_140cde330(v1, 1);
    v2 = v1 + 156;
    v3 = (struct s_1439a95b0_32 *)sub_144f03110(*(uint32_u *)v2);
    if (v3 != NULL) {
        v4 = v3->f0x50_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v8 + v6 * v5->f0x8_32;
                        v10 = *(uint32_u *)(v9 + 156);
                        if ((uint8_t)sub_144e52850(v10) != 0) {
                            sub_1457d1ec0(&g_146ddf668, 1, 1628, 0x3e6c0ffa);
                        } else if ((uint8_t)sub_144ef4010(v9) == 0) {
                            sub_14282f030(v10);
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_1439a95b0_34 *)sub_144dd7540(*(uint32_u *)v2);
    if (v11 != NULL) {
        v12 = (struct s_1439a95b0_35 *)v11->f0x8e8_64;
        if (v12 != NULL) {
            v11 = (struct s_1439a95b0_34 *)sub_144ef4010(v12);
            if ((uint8_t)(uint64_t)v11 == 0) {
                return sub_14282f030(v12->f0x9c_32);
            }
        }
    }
    return (uint64_t)v11;
}
