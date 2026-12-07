#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350cf0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5ed0.h"
#include "americas/src/sub_story/game/scene/scene_1423accd0.h"
#include "americas/src/sub_story/game/scene/scene_1423ad1c0.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"

void sub_142350ba0(struct s_142350ba0_0 *a1, struct s_142350ba0_1 *a2)
{
    void *v1;
    int32_t v2;
    uint32_t local_34;
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[6];

    sub_1423c1ab0(local_24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   == 0) {
        return;
    }
    sub_142397c00(local_28);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_28)   != 0) {
        return;
    }
    sub_142390ca0(local_2c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_2c)   == 0) {
        return;
    }
    local_34 = 0;
    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_14237a0b0(local_30);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_30)   == 0) {
        return;
    }
    *(uint32_u *)local_20 = 7;
    *(uint16_u *)&local_20[4] = 0xff01;
    VCALL(v1, 10)(v1, &local_34, 4, 11, local_20);
    v2 = local_34;
    if (v2 > 110844762) {
        if (v2 == 110844763) {
            sub_14220f510();
        } else if (v2 == 1095728323) {
            a1->f0x1c45_8 = 1;
        } else if (v2 == 1523818302) {
            sub_1423ad1c0((void *)a1 + 128);
        }
    } else if (v2 == -1519189945) {
        sub_142350cf0(0);
    } else if (v2 == -1056931038) {
        sub_1423accd0((void *)a1 + 128);
    } else if (v2 == -951567196) {
        sub_1423a70b0((void *)a1 + 128);
    }
    return;
}
