#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438046e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"

uint64_t sub_1438046e0(struct s_1438046e0_0 *a1, void *a2, void *a3)
{
    struct s_1438046e0_32 *v1;
    struct s_1438046e0_33 *v2;
    uint32_t v3, v14;
    void *v4, *v10, *v11, *v12;
    uint64_t v5, v6;
    float v7, v13;
    uint128_t v8;
    struct s_1438046e0_34 *v9;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1438046e0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1438046e0_33 *)sub_1405e63c0(v1->f0x18_32, v1->f0x20_64, 0x7c3058c1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    v7 = 3.4028235e38f;
    v8 = 0;
    do {
        v9 = (struct s_1438046e0_34 *)sub_14019bad0(*(uint32_u *)(v4 + v6));
        if (v9 == NULL) goto continue_b15;
        local_9c = 0;
        v10 = (void *)v9->f0x18_64;
        local_98 = *(uint128_t *)a2;
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, &local_98)   != 0) goto continue_b15;
            v11 = (void *)v9->f0x18_64;
            if (v11 != NULL) {
                VCALL(v11, 4)(v11, local_78);
                v12 = (void *)v9->f0x18_64;
                if (v12 != NULL) {
                    VCALL(v12, 14)(v12, &local_88, a2, local_78, &local_9c);
                    v8 = local_88;
                }
            }
        }
        v13 = as_f32(local_9c);
        if (v7 > v13) {
            *(uint128_t *)a3 = v8;
            v7 = v13;
        }
    continue_b15:
        v6 = v6 + 8;
    } while (v5 != v6);
    if (v7 != 3.4028235e38f) {
        v14 = movemask32x4(v_fcmp_oeq32x4(v8, 0));
        return ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v14 & 7) != 0);
    }
    return 0;
}
