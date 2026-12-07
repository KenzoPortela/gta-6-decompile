#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463008d0::sub_1401cd0d0(struct s_1401cd0d0_1 *a2, struct s_140014c20_0 *a3, struct s_140308e40_1 *a4, uint8_t a5)
{
    uint128_t v1, v3, v5, v6;
    struct s_1400eb490_0 *v2;
    uint32_t v4, v7, v8, v9;
    void *v10;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[61];

    v1 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
    v2 = (struct s_1400eb490_0 *)sub_1401cd260(((struct s_1401ccf30_0 *)(a2->f0x30_64)), a3->f0x8_32, a5);
    if (v2 != NULL) {
        local_ac = 0xffffffff;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
        v4 = (uint32_t)v3 << 16;
        __unknown("unlifted vcvtps2ph",   10.0f,   &v5);
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_88[48] = 0;
        *(uint32_u *)&local_88[28] = v4 | (uint16_t)v5;
        *(uint64_u *)&local_88[53] = 0;
        *(uint32_u *)&local_88[32] = 12;
        *(uint64_u *)&local_88[40] = 0xffff0000ffff;
        *(uint32_u *)&local_88[52] = (uint32_t)sub_1400eb490(v2);
        *(uint8_t *)&local_88[36] = 0;
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), v1);
        local_98 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), v1);
        local_a8 = v6;
        this->sub_144f69c60(a4, a3, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(local_88)), ((uint64_t)(&local_ac)), 0xffffffff);
        v7 = local_ac;
        if (v7 != -1) {
            v8 = this->f0x2938_32;
            if (v8 < this->f0x2928_32) {
                v9 = a2->f0x0_32;
                this->f0x2938_32 = v8 + 1;
                v10 = (void *)this->f0x2930_64;
                *(uint32_u *)(((char *)(v10)) + ((uint64_t)v8 << 2)) = (uint16_t)v7 | (v9 << 16);
            }
        }
    }
    return;
}

void *sub_1401cd260(struct s_1401cd260_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    void *v2, *v4, *v7;
    uint32_t v3;
    int64_t v5, v6, v8;
    uint8_t local_1540[16];
    uint8_t local_1530[5376];

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x138_8;
    if (v1 != 1 && v1 != 16 && v1 != 13) {
        return NULL;
    }
    *(ptr_u *)&local_1540[8] = local_1530;
    *(uint64_u *)local_1540 = 48;
    sub_1401cd020(((struct s_1401cd020_0 *)(a1)), ((struct s_1407aa0f0_1 *)(local_1540)));
    v2 = *(ptr_u *)&local_1540[8];
    v3 = *(uint32_u *)&local_1540[4];
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (uint64_t)v3 * 112;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v2)) + v6 + 8);
            if (v7 != NULL) {
                v4 = (void *)sub_1401cd360(v7, a2, a3);
                if (v4 != NULL) break;
            }
            v6 = v6 + 112;
            if (v5 == v6) {
                v4 = NULL;
                break;
            }
        }
        v8 = 0;
        do {
            *(uint64_u *)(((char *)(v2)) + v8 + 24) = 16;
            v8 = v8 + 112;
        } while (v5 != v8);
    }
    *(uint32_u *)&local_1540[4] = 0;
    if (__builtin_expect(!!((void *)local_1530 != v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return v4;
}

uint64_t sub_1401cd360(void *a1, int32_t a2, uint8_t a3)
{
    struct s_1401cd360_32 *v1;
    uint16_t v2, v7;
    struct s_1401cd360_33 *v3;
    void *v4, *v8, *v9, *v11;
    uint64_t v5, v10;
    struct s_1401cd360_34 *v6;
    uint32_t v12;
    bool v13;

    if ((~(uint32_t)sub_144e65310(((char *)(a1)) + 32, (uint32_t)a2) & 0x102) != 0) {
        return 0;
    }
    v1 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 3) + 80)));
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(a1)) + 16)));
    v4 = (void *)v1->f0x0_64;
    v5 = 0;
    do {
        v6 = ((struct s_1401cd360_34 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        v7 = v6->f0x36_16;
        if (v7 == 0) goto continue_1401cd3f0;
        v8 = (void *)v6->f0x20_64;
        v9 = (void *)v3->f0x10_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint16_u *)(((char *)(v8)) + (v10 << 1)) << 3));
            if (v11 == NULL) goto continue_1401cd3e8;
            v12 = *(uint32_u *)(*(uint64_u *)v11 + 3344);
            v13 = v12 == 0x389206d1;
            if (__builtin_expect(!!(v12 == 0xfa9cc069 || (v13 & a3) != 0), 0)) {
                return (uint64_t)v11;
            }
        continue_1401cd3e8:
            v10 = v10 + 1;
        } while (v7 != v10);
    continue_1401cd3f0:
        v5 = v5 + 1;
    } while (v5 != v2);
    return 0;
}
