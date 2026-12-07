#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1411bc410(uint32_t a1)
{
    void *v1, *v3;
    struct s_1411bc410_32 *v2;
    uint64_t v4;

    v1 = (void *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1411bc410_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x10_64;
    v4 = sub_1411bc4e0(v2->f0x28_64);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return 1;
    }
    if ((uint8_t)sub_1411bc4e0(v3) != 0) {
        return sub_1411f9e80(v2->f0xc4_32);
    }
    return 0;
}

void *sub_1411bc470(struct s_1411bc470_0 *a1)
{
    struct s_1411bc470_32 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_1411bc470_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_144f3ea40(v1->f0x650_64, 461);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                return v2;
            }
        }
    }
    return NULL;
}

int32_t sub_1411bc4b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 + 1;
    if (v1 > 18) {
        return 2;
    }
    if (__builtin_expect(!!(((uint32_t)0x78006 >> (v1 & 0x1f)) & 1), 1)) {
        return 1;
    }
    if (a1 == -1) {
        return (uint32_t)(a2 != 0) << 1;
    }
    return 2;
}

int8_t sub_1411bc4e0(void *a1)
{
    uint32_t v1, v3, v6, v7, v8, v10, v13, v14;
    void *v2, *v9;
    uint64_t v4, v5, v11, v12;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x9086d130;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149fefb00;
        v3 = v1 - 1;
        v4 = v3 & 0x9086d130;
        for (;;) {
            v5 = v4 << 3;
            v6 = *(uint32_u *)(v2 + v5);
            if (v6 == 0x9086d130) {
                sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
                v7 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
                if ((int32_t)v7 < 0) break;
                if (!((*(uint32_u *)(a1 + ((uint64_t)(v7 >> 5) << 2) + 24) >> (v7 & 0x1f)) & 1)) break;
                return 1;
            }
            if (v6 == 0) break;
            v4 = (uint32_t)((v5 + 8) >> 3) & v3;
        }
    }
    v8 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x43c9333c;
    if (v8 == 0) {
        return 0;
    }
    v9 = *(ptr_u *)&g_149fefb00;
    v10 = v8 - 1;
    v11 = v10 & 0x43c9333c;
    for (;;) {
        v12 = v11 << 3;
        v13 = *(uint32_u *)(v9 + v12);
        if (v13 == 0) break;
        if (v13 != 0x43c9333c) goto continue_1411bc5bc;
        sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
        v14 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
        if ((int32_t)v14 < 0) break;
        return (*(uint32_u *)(a1 + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1;
    continue_1411bc5bc:
        v11 = (uint32_t)((v12 + 8) >> 3) & v10;
    }
    return 0;
}
