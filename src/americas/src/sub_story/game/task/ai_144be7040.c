#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int8_t sub_144be7040(struct s_144be7040_0 *a1)
{
    uint32_t v1, v6;
    struct s_144be7040_34 *v2;
    struct s_1452cd0d0_0 *v3;
    uint64_t v4, v7;
    struct s_140a3ffd0_0 *v5;
    struct s_144be7040_32 *v8;
    struct s_144be7040_33 *v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        v2 = (struct s_144be7040_34 *)sub_144da10f0(v1);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_145268800(a1) != 0) {
            v3 = (struct s_1452cd0d0_0 *)sub_145311f50(v1);
            if (v3 != NULL) {
                v4 = sub_1452cd0d0(v3);
                if (v4 != 0) {
                    return 1;
                }
            }
        }
        v5 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v2->f0x650_64, 18);
        if (v5 != NULL) {
            if ((uint8_t)sub_140f038b0(v5) != 0) {
                v6 = *(uint32_u *)(sub_140a3ffd0(v5) + 40);
                v7 = sub_144f200a0(v6);
                if (v7 != 0) {
                    return 1;
                }
            }
        }
    } else {
        v8 = (struct s_144be7040_32 *)sub_144da6540(v1);
        if (v8 != NULL) {
            v9 = (struct s_144be7040_33 *)v8->f0x10c8_64;
            if (v9 != NULL) {
                return sub_14501bbd0(v9->f0xfc0_32, v9->f0x1010_8);
            }
        }
    }
    return 0;
}
