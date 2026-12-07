#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420446d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464fcb90::vf4(struct s_1400fabc0_1 *a2)
{
    struct s_140217560_1 *v1;
    struct s_1420446d0_33 *v2;
    struct s_1420446d0_34 *v3;
    uint32_t v4, v7, v9;
    struct s_14167d380_1 *v5;
    uint64_t v6, v11, v12;
    bool v8;
    uint8_t v10, v13, v15, v16;
    void *v14;
    uint8_t local_58[24];

    v1 = (struct s_140217560_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_1420446d0_33 *)sub_14047ce60(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v3 = (struct s_1420446d0_34 *)sub_144f96a30(a2->f0xf8_64);
    if (v1 == NULL || v2 == NULL || v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x14_32;
    if (v4 == -1) {
        return 0;
    }
    v5 = (struct s_14167d380_1 *)sub_140565290(v2->f0x9c_32, v4);
    if ((((void *)v5 == v1) | (v5 == NULL)) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
    }
    v6 = sub_14167d380(v1, v5, ((struct s_14167d380_2 *)(local_58)));
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    v7 = v3->f0x10_32;
    v8 = v7 == -1;
    if (v8) {
        v9 = 0xffffffff;
        v10 = this->f0x18_8 ^ 1;
    } else {
        v11 = sub_1450e1790(v2, v7);
        if (v11 == 0) {
            v12 = v11;
            v9 = 0xffffffff;
            v13 = 0;
            v11 = __clobbered_rcx;
        } else {
            v12 = sub_1450e1760(((void *)(v11)), 0, 0xffffffff);
            if ((uint32_t)v12 == -1) {
                v9 = 0xffffffff;
                v13 = 0;
            } else {
                v14 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140565290)(v2->f0x9c_32, (uint32_t)v12, 255);
                v11 = __clobbered_rcx;
                v9 = v12;
                v13 = v14 != NULL;
                v12 = (uint64_t)v14;
            }
        }
        v15 = this->f0x18_8 ^ 1;
        v16 = v8 | v15 | ((v9 == v4) | v13);
        if (v16 == 0) {
            return sub_1413e6420(v1, v2, 0x1021fdfc, v7);
        }
        v6 = (v12 & 0xffffffffffffff00) | v16;
        v10 = v15;
    }
    return (v6 & 0xffffffffffffff00) | (((v9 == v4) | v8) & v10);
}
