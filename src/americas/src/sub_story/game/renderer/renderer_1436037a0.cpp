#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436037a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/task/ai_141549ba0.h"
#include "americas/src/sub_story/game/task/ai_1420374d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143603790.h"
#include "americas/src/sub_story/game/animation/animation_14378e640.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void *class_146478730::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1436037a0_32 *v1;
    int32_t v2, v5, v11, v12;
    uint8_t v3, v8, v13;
    struct s_1436037a0_33 *v4;
    struct s_1436037a0_34 *v6;
    struct s_1436037a0_35 *v7;
    struct s_1436037a0_36 *v9;
    bool v10;

    v1 = (struct s_1436037a0_32 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = this->f0x8_8;
    v4 = (struct s_1436037a0_33 *)sub_144e6ea20(a3, v3);
    if (v4 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v5 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f47530(v5) == 0), 0)) {
        if ((uint8_t)sub_141549ba0(v5, v4) != 0) {
            v2 = 0xaf742b7;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v6 = (struct s_1436037a0_34 *)sub_144e6ea00(a3, v3);
    if (((v6 == NULL) | (v4->f0x30_8 == 2)) != 0) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if ((uint8_t)sub_14378e680(v1, v6) != 0) {
        v7 = (struct s_1436037a0_35 *)sub_144eda700(v6->f0x9c_32);
        if (v7 != NULL) {
            if (v7->f0x649_8 != 0) {
                v2 = 0xd85382af;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        v2 = 0x8fca0540;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v8 = (uint8_t)sub_1420374d0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, ((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32);
    if (v8 == 0) {
        if ((uint8_t)sub_143603940(v1) == 0) {
            v2 = 0xe4df46d5;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    if ((uint8_t)sub_140e07b60(v6, a3) == 0) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v9 = (struct s_1436037a0_36 *)sub_144eda700(v6->f0x9c_32);
    if (v9 == NULL) {
        v10 = v8 == 0;
        v11 = 0x4fa95446;
        v12 = 0x81159952;
        v2 = v10 ? v11 : v12;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v13 = v9->f0x649_8;
    if (v13 >= 2) {
        v10 = v8 == 0;
        v11 = 0xe4df46d5;
        v12 = 0x9de04998;
        v2 = v10 ? v11 : v12;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if (v13 == 1) {
        v10 = v8 == 0;
        v11 = 0x5dfbf0eb;
        v12 = 0x9de04998;
        v2 = v10 ? v11 : v12;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v10 = v8 == 0;
    v11 = 0x4fa95446;
    v12 = 0x81159952;
    v2 = v10 ? v11 : v12;
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_146478730__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x6363d1fa);
}

void *class_146478730__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6363d1fa;
    return a2;
}

int32_t sub_143603940(struct s_143603940_0 *a1)
{
    uint32_t v1, v4, v11, v13, v15, v21;
    uint64_t v2, v3, v6, v8, v9, v17, v18;
    float v5;
    void *v7, *v14, *v19;
    struct s_143603940_33 *v10;
    struct s_143603940_34 *v12;
    struct s_143603940_35 *v16;
    struct s_143603940_36 *v20;
    uint8_t local_3c[4];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144eda700(v1)));
    if (v2 != 0 && (*(int8_t *)(v2 + 1552) < 0 || *(int8_t *)(v2 + 1560) < 0)) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v3 + 5264)), a1, local_3c, 2, 0));
        if (v5 >= 6.0f) {
            if (20.0f >= v5) {
                return 0;
            }
        }
        v4 = a1->f0x9c_32;
    }
    v6 = sub_144f3aef0(v4);
    if (v6 != 0) {
        v7 = (void *)(v6 + 16);
        v8 = sub_1450e52e0(v7, 152);
        if ((uint32_t)v8 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 152)   < 7001) {
                return 0;
            }
        }
        v9 = sub_1450e52e0(v7, 10);
        if ((uint32_t)v9 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 10)   < 0x2711) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a1) >= 2), 1)) {
        return 0;
    }
    v10 = (struct s_143603940_33 *)sub_144eda700(a1->f0x9c_32);
    v11 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v10 == NULL) {
        return v11;
    }
    v12 = (struct s_143603940_34 *)v10->f0x640_64;
    if (v12 == NULL) {
        return v11;
    }
    v13 = v12->f0x4_32;
    if (v13 == 0) {
        return v11;
    }
    v14 = (void *)v12->f0x8_64;
    v15 = *(uint32_u *)&g_14abbef40;
    v16 = ((struct s_1403131c0_33 *)(*(ptr_u *)&g_14abb6490));
    v17 = (uint64_t)v13 << 3;
    v18 = 0;
    do {
        v19 = ((char *)(v14)) + v18;
        if (v15 - *(uint32_u *)(((char *)(v19)) + 4) > 7000) goto continue_143603ae6;
        v20 = (struct s_143603940_36 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(v16->f0x8_64)), *(uint32_u *)v19);
        if (v20 == NULL || (v20->f0xbe_8 & 0x20) != 0) goto continue_143603ae6;
        v21 = v20->f0x78_32;
        if ((v21 & 0x4000008) != 0 || (!((v21 >> 20) & 1) && (v20->f0x7c_32 & 0x100) != 0)) {
            return 0;
        }
    continue_143603ae6:
        v18 = v18 + 8;
    } while (v17 != v18);
    return v11;
}
