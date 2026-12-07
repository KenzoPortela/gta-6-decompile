#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140577040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_1405772b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

int32_t sub_140577040(void)
{
    uint32_t v1, v5, v6, v9;
    struct s_140577230_0 *v2;
    uint64_t v3, v4, v8;
    struct s_140577040_33 *v7;
    uint32_t local_18;
    uint32_t local_14;

    sub_1405770f0(&local_14);
    v1 = local_14;
    if ((uint16_t)v1 != 0x4000) {
        v2 = (struct s_140577230_0 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, (uint16_t)v1);
        if (v2 == NULL) {
            v3 = (uint64_t)&local_14;
        } else {
            local_18 = 0;
            v4 = sub_140577230(v2, &local_18);
            v5 = local_18;
            if ((uint32_t)v4 < (v5 < 3 ? v5 : 3)) {
                return 0;
            }
            v3 = (uint64_t)&local_18;
        }
    } else {
        v3 = (uint64_t)&local_14;
    }
    v6 = (v3 & 0xffffffffffffff00) | 1;
    if (v1 >= 0xffff0000) {
        return v6;
    }
    v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(v1 >> 16) << 3));
    if (v7 == NULL) {
        return v6;
    }
    v8 = sub_1405772b0(v7);
    v9 = v7->f0x18_32;
    if ((uint32_t)v8 >= (uint16_t)((uint16_t)v9 < 2 ? v9 : 2)) {
        return v6;
    }
    return 0;
}

void sub_1405770f0(void *a1)
{
    struct s_1405770f0_32 *v1;
    struct s_1405770f0_33 *v2;
    uint8_t v3;
    struct s_140577180_1 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)a1 = 0xffff4000;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405770f0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        v2 = (struct s_1405770f0_33 *)sub_144fc0880(v1);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = v2->f0xfa_8;
    if (v3 != 0 && (v3 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v3 & 0x1f)) & 1))) {
        if ((uint8_t)(v3 - 9) > 2) {
            return;
        }
        v4 = (struct s_140577180_1 *)&g_14a1e8a40;
    } else {
        if (v3 > 11) {
            return;
        }
        v4 = (struct s_140577180_1 *)&g_14a1e8a18;
    }
    sub_140577180(*(uint32_u *)(v2->f0x20_64 + 92), v4, a1); return;
}

void sub_140577180(uint32_t a1, struct s_140577180_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_140577180_32 *v2;
    uint64_t v3;
    struct s_140577180_33 *v4;
    uint16_t v5;
    uint32_t local_2c;

    if ((uint8_t)sub_14522f190(a2->f0x8_16) == 0) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140577180_32 *)a2->f0x20_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        v4 = (struct s_140577180_33 *)v2->f0x8_64;
        if (v4->f0x47_8 != 0) goto continue_b6;
        if (v2->f0x10_8 < 6) goto continue_b6;
        local_2c = 0xffffffff;
        if ((uint8_t)sub_14522ef70(v4, a1, &local_2c) != 0) {
            v5 = v2->f0x0_32;
            *(uint16_u *)a3 = v5;
            *(uint32_u *)a3 = ((uint32_t)sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, *(uint32_u *)(*(uint64_u *)(v2->f0x8_64 + 16) + (uint64_t)local_2c * 56)) << 16) | v5;
            break;
        }
    continue_b6:
        v2 = (void *)v2 + 24;
        v3 = v3 - 24;
    } while (v3 != 0);
    return;
}

int32_t sub_140577230(struct s_140577230_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    struct s_140577230_32 *v6;

    *(uint32_u *)a2 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = (struct s_140577230_32 *)sub_1400bf900(*(uint32_u *)(a1->f0x10_64 + v2));
            if (v6 != NULL) {
                v3 = v3 + (uint32_t)sub_1405772b0(v6);
                *(uint32_u *)a2 = *(uint32_u *)a2 + v6->f0x18_16;
                v5 = a1->f0xc_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) {
                return v3;
            }
            v2 = v2 + 56;
        }
    }
    return 0;
}
