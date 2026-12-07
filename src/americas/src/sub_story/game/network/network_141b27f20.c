#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b27f20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14584ca50.h"

uint64_t sub_141b27f20(struct s_141b27f20_0 *a1)
{
    uint8_t v1;
    uint16_t v2, v4, v5, v10, v26, v33;
    struct s_142cb1ee0_0 *v3;
    struct s_141b27f20_32 *v6, *v9;
    uint32_t v7, v11, v18, v20, v28, v32;
    struct s_141b27f20_0 *v8;
    struct s_141b27f20_33 *v12;
    void *v13, *v15, *v17, *v27, *v36;
    uint64_t v14, v19, v21, v22, v23, v24, v29, v35;
    int64_t v16;
    struct s_141b27f20_34 *v25;
    struct s_141b27f20_35 *v30;
    struct s_141b27f20_36 *v31;
    int32_t v34, v38;
    bool v37;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = a1->f0x0_8;
    local_70 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0x10_16;
        if (v2 != 0) {
            v3 = *(ptr_u *)(local_70 + 8);
            sub_142cb1ee0(v3, (void *)v3 + (uint64_t)v2 * 88, v2);
        }
        a1 = (struct s_141b27f20_0 *)local_70;
        a1->f0x0_8 = 1;
    }
    v4 = a1->f0x10_16;
    if (a1->f0x22_16 >= v4) {
        v5 = v4;
    } else {
        sub_1457efa70((void *)a1 + 24, v4, a1->f0x20_16);
        v5 = a1->f0x10_16;
    }
    if (v5 == 0) {
        sub_141b28340(a1);
        return sub_14584ca20(a1);
    }
    v6 = *(ptr_u *)&g_149dc5c30;
    *(ptr_u *)&local_64[4] = v6;
    v7 = 0;
    v8 = a1;
    v9 = v6;
    do {
        v10 = v8->f0x10_16;
        v11 = *(uint32_u *)(a1->f0x8_64 + (uint64_t)v7 * 88);
        if (v10 == 0) {
            v12 = NULL;
        } else {
            v13 = (void *)v8->f0x8_64;
            v14 = v10;
            v15 = v13;
            v16 = v10;
            do {
                v14 = v14 >> 1;
                v17 = v15 + v14 * 88;
                if (*(uint32_u *)v17 < v11) {
                    v14 = ~v14 + v16;
                    v15 = v17 + 88;
                }
                v16 = v14;
            } while (v16 > 0);
            if ((uint64_t)v15 == (uint64_t)v13 + (uint64_t)v10 * 88) {
                v12 = NULL;
            } else if (*(uint32_u *)v15 != v11) {
                v12 = NULL;
            } else {
                v12 = v15 + 8;
            }
        }
        v18 = v9->f0x5720_32;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            sub_145810bd0((void *)v6 + 0x5718);
            v19 = v9->f0x5720_32;
        } else {
            v19 = v18;
        }
        v20 = v9->f0x5728_32 + 1;
        v9->f0x5728_32 = v20;
        if (__builtin_expect(!!(v20 == (uint32_t)v19 && v9->f0x572f_8 != 0), 0)) {
            v21 = sub_1400f6200(v19);
            sub_14584ca50((void *)v6 + 0x5718, (uint32_t)v21);
            v19 = v9->f0x5720_32;
        }
        v22 = (uint64_t)(v11 % (uint32_t)v19) << 3;
        v23 = v6->f0x5718_64 + v22;
        v24 = *(uint64_u *)v23;
        v25 = (struct s_141b27f20_34 *)sub_144f97130(40);
        if (v25 != NULL) {
            v25->f0x0_32 = v11;
            v25->f0x1f_8 = 0;
            *(uint128_u *)((void *)v25 + 8) = 0;
            v25->f0x18_32 = 0;
            v25->f0x20_64 = v24;
        }
        *(ptr_u *)v23 = v25;
        v26 = v12->f0x18_16;
        if (v26 == 0) goto continue_b21;
        v27 = (void *)(*(uint64_u *)(v6->f0x5718_64 + v22) + 8);
        v28 = 0;
        v29 = v26;
        do {
            v30 = (struct s_141b27f20_35 *)sub_141b281a0(v12->f0x10_64, v29, v28);
            *(uint32_u *)local_64 = v30->f0x0_32;
            sub_141b281c0(v27, local_64);
            local_68 = v30->f0x0_32;
            v31 = (struct s_141b27f20_36 *)sub_141b281c0(v27, &local_68);
            v32 = v28 + 1;
            v31->f0x30_32 = v30->f0x84_32;
            v33 = v12->f0x18_16;
            v28 = v32;
            v29 = v33;
        } while (v28 < v33);
    continue_b21:
        v8 = (struct s_141b27f20_0 *)local_70;
        v34 = v7 + 1;
        v9 = *(ptr_u *)&local_64[4];
        v35 = v8->f0x20_16;
        v36 = (void *)v8->f0x18_64;
        v8->f0x20_16 = v35 + 1;
        *(ptr_u *)(v36 + (v35 << 3)) = v12;
        v37 = v34 >= a1->f0x10_16;
        v38 = v37 ? 0 : v34;
        a1 = v37 ? NULL : a1;
        v7 = v38;
    } while (((a1 != NULL) | (v7 != 0)) != 0);
    a1 = v8;
    sub_141b28340(a1);
    return sub_14584ca20(a1);
}

void *sub_141b281a0(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return (void *)(a2 > a3 ? a1 + (uint64_t)a3 * 168 + 8 : 0);
}

void *sub_141b281c0(struct s_141b281c0_0 *a1, void *a2)
{
    int32_t v1, v4, v6, v8;
    int32_t v2;
    uint64_t v3, v7, v9, v10, v11;
    uint8_t v5;
    struct s_141b281c0_32 *v12;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (__builtin_expect(!!(v6 == v4 && v5 == 0), 0)) {
        v7 = sub_1400f6200(v4);
        sub_141b282b0(a1, (uint32_t)v7);
        v4 = a1->f0x8_32;
    }
    v8 = *(uint32_u *)a2;
    v9 = (uint64_t)(v8 % v4) << 3;
    v10 = a1->f0x0_64 + v9;
    v11 = *(uint64_u *)v10;
    v12 = (struct s_141b281c0_32 *)sub_144f97130(64);
    if (v12 != NULL) {
        v12->f0x0_32 = v8;
        *(uint128_u *)((void *)v12 + 36) = 0;
        v12->f0x38_64 = v11;
    }
    *(ptr_u *)v10 = v12;
    return *(ptr_u *)(a1->f0x0_64 + v9);
}

void sub_141b282b0(struct s_141b282b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_141b282b0_32 *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130((int32_t)a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_141b282b0_32 *)v6->f0x38_64;
                v8 = v2 + ((uint64_t)(v6->f0x0_32 % a2) << 3);
                v6->f0x38_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    a1->f0x8_32 = a2;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_141b28340(struct s_141b28340_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    int32_t v4, v6;
    bool v5;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x8_64 + (uint64_t)v1 * 88;
        v3 = (void *)(v2 + 8);
        if (*(uint32_u *)v3 == 0) {
            *(uint32_u *)v3 = *(uint32_u *)v2;
        }
        v4 = v1 + 1;
        v5 = v4 >= a1->f0x10_16;
        v6 = v5 ? 0 : v4;
        a1 = v5 ? NULL : a1;
        v1 = v6;
    } while (((a1 != NULL) | (v1 != 0)) != 0);
    return;
}
