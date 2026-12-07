#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bbfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140114060.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/peds/peds_143016130.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14629c4d0::vf55(struct s_1400016d0_33 *a2)
{
    struct s_1426bbfe0_32 *v1;
    uint32_t v2;
    struct s_1426bbfe0_33 *v3;
    struct s_1426bbfe0_34 *v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1426bbfe0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 4;
    } else {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            return 5;
        }
        v3 = (struct s_1426bbfe0_33 *)sub_145403e20(((struct class_14625ec90 *)(this)));
        if (v3 == NULL) {
            v2 = 19;
        } else {
            v4 = (struct s_1426bbfe0_34 *)sub_144fc0920(v3->f0x9c_32);
            if (a2 != NULL && this->f0x134_8 != 0) {
                if (v4 != NULL) {
                    if ((uint8_t)sub_1403d1eb0(v4->f0x14_32, ((void *)(v4->f0x18_64)), a2) != 0) goto L_b13;
                }
                if ((uint8_t)sub_144fc0ba0(v3, a2) == 0) {
                    if ((uint8_t)sub_144ef6160(a2) != 0 && v3->f0x30_8 == 2) {
                        if ((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(v3->f0x20_64)), v3->f0x9c_32) != 0) goto L_b13;
                    }
                    sub_1401331f0(&local_34, a2);
                    if (local_34 == 0) {
                        return 52;
                    }
                    sub_1401331f0(&local_38, a2);
                    if ((uint8_t)sub_140114060(v3->f0x9c_32, local_38) == 0) {
                        return 52;
                    }
                }
            }
        L_b13:
            if (v4 != NULL) {
                if ((v4->f0xe0_8 & 2) != 0) {
                    return 53;
                }
            }
            if (v3->f0x30_8 == 2) {
                local_3c = 0;
                if ((uint8_t)sub_143016130(v3, v1, &local_3c) == 0) {
                    return 28;
                }
            }
            v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v2;
}
