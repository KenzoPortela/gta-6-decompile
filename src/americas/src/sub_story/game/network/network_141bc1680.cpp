#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc1680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_1438849a0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

int32_t class_146535930::vf2(struct s_141bc1680_1 *a2)
{
    uint64_t rsi;
    uint8_t v1, v9, v14;
    uint32_t v2, v5, v10, v17;
    struct s_141bc1680_32 *v3;
    struct s_141bc1680_33 *v4;
    uint64_t v6, v11;
    struct s_141bc1680_37 *v7;
    struct s_141bc1680_38 *v8;
    struct s_141bc1680_35 *v12;
    struct s_141bc1680_39 *v13;
    float v15;
    bool v16;

    v1 = this->f0x155_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v1 - 3) < 2), 1)) {
        return v2;
    }
    if ((this->f0x154_8 & 1) == 0) {
        return v2;
    }
    v3 = (struct s_141bc1680_32 *)this->f0x48_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_141bc1680_33 *)sub_1450ed6c0(v3->f0x9c_32);
    if (v4 != NULL) {
        if (v1 == 13) {
            return 0;
        }
        v5 = a2->f0x0_32;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            v7 = NULL;
        } else {
            v7 = ((struct class_146208640 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                if ((v7->f0x154_8 & 1) != 0) {
                    v8 = (struct s_141bc1680_38 *)v7->f0x48_64;
                    if (v8 != NULL) goto L_b12;
                }
            }
        }
        v8 = (struct s_141bc1680_38 *)sub_144f8c2c0(v7);
        if (v8 == NULL) goto L_b13;
    L_b12:
        if ((uint8_t)sub_144f011a0(v8->f0x9c_32, v3) != 0) {
            return 0;
        }
    L_b13:
        v9 = v4->f0x14c_8;
        if (v9 != 0 && (v9 == 1 || (v4->f0x10_64 != (uint64_t)v8 && a2->f0x1f_8 != 1))) {
            return 0;
        }
    }
    v10 = a2->f0x0_32;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        return v2;
    }
    v12 = ((struct s_141bc1680_35 *)(*(ptr_u *)v11));
    if (v12 == NULL || (v12->f0x154_8 & 1) == 0) {
        return v2;
    }
    v13 = (struct s_141bc1680_39 *)v12->f0x48_64;
    if (v13 == NULL) {
        return v2;
    }
    if (v13->f0x30_8 != 2) {
        return v2;
    }
    v14 = v3->f0x30_8;
    if (v14 == 2) {
        return v2;
    }
    if (!(((uint32_t)28 >> ((uint32_t)v14 & 0x1f)) & 1)) {
        return v2;
    }
    v15 = a2->f0xc_f32;
    v16 = f32_unordered(v15, 0.0f);
    if (f32_lessgreater(v15, 0.0f) || v16) {
        return v2;
    }
    v17 = v13->f0x9c_32;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141bc1860)(v17, 28)   == 0) {
        if ((uint8_t)sub_145405fa0(v3, v17) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1438849a0(v3) != 0), 0)) {
                v2 = 0;
            }
        }
    }
    return v2;
}

int8_t sub_141bc1860(uint32_t a1)
{
    struct s_141bc1860_32 *v1;
    uint8_t v2;

    v1 = (struct s_141bc1860_32 *)sub_145406060(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x98b_8;
    } else {
        v2 = 0;
    }
    return v2;
}
