#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461b1090::vf8()
{
    struct s_1418e4cd0_32 *v1;
    uint32_t v2, v3, v6, v9, v11, v12, v15, v17, v18, v19, v20;
    void *v4, *v8, *v13, *v16;
    struct s_1418e4cd0_33 *v5;
    uint64_t v7;
    uint128_t v10, v14;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1418e4cd0_32 *)sub_1418e4e20();
    v2 = this->f0x18_32;
    local_24 = v2;
    sub_1418e4ea0(&local_28, &local_24);
    v3 = local_28;
    if ((uint8_t)sub_1418e4e30(v3) != 0) {
        v4 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v3);
        if (v4 != NULL) {
            v5 = ((struct s_140014c60_34 *)(*(ptr_u *)v4));
            if (v5 != NULL) goto L_b3;
        }
    }
    v6 = v1->f0x8_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        v7 = 3;
        return sub_1419699b0(((struct class_1461ade80 *)(this)), v7);
    }
    v8 = (void *)v1->f0x10_64;
    v9 = v6 - 1;
    v10 = (uint8_t)v2 & 0x7f;
    v11 = v2 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v2) goto continue_1418e4db4;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    v7 = 3;
                    return sub_1419699b0(((struct class_1461ade80 *)(this)), v7);
                }
                v5 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24)));
                if (v5 != NULL) goto L_b3;
                v7 = 3;
                return sub_1419699b0(((struct class_1461ade80 *)(this)), v7);
            continue_1418e4db4:
                v20 = (v17 - 1) & v17;
                v17 = v20;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v7 = 3;
            return sub_1419699b0(((struct class_1461ade80 *)(this)), v7);
        }
        v11 = v12 + 1;
    }
L_b3:
    if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(v5->f0x18_64))) == 0), 0)) {
        v7 = 3;
        return sub_1419699b0(((struct class_1461ade80 *)(this)), v7);
    }
    sub_1418e4f70(((struct s_1400fb5b0_0 *)(*(uint64_u *)&g_1474fa580)), ((struct s_1400bf940_16 *)(v5)), ((struct s_140005030_32 *)(((char *)((void *)this)) + 40)));
    v7 = 2;
    return sub_1419699b0(((struct class_1461ade80 *)(this)), v7);
}

void *sub_1418e4e20(void)
{
    return *(ptr_u *)&g_1474fa5b0;
}

int32_t sub_1418e4e30(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_10;
    uint8_t local_c[4];

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_10, a1);
        v2 = local_10 & 0xfffffff;
        sub_144da2320(((uint64_t)(v2 != 0xfffffff ? v2 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_c);
        v1 = sub_144da2360(local_c);
    }
    return v1;
}

