#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29220.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/animation/animation_141d5c850.h"
#include "americas/src/sub_story/game/animation/animation_141d5c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457219a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7150.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29480.h"

int32_t sub_145b29220(uint64_t a1, struct s_145b29250_1 *a2)
{
    return sub_145b29230(a2);
}

int32_t sub_145b29230(struct s_145b29250_1 *a1)
{
    struct s_145b29250_0 *v1;

    v1 = *(ptr_u *)&g_14ab5d000;
    if (v1 != NULL) {
        return sub_145b29250(v1, a1);
    }
    return 0;
}

int32_t sub_145b29250(struct s_145b29250_0 *a1, struct s_145b29250_1 *a2)
{
    uint64_t v1, v3, v4, v6, v7, v13, v14, v15, v17;
    uint32_t v2, v10, v11, v16;
    void *v5, *v8, *v12, *v18;
    struct s_145b29250_32 *v9;
    uint8_t local_270[17];
    uint8_t local_258[135];
    uint8_t local_1d0[128];
    uint64_t local_150;
    uint8_t local_148[264];

    if ((uint32_t)sub_141d5c850(a2->f0xb8_64) != -1) {
        return 0;
    }
    *(uint128_t *)local_258 = 0;
    *(uint64_u *)&local_258[16] = 0;
    *(uint32_u *)&local_258[128] = 0;
    *(uint32_u *)&local_258[131] = 0;
    sub_141a4f610(local_1d0, a2, 128);
    v1 = a2->f0xb8_64;
    local_150 = v1;
    memcpy(local_148, local_258, 264);
    sub_141d5c8f0(local_270, &local_150);
    v2 = *(uint32_u *)&local_270[12];
    if (*(uint8_t *)&local_270[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_270;
    } else {
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_270;
        v3 = v2 >> 4;
        v6 = v4 * 272 + (v3 * 4368 + (uint64_t)v5);
        *(uint64_u *)(v6 + 16) = v1;
        memcpy(v6 + 24, local_148, 264);
    }
    v7 = v4 * 272 + (v3 * 4368 + (uint64_t)v5);
    v8 = (void *)(v7 + 24);
    sub_145b29400(v7 + 160, v7 + 32, v8);
    if (*(uint8_t *)(v7 + 152) == 0) {
        return 0;
    }
    v9 = *(ptr_u *)v8;
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0xc_32;
    v11 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (v10 == 0) {
        return v11;
    }
    v12 = (void *)v9->f0x10_64;
    v13 = (uint64_t)v10 << 3;
    v14 = 0;
    do {
        v15 = *(uint64_u *)(v12 + v14);
        v16 = a1->f0x7c_32;
        if (v16 == a1->f0x78_32) {
            sub_145761eb0((void *)a1 + 120, v16 + v10);
            v17 = a1->f0x7c_32;
        } else {
            v17 = v16;
        }
        v18 = (void *)a1->f0x80_64;
        v14 = v14 + 8;
        a1->f0x7c_32 = v17 + 1;
        *(uint64_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v15;
    } while (v13 != v14);
    return v11;
}

void sub_145b29400(void *a1, struct s_145b29400_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_38[20];

    sub_145b29480(local_38);
    *(uint64_u *)&local_38[12] = 0x100000000;
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] & 0xfe;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_38, a1, "zmt", a2);
    v1 = a2->f0x0_64;
    *(uint64_u *)a3 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146b21950, a2);
    }
    return;
}
