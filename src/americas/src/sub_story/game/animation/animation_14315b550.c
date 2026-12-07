#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315b550.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315b770.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315b550(struct class_1463cdd30 *a1, uint8_t a2)
{
    uint64_t rdi;
    struct s_14315b550_32 *v1;
    uint32_t v2, v7, v8, v10;
    uint128_t v3;
    float v4;
    uint8_t v5;
    struct s_14315b550_33 *v6;
    void *v9;
    uint64_t v11, v12, v13, v14;
    uint8_t local_a1;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(local_98, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_98;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
            v2 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        ((void (*)(FD_ANYARGS))sub_140646f60)(v1,   &v3);
        v4 = v1->f0x480_f32;
        if (a2 != 0) {
            local_a1 = 0;
            v5 = 1;
            v6 = (struct s_14315b550_33 *)v1->f0x90_64;
            if (v6 == NULL) {
                v2 = (rdi & 0xffffffffffffff00) | ((as_f32((uint32_t)v3) + 0.07333334f > v4) & v5);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                return v2;
            }
            v7 = v6->f0x14_32;
            v8 = v6->f0x24_32;
            if (((v8 != 0) & (v7 != 0)) != 1) {
                rdi = v8;
                v2 = (rdi & 0xffffffffffffff00) | ((as_f32((uint32_t)v3) + 0.07333334f > v4) & v5);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                return v2;
            }
            v9 = (void *)v1->f0x98_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)v9;
            }
            local_a0 = (uint64_t)sub_14315b770;
            sub_144dd57c0(local_78, &local_a1, 0, &local_a0, 8);
            *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
            if (v10 == 0) {
                *(v256_u *)local_98 = *(v256_u *)local_78;
                v11 = 0;
                v12 = v8;
                v13 = v6->f0x28_64;
            } else {
                v11 = v6->f0x18_64;
                v14 = (uint64_t)v7 << 6;
                while (*(uint32_u *)v11 != v10) {
                    if (v14 == 64) {
                        rdi = v8;
                        v5 = local_a1 ^ 1;
                        v2 = (rdi & 0xffffffffffffff00) | ((as_f32((uint32_t)v3) + 0.07333334f > v4) & v5);
                        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                        return v2;
                    }
                    v11 = v11 + 64;
                    v14 = v14 - 64;
                }
                *(v256_u *)local_98 = *(v256_u *)local_78;
                v12 = *(uint32_u *)(v11 + 12);
                v13 = *(uint64_u *)(v11 + 16);
            }
            sub_140244ee0(v11, v12, v13, local_98, 0);
            rdi = v8;
            v5 = local_a1 ^ 1;
            v2 = (rdi & 0xffffffffffffff00) | ((as_f32((uint32_t)v3) + 0.07333334f > v4) & v5);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        if (as_f32((uint32_t)v3) + 0.07333334f > v4) {
            v2 = (rdi & 0xffffffffffffff00) | 1;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        v2 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return 0;
}
