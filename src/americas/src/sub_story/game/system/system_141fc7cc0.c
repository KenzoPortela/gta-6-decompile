#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7cc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t sub_141fc7cc0(uint32_t a1, struct s_141fc7cc0_1 *a2)
{
    int32_t v1;
    struct s_141fc7cc0_32 *v2;
    bool v3;
    uint32_t v4, v6, v7, v8;
    struct s_141fc7cc0_33 *v5;
    uint32_t local_1c;

    sub_140019da0(a1, &local_1c);
    v1 = local_1c;
    if (v1 > 670194701) {
        if (v1 == 670194702 || v1 == 1285486694) {
            return 1;
        }
    } else if (v1 == -822986661 || v1 == 590729953) {
        return 1;
    }
    v2 = (struct s_141fc7cc0_32 *)sub_1452f7180(a1);
    v3 = a2 != NULL;
    if (v3) {
        if ((a2->f0x53_8 & 0x20) != 0) {
            return 0;
        }
        if (v2 == NULL) {
            return 2;
        }
        v4 = *(uint32_u *)(v2->f0x10_64 + 840);
    } else {
        if (v2 == NULL) {
            return 2;
        }
        v5 = (struct s_141fc7cc0_33 *)v2->f0x10_64;
        v6 = v5->f0x348_32;
        if (((uint8_t)v6 & 0x10) != 0 || (v5->f0x34c_8 & 0x20) != 0) {
            return 0;
        }
        v4 = v6;
    }
    if ((v4 & 0x30000) != 0) {
        return 0;
    }
    v7 = v4 & 0x80000;
    v8 = v7 == 0;
    if (v3 || v7 != 0) {
        return v8;
    }
    if ((v4 >> 23) & 1) {
        return 1;
    }
    return 2;
}
