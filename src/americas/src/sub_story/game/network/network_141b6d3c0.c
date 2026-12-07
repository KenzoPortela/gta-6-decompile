#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b6d3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/network_14586fa20.h"
#include "americas/src/sub_story/game/frontend/frontend_14586faa0.h"

int8_t sub_141b6d3c0(struct class_1463c9130 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct class_1462e6510 *v2;
    struct s_141b6d3c0_32 *v3;
    struct class_1462e6510 *v7;
    struct s_141b6d3c0_33 *v8;
    uint64_t v11;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct class_1462e6510 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x37c_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct class_1462e6510 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    if ((a1->f0x4f8_8 & 8) == 0) {
        if (v2 != NULL) {
            sub_1412160d0(v2, 0, 1);
        }
        if (v7 != NULL) {
            sub_1412160d0(v7, 0, 1);
        }
        sub_14586faa0(a1);
        sub_14586fa20(a1);
        a1->f0x4f8_8 = a1->f0x4f8_8 | 8;
    }
    v11 = sub_141b6d500(a1);
    if ((uint8_t)v11 == 0) {
        return 0;
    }
    if (v2 != NULL) {
        v11 = class_1462e6510__vf81(v2);
        if ((uint8_t)v11 == 0) {
            return 0;
        }
    }
    if (v7 != NULL) {
        v11 = class_1462e6510__vf81(v7);
        if ((uint8_t)v11 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141b6d500(struct class_1463c9130 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if ((a1->f0x500_8 & 1) == 0) {
        if (a1->f0x404_32 != 0) {
            sub_140004b40(&g_147f0a460);
            sub_1412c6740();
            v1 = sub_1412c68b0(a1->f0x404_32, 7);
            sub_144d9dab0(&g_147f0a460);
            return v1;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
