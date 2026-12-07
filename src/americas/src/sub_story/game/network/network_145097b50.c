#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145097b50.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/audio/audio_1403d5b30.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_145097b50(struct s_145097dd0_0 *a1, struct s_145097b50_1 *a2, struct s_145097b50_2 *a3)
{
    uint32_t v1, v15, v22;
    struct s_145097b50_32 *v2;
    struct s_145097b50_33 *v3;
    struct s_145097b50_35 *v4;
    struct s_145097b50_37 *v5;
    struct s_145097b50_38 *v6;
    uint8_t v7, v14;
    uint64_t v8, v9, v11, v12, v13, v16, v17, v18, v19, v20;
    struct s_145097b50_39 *v10;
    struct s_145097b50_40 *v21;
    struct s_1403d5b30_0 *v23;
    uint8_t local_58[20];

    v1 = a2->f0x28_32;
    if (__builtin_expect(!!(v1 == 13), 1)) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145097b50_32 *)a2->f0x20_64;
    v3 = (struct s_145097b50_33 *)a3->f0x0_64;
    v4 = *(ptr_u *)(v2->f0x0_64 + 8);
    v5 = *(ptr_u *)(v3->f0x10_64 + 688);
    v6 = (struct s_145097b50_38 *)v4->f0x18_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v7 = 0;
    } else {
        v3 = (struct s_145097b50_33 *)v5->f0x18_64;
        v8 = *(uint64_u *)(v3->f0x0_64 + 160);
        if (__builtin_expect(!!(v8 != (uint64_t)class_14633c140__vf20), 0)) {
            v9 = ((fn_t)v8)(v3, v6);
            v3 = (struct s_145097b50_33 *)__clobbered_rcx;
        } else {
            v9 = class_14633c140__vf20((struct class_14633c140 *)v3, v6);
        }
        v7 = v9;
    }
    v10 = (struct s_145097b50_39 *)v2->f0x28_64;
    v11 = sub_144da4370(((uint64_t)v3 & 0xffffffffffffff00) | v10->f0x50_8);
    if (v7 == 0 && (uint8_t)v11 == 0) {
        return;
    }
    v12 = *(uint64_u *)(v10->f0x0_64 + 40);
    if (v12 != (uint64_t)sub_14503f490) {
        if (__builtin_expect(!!(v12 != (uint64_t)sub_140004870), 0)) {
            v13 = ((fn_t)v12)(v10);
            v14 = (uint8_t)v13 ^ 1;
        } else {
            v14 = 0;
        }
        if ((v7 | v14) == 0) {
            sub_144f8a590(local_58, a2);
            v15 = *(uint32_u *)&local_58[16];
            if (v15 == -1) {
                return;
            }
            v16 = v15;
            sub_145097dd0(a1, v16, a3);
            return;
        }
    }
    v17 = *(uint64_u *)(a2->f0x0_64 + 32);
    if (__builtin_expect(!!(v17 != (uint64_t)class_1465ea210__vf4), 0)) {
        if (__builtin_expect(!!(v17 != (uint64_t)sub_144f8a7a0), 1)) {
            if (v17 == (uint64_t)sub_140114cc0) goto L_b15;
            v18 = ((fn_t)v17)(a2);
        } else {
            v18 = sub_144f8a7a0(a2);
        }
    } else {
        v18 = class_1465ea210__vf4((struct class_1465ea210 *)a2);
    }
    if ((uint32_t)v18 != -1) {
        v19 = *(uint64_u *)(a2->f0x0_64 + 32);
        if (v19 != (uint64_t)class_1465ea210__vf4) {
            if (v19 != (uint64_t)sub_144f8a7a0) {
                v20 = ((fn_t)v19)(a2);
            } else {
                v20 = sub_144f8a7a0(a2);
            }
        } else {
            v20 = class_1465ea210__vf4((struct class_1465ea210 *)a2);
        }
        sub_145097dd0(a1, (uint32_t)v20, a3);
    }
L_b15:
    if (v2->f0x1c_32 != 2) {
        return;
    }
    v21 = (struct s_145097b50_40 *)v4->f0x40_64;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21)   == 3), 0)) {
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        sub_140092f40(local_58, v21->f0x50_32, v6);
        v22 = (uint32_t)sub_1401b5910(*(uint32_u *)local_58, *(uint64_u *)&local_58[8]);
        if (__builtin_expect(!!(v22 != -1), 0)) {
            v16 = v22;
            sub_145097dd0(a1, v16, a3);
        }
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21)   == 2) {
        v23 = (struct s_1403d5b30_0 *)VCALL(v6, 8)(v6);
        if (__builtin_expect(!!(sub_1403d5b30(v23, v21->f0x50_32, local_58) != 0), 0)) {
            v16 = *(uint32_u *)local_58;
            sub_145097dd0(a1, v16, a3);
        }
    }
    return;
}

int32_t class_1465ea210__vf4(struct class_1465ea210 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf37;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e89130), 0)) {
        ((fn_t)v1)(self, sub_144e89130);
    }
    return self->f0x54_32;
}

void sub_145097dd0(struct s_145097dd0_0 *a1, uint32_t a2, struct s_145097dd0_2 *a3)
{
    uint32_t v1, v8, v11;
    struct s_145097dd0_32 *v2;
    void *v3;
    uint64_t v4, v9, v10, v12, v13, v14;
    struct s_145097dd0_33 *v5;
    uint16_t v6;
    struct s_145097dd0_34 *v7;

    v1 = a3->f0x38_32;
    if (v1 == 0) {
        a1->f0xa_8 = a1->f0xa_8 | 4;
        return;
    }
    v2 = (struct s_145097dd0_32 *)a3->f0x10_64;
    v3 = (void *)a3->f0x30_64;
    v4 = (uint64_t)v1 << 4;
    for (;;) {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x48_16;
        if (v6 == a2) break;
        if ((uint8_t)sub_144e06070(v2->f0x8_64, v6, a2) != 0) break;
    continue_b5:
        if (v4 == 16) {
            a1->f0xa_8 = a1->f0xa_8 | 4;
            return;
        }
        v3 = v3 + 16;
        v4 = v4 - 16;
    }
    v7 = *(ptr_u *)(v3 + 8);
    v8 = v7->f0x4_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        do {
            v11 = *(uint32_u *)((void *)v7 + v10 + 8);
            v10 = v10 + 4;
            v12 = (uint64_t)a1 + ((uint64_t)(v11 >> 6) << 3) + 8;
            *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)v11 & 0x3f));
        } while (v9 != v10);
    }
    if (__builtin_expect(!!((uint8_t)sub_145097ea0(*(uint64_u *)(a3->f0x0_64 + 656), a2) != 0), 0)) {
        v13 = sub_1401d9110(v7->f0x8_32);
        v14 = (uint64_t)a1 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 8;
        *(uint64_u *)v14 = *(uint64_u *)v14 | ((uint64_t)1 << ((uint8_t)v13 & 0x3f));
    }
    return;
}

int8_t sub_145097ea0(struct s_145097ea0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15;
    void *v2, *v10;
    uint128_t v7, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) == a2) {
                    return (v14 | (v9 << 4)) != -1;
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
