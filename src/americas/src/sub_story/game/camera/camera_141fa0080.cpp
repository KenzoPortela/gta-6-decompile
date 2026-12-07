#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/task/ai_144b353d0.h"
#include "americas/src/sub_story/game/task/ai_144b38330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

uint64_t class_146213390::vf50(struct s_140001440_32 *a2, struct s_141fa0080_2 *a3)
{
    uint32_t v1, v8, v10, v11, v17;
    struct s_141fa0080_32 *v2;
    uint64_t v3, v4, v29;
    uint8_t v5, v15, v28;
    struct s_141fa0080_33 *v6, *v7, *v9, *v22, *v27, *v30;
    void *v12, *v13;
    struct s_141fa0080_34 *v14;
    float v16;
    struct s_141fa0080_36 *v18;
    uint128_t v19, v25;
    struct s_141fa0080_37 *v20;
    struct s_141fa0080_38 *v21;
    int32_t v23;
    struct s_141fa0080_39 *v24;
    struct s_141fa0080_40 *v26;
    uint8_t local_11e;
    uint8_t local_11d;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[92];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141fa0080_32 *)sub_144da10f0(v1);
    if (sub_1404820f0(((struct class_146628a10 *)(v2->f0x650_64))) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (sub_144dd7510(v1) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = *(float_u *)sub_144edcaf0(((void *)(v4))) > 0.0f;
    }
    v6 = (struct s_141fa0080_33 *)sub_144dd79f0(v1);
    if (v6 == NULL) {
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = (struct s_141fa0080_33 *)sub_140e5d0b0(v6);
    if ((uint8_t)(uint64_t)v7 == 0) {
        v6 = v7;
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (v5 == 0) {
        v7 = (struct s_141fa0080_33 *)sub_144e238f0(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v6 = v7;
            v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v8 = this->f0xa4_32;
    if (v8 == 0x1ffff) {
        v6 = v7;
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        v6 = v9;
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        v6 = v9;
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        v6 = v9;
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
    v14 = (struct s_141fa0080_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v13)) + 156));
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_141a1d880(*(uint16_u *)(v14->f0x40_64 + 32));
    }
    v16 = this->f0xa0_f32;
    if (v15 == 0) {
        if (v16 == 0.0f) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v17 = a2->f0x9c_32;
    local_11d = !((*(uint32_u *)(((char *)(v13)) + 52) >> 17) & 1);
    local_11e = (*(uint8_t *)(((char *)(v13)) + 49) & 0x40) == 0;
    v18 = (struct s_141fa0080_36 *)sub_144fa1860(v17);
    if (v6->f0x14b4_8 != 1) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
        sub_140e5d2f0(v6, &local_108, ((struct class_1461bf888 *)(local_f8)));
        v19 = local_108;
    } else {
        v19 = *(uint128_t *)(((char *)((void *)v6)) + 5232);
    }
    if ((uint8_t)sub_140e5d0b0(v6) == 0) {
        local_11c = 0;
    } else {
        local_118 = v19;
        local_11c = (uint32_t)sub_141a1d570(this->f0xa4_32, a2, &local_118);
    }
    v20 = (struct s_141fa0080_37 *)v2->f0x660_64;
    v21 = (struct s_141fa0080_38 *)sub_144eb7510(v20, 238);
    if (v21 == NULL) {
        v21 = (struct s_141fa0080_38 *)sub_144eb7510(v20, 239);
        if (v21 == NULL) {
            v22 = NULL;
            goto L_b22;
        }
    }
    if ((v21->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v22 = (struct s_141fa0080_33 *)(((uint64_t)v21 & 0xffffffffffffff00) | 1);
L_b22:
    if ((v18->f0xe58_8 & 0x10) != 0) {
        v22 = (struct s_141fa0080_33 *)(uint64_t)(uint32_t)(uint64_t)v22;
        v23 = v20->f0x10_32;
        if (v23 >= 0) {
            v24 = ((struct class_1466d7820 *)(*(ptr_u *)(((char *)((void *)v20)) + ((int64_t)v23 << 3) + 32)));
            if (v24 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 47))(v24)   != 0) {
                    ((void (*)(FD_ANYARGS))sub_140929320)(v24,   &v25);
                    v16 = as_f32((uint32_t)v25);
                }
            }
        }
    }
    if (0.101f > v16 || this->f0xd0_8 != 0) {
        v6 = v22;
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v26 = (struct s_141fa0080_40 *)v6->f0x11e8_64;
    v27 = (struct s_141fa0080_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v27->f0x1d14_8 != 0) {
        v6 = v27;
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = (struct s_141fa0080_33 *)sub_140e5d0b0(v6);
    if ((((uint8_t)local_11c | ~v15) & (uint8_t)(uint64_t)v6) != 1) {
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (v26 != NULL) {
        v28 = local_11d & local_11e;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
        v29 = sub_145156580(v26->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v26->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]);
        v6 = (struct s_141fa0080_33 *)((v29 & 0xffffffffffffff00) | (((uint8_t)v29 ^ 1) | v28));
    } else {
        v6 = (struct s_141fa0080_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
    }
    if ((v15 | (((uint8_t)(uint64_t)v22 & (uint8_t)(uint64_t)v6) ^ 1)) == 0) {
        v6 = (struct s_141fa0080_33 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x660_64)), 255);
        if (v6 != NULL) {
            v30 = (struct s_141fa0080_33 *)sub_144b38330(((struct s_144b38330_0 *)(v6)));
            if ((uint32_t)(uint64_t)v30 < 251) {
                v6 = v30;
            } else {
                v6 = (struct s_141fa0080_33 *)sub_144b355c0(((struct class_1466d7820 *)(v6)));
            }
        }
    }
    v3 = ((uint64_t)v6 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
