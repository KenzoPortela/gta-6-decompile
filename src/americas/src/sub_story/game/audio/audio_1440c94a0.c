#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c94a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

int32_t sub_1440c94a0(struct s_1440c94a0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint8_t v2, v3, v5;
    uint64_t v4, v11;
    struct s_1440c94a0_35 *v6;
    uint32_t v7, v9, v12;
    struct s_1440c94a0_36 *v8;
    struct s_1440c94a0_32 *v10;
    struct s_1440c94a0_33 *v13;
    struct s_1440c94a0_34 *v14;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) != 4) {
        return 0;
    }
    if (a4 == 0) {
        if (a2 == 0) {
            return 0;
        }
    } else {
        v2 = (a1->f0x10_8 & 2) >> 1;
        v3 = v2;
        if (((a2 ^ 1) | v2) != 0) goto L_b6;
    }
    v4 = sub_144fe4680(v1);
    v5 = v4 != 0;
    if (((a3 ^ 1) | v5) == 0) {
        v6 = (struct s_1440c94a0_35 *)sub_144fa4e80(*(uint32_u *)(v1 + 156));
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0x2e8_32;
        if (v7 == 0x1ffff) {
            return 0;
        }
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            return 0;
        }
        if (v8->f0x0_64 == 0) {
            return 0;
        }
        v3 = 1;
    } else {
        v3 = v5;
    }
L_b6:
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fa4c80(v1, 18) != 0) {
        return 0;
    }
    if (a2 == 0) {
        v10 = (struct s_1440c94a0_32 *)sub_144fe4680(v1);
        if (v10 != NULL) {
            if ((v10->f0xe8_32 & 0x380000) == 0x180000) {
                return 0;
            }
            if ((uint8_t)sub_144e52850(v10->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    v11 = sub_145de48d0(a1->f0x8_64);
    v12 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 == 0) {
        return v12;
    }
    v13 = *(ptr_u *)&g_14ab56e38;
    if (v13 == NULL) {
        return v12;
    }
    v14 = (struct s_1440c94a0_34 *)sub_144eda820(v13->f0x9c_32);
    if (v14 == NULL) {
        return v12;
    }
    if (sub_145ebef30(v14->f0x18_32) != (uint64_t)v1) {
        return v12;
    }
    return 0;
}
