#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142458920.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055b30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

int8_t class_1461da040::vf22()
{
    struct s_142458920_32 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint64_t local_38;

    v1 = ((struct s_140055c30_32 *)(*(ptr_u *)&g_14ab5cdf8));
    v2 = (struct s_1451fcd90_0 *)v1->f0xc70_64;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0) {
        if (v2 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (v7 < 0x2e5ecbda) {
                    v4 = v6 + 1;
                } else {
                    if (v7 == 0x2e5ecbda) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_38)), v2, v1->f0xc7c_32, v6);
                        goto L_b10;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_38 = 0xffffffffffffffff;
L_b10:
    this->f0x1f8_64 = local_38;
    this->f0x94_32 = 2;
    return 1;
}