void sub_1418e4ea0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;

    *(uint32_u *)a1 = 0x3fffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        sub_14402de40(((struct s_1400dddc0_43 *)(*(uint64_u *)&g_14999abf8)), a1, a2); return;
    }
    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = *(ptr_u *)&g_14abcc538;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 8);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a1 = v3;
            return;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 4);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_1418e4f70(struct s_1418e4f70_0 *a1, struct s_1418e4f70_1 *a2, struct s_1418e51f0_2 *a3)
{
    uint32_t v1, v3, v7, v9, v13, v14, v17;
    void *v2, *v16, *v21;
    struct s_1418e51f0_0 *v4;
    int32_t v5;
    uint64_t v6, v8, v10, v15, v18, v22, v24;
    struct s_1418e4f70_32 *v11, *v12;
    struct s_1418e4f70_33 *v19, *v20;
    struct s_1418e4f70_34 *v23;
    uint64_t local_48;

    v1 = a2->f0x58_32;
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (struct s_1418e51f0_0 *)sub_1418e51b0(v2, v3, v1);
    if (v4 != NULL) {
        sub_1418e51f0(v4, a2, a3);
        return;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v5;
        v6 = (int64_t)v5 << 3;
        sub_144fc9930(&local_48, 0);
        v2 = (void *)sub_144d9c140(8, v6);
        sub_144fd9d80(local_48);
        a1->f0x0_64 = (uint64_t)v2;
        v7 = a1->f0x8_32;
        if (v7 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v8 << 3)) = 0;
                v8 = v8 + 1;
            } while (v7 != v8);
            v2 = (void *)a1->f0x0_64;
        }
        a1->f0x17_8 = 1;
        v9 = v7;
    } else {
        v9 = v3;
    }
    v10 = v1 % v9;
    v11 = ((struct s_1418e4f70_32 *)(*(ptr_u *)(((char *)(v2)) + (v10 << 3))));
    v12 = v11;
    while (v12 != NULL) {
        if (v1 == v12->f0x0_32) {
            v4 = ((struct s_1400f9e50_32 *)(((char *)((void *)v12)) + 8));
            sub_1418e51f0(v4, a2, a3);
            return;
        }
        v12 = (struct s_1418e4f70_32 *)v12->f0x20_64;
    }
    v13 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v13;
    if (v13 == v9 && a1->f0x17_8 != 0) {
        v14 = (uint32_t)sub_1400f6200(v9);
        v15 = (int64_t)(int32_t)v14 << 3;
        sub_144fc9930(&local_48, 0);
        v16 = (void *)sub_144d9c140(8, v15);
        sub_144fd9d80(local_48);
        memset(v16, 0, (uint64_t)v14 << 3);
        v17 = a1->f0x8_32;
        if (v17 != 0) {
            v18 = 0;
            do {
                v19 = ((struct s_1418e4f70_33 *)(*(ptr_u *)(a1->f0x0_64 + (v18 << 3))));
                while (v19 != NULL) {
                    v20 = (struct s_1418e4f70_33 *)v19->f0x20_64;
                    v21 = ((char *)(v16)) + ((uint64_t)(v19->f0x0_32 % v14) << 3);
                    v19->f0x20_64 = *(uint64_u *)v21;
                    *(ptr_u *)v21 = v19;
                    v19 = v20;
                }
                v18 = v18 + 1;
            } while (v18 != v17);
        }
        a1->f0x8_32 = v14;
        v22 = a1->f0x0_64;
        sub_144fc9930(&local_48, 0);
        if (__builtin_expect(!!(v22 != 0), 0)) {
            sub_144d9c130(v22);
        }
        sub_144fd9d80(local_48);
        a1->f0x0_64 = (uint64_t)v16;
        v10 = v1 % a1->f0x8_32;
        v11 = ((struct s_1418e4f70_32 *)(*(ptr_u *)(((char *)(v16)) + (v10 << 3))));
    }
    sub_144fc9930(&local_48, 0);
    v23 = (struct s_1418e4f70_34 *)sub_144d9c140(8, 40);
    sub_144fd9d80(local_48);
    if (v23 != NULL) {
        v23->f0x0_32 = v1;
        v23->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)v23)) + 8) = 0;
        v23->f0x20_64 = (uint64_t)v11;
    }
    v24 = v10 << 3;
    *(ptr_u *)(a1->f0x0_64 + v24) = v23;
    v12 = ((struct s_1418e4f70_32 *)(*(ptr_u *)(a1->f0x0_64 + v24)));
    v4 = ((struct s_1400f9e50_32 *)(((char *)((void *)v12)) + 8));
    sub_1418e51f0(v4, a2, a3);
    return;
}

void *sub_1418e51b0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1418e51b0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_1418e51b0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_1418e51b0_32 *)v1->f0x20_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v1)) + 8;
}

void sub_1418e51f0(struct s_1418e51f0_0 *a1, struct s_1418e51f0_1 *a2, struct s_1418e51f0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v13;
    struct s_1418e51f0_32 *v7;
    uint64_t v9, v12, v14;
    void *v10;
    uint64_t local_38;

    v1 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    v2 = v1 + 1;
    v3 = v2;
    v4 = 0xfffffffe;
    for (;;) {
        if (v3 != 0) break;
        v5 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
        v6 = v5 + 1;
        if (__builtin_expect(!!(v4 == 1), 1)) {
            v3 = v6;
            break;
        }
        v3 = v6;
        v4 = v4 - 1;
    }
    a3->f0x0_32 = a2->f0x58_32;
    a3->f0x4_32 = v3;
    v7 = (struct s_1418e51f0_32 *)sub_144f97130(16);
    if (v7 != NULL) {
        v7->f0x0_64 = (uint64_t)a2;
        v7->f0x8_32 = v3;
    }
    v8 = a1->f0x4_32;
    if (__builtin_expect(!!(v8 != a1->f0x0_32), 0)) {
        v9 = v8;
        v10 = (void *)a1->f0x8_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v12 = (uint64_t)v11 << 3;
        sub_144fc9930(&local_38, 0);
        v10 = (void *)sub_144d9c140(8, v12);
        sub_144fd9d80(local_38);
        v13 = a1->f0x4_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            memcpy(v10, ((void *)(a1->f0x8_64)), (uint64_t)v13 << 3);
        }
        v14 = a1->f0x8_64;
        sub_144fc9930(&local_38, 0);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        sub_144fd9d80(local_38);
        a1->f0x8_64 = (uint64_t)v10;
        a1->f0x0_32 = v11;
        v9 = a1->f0x4_32;
    }
    a1->f0x4_32 = v9 + 1;
    *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
    return;
}
