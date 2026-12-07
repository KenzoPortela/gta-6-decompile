#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438ac2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/audio/audio_141163170.h"
#include "americas/src/sub_story/game/frontend/frontend_1419958f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1438ac2e0(struct s_1438ac2e0_0 *a1, struct s_14004dc20_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1438ac2e0_33 *v1;
    struct s_1438ac2e0_34 *v2;
    struct s_1438ac2e0_35 *v3;
    struct s_1438ac2e0_36 *v4;
    uint8_t v5;
    uint128_t v6;
    uint32_t v7, v8, v11, v12, v14, v17;
    struct s_1438ac2e0_37 *v9;
    uint64_t v10, v13, v16;
    struct s_1438ac2e0_39 *v15;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint16_t)a3 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (struct s_1438ac2e0_34 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a3);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x37_8 & 0x40) != 0) {
        return 0;
    }
    if ((a1->f0x5a_8 & 2) == 0) {
        if ((uint8_t)sub_1452861d0(a1, (uint32_t)a3, 0, 0) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e66c00(v2) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xaf4cfc98)   != 0) {
        return 0;
    }
    v3 = (struct s_1438ac2e0_35 *)sub_144e6ea00(a2, 0);
    if (v3 != NULL) {
        v4 = (struct s_1438ac2e0_36 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (v4->f0x10_32 >> 11) & 1;
            if ((uint8_t)sub_140ecd8e0(v2) == v5) goto L_b12;
            return 0;
        }
    }
    if ((uint8_t)sub_140ecd8e0(v2) != 0) {
        return 0;
    }
L_b12:
    if (a4 != 0 && (v2->f0x28_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140bae2c0(a1, (uint16_t)a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140bae580(a1, (uint16_t)a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140bae8d0(a1, (uint16_t)a3, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140bae3a0(v3, a1, (uint16_t)a3) == 0) {
        return 0;
    }
    sub_144f92060(a1, &local_58);
    v6 = local_58;
    v7 = v3->f0x9c_32;
    v8 = v3->f0xe8_32 & 0x380000;
    v9 = (struct s_1438ac2e0_37 *)sub_144e23c00(v7);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = sub_144e23d10(v9->f0x48_32);
    }
    if (v8 != 0x180000 || (uint8_t)v10 != 0) {
        v11 = a1->f0x70_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v12 = v7;
        } else {
            sub_1455db994();
            v12 = v3->f0x9c_32;
        }
        v13 = (uint8_t)sub_144e72530(v12) ^ 1;
        local_68 = v6;
        local_7c = ((v11 >> 8) & 0x100) + (v13 << 1) + 2;
        if ((uint32_t)sub_145286820(&local_68, &local_7c) != 0) {
            return 0;
        }
        v14 = v3->f0x9c_32;
    } else {
        v14 = v7;
    }
    v15 = (struct s_1438ac2e0_39 *)sub_144fa1860(v14);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = (__clobbered_r8 & 0xffffffffffffff00) | ((v15->f0xe4f_8 & 0x20) >> 5);
    }
    local_78 = v6;
    if ((uint32_t)sub_1419958f0(&local_78, v3, v16) == 0) {
        if ((uint8_t)sub_141163370(v2, a1, a2) != 0) {
            v17 = (uint32_t)sub_140fa97a0(v2, a2, __noarg);
            return v17;
        }
    }
    return 0;
}
