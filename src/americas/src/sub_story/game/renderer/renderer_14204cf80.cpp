#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1465efc20::vf4(struct s_14204cf80_1 *a2)
{
    struct s_14204cf80_32 *v1;
    struct s_14204cf80_33 *v2;
    struct s_14204cf80_34 *v3;
    uint32_t v4, v5, v8;
    uint64_t v6;
    bool v7;

    v1 = (struct s_14204cf80_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204cf80_33 *)a2->f0x58_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 114) {
        v3 = (struct s_14204cf80_34 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = (struct s_14204cf80_33 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 114, 1);
        }
        if (v2 == NULL) {
            return 0;
        }
    }
    v4 = v2->f0xb18_32;
    if (v4 != 0) {
        v5 = (uint32_t)sub_140e5e560(v4);
        if (v5 != 1) {
            if (v5 == 3) {
                if ((int32_t)this->f0x10_32 > 2) {
                    v6 = 0;
                    goto L_b6;
                }
                v7 = (int32_t)this->f0x14_32 < 2;
            } else if (v5 == 2) {
                if ((int32_t)this->f0x10_32 > 1) {
                    v6 = 0;
                    goto L_b6;
                }
                v7 = (int32_t)this->f0x14_32 < 1;
            } else {
                if (v5 != 4) {
                    return 0;
                }
                v7 = (int32_t)this->f0x14_32 < 3;
            }
            if (!v7) {
                return 1;
            }
            v6 = 1;
        } else {
            if ((int32_t)this->f0x10_32 < 1) {
                return 1;
            }
            v6 = 1;
        }
    } else {
        v6 = 0;
    }
L_b6:
    if ((uint8_t)sub_1408fcff0(v2->f0x6a0_32) != 0) {
        v8 = (v6 & 0xffffffffffffff00) | 1;
    } else {
        v8 = 0;
    }
    return v8;
}
