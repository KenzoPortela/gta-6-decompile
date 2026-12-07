#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c3d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6560.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/task/ai_143693e70.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_14649d9c0::vf50(void *a2)
{
    struct s_1436c3d20_32 *v1;
    struct s_1436c3d20_33 *v2;
    uint32_t v3, v4;
    struct s_142ee6560_0 *v5;
    struct s_1436c3d20_34 *v6;
    struct s_1436c3d20_36 *v7;
    struct s_1436c3d20_37 *v8;
    struct s_1436c3d20_38 *v9;
    uint16_t v10;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = (struct s_1436c3d20_33 *)sub_144f200a0(this->f0x58_32);
    if (v2 == NULL) {
        v3 = 55;
    } else {
        if ((uint8_t)sub_1436003b0(v2->f0x9c_32, 22) == 0) {
            return 895;
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144edcbf0)(v1, 22)   == 0) {
            return 229;
        }
        v4 = v1->f0x9c_32;
        v5 = (struct s_142ee6560_0 *)sub_1450ab0d0(v4);
        if (v5 == NULL) {
            v3 = 308;
        } else {
            v6 = (struct s_1436c3d20_34 *)sub_141515520(v4);
            if (v6 == NULL) {
                v3 = 229;
            } else {
                v7 = ((struct s_1436c3d20_36 *)(*(ptr_u *)(((char *)(sub_144eaa5a0(v6->f0x9c_32))) + 40)));
                if (v7 == NULL) {
                    return 1;
                }
                v8 = (struct s_1436c3d20_37 *)v7->f0x28_64;
                if (v8 == NULL) {
                    return 1;
                }
                v9 = (struct s_1436c3d20_38 *)v8->f0x10_64;
                v10 = v9->f0x348_32;
                if (((uint8_t)v10 & 0x10) != 0) {
                    if ((v10 >> 10) & 1) {
                        return 1;
                    }
                } else {
                    if ((v10 >> 10) & 1) {
                        return 1;
                    }
                    if ((v9->f0x34c_32 & 0x20) == 0) {
                        return 1;
                    }
                }
                if ((uint8_t)sub_142ee6560(v5) != 0) {
                    return 229;
                }
                v3 = 1;
            }
        }
    }
    return v3;
}
