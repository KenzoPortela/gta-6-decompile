#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

int32_t sub_14210e660(struct class_146663950 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v7, v8, v11;
    uint64_t v4, v9;
    struct s_14210e660_33 *v5;
    struct s_14210e660_32 *v6;
    struct s_14210e660_34 *v10;
    uint8_t local_48[24];

    v1 = a1->f0x1b8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 2) != 0) {
        return v2;
    }
    v3 = a1->f0x140_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_14210e660_33 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_1450e1860(v5, a2) == 0) {
        if ((v1 >> 21) & 1 || (a1->f0x1cb_8 & 0x40) != 0) {
            return v2;
        }
    } else {
        v9 = sub_144eb3780(v5->f0x9c_32);
        if (v9 == 0) {
            return v2;
        }
        v10 = (struct s_14210e660_34 *)sub_144db6390(v9 + 64, a2);
        if (v10 == NULL) {
            return v2;
        }
        v11 = v10->f0x9c_32;
        if ((uint8_t)sub_1409f52e0(v11) != 0) {
            return v2;
        }
        if ((uint8_t)sub_1453b2fd0(v11, 0, 0) != 0) {
            return v2;
        }
        if ((uint8_t)sub_1414e24a0(v11) != 0) {
            return v2;
        }
        *(uint64_u *)&local_48[16] = a1->f0x1c8_64;
        *(uint128_t *)local_48 = *(uint128_u *)&a1->f0x1b8_32;
        if ((uint8_t)sub_14167d290(a1->f0x10_64, v10, local_48) != 0) {
            return v2;
        }
    }
    return 0;
}
