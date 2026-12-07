#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140be4570.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/camera/camera_140188070.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/animation/animation_140be41a0.h"
#include "americas/src/sub_story/game/task/ai_141739920.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145eaf600.h"

int32_t class_1463d0f20__vf4(uint64_t a1, uint32_t a2)
{
    return sub_140be4700(*(uint64_u *)&g_14ab7f638, a2);
}

uint64_t sub_140be4580(void *a1, uint32_t a2)
{
    sub_140be4910(a1 + 0x30f8, a2);
    return sub_140be45b0(a1 + 0x3158, a2);
}

uint64_t sub_140be45b0(struct s_140be45b0_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v14;
    uint64_t v6, v10, v17;
    void *v7, *v13;
    struct s_140be45b0_32 *v15;
    struct s_1423c8070_0 *v16;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (uint32_t)a2 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return v1;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = a1->f0x8_64;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v7 = (void *)(v6 + ((uint64_t)(((v5 >> 16) ^ v5) & v3) << 4));
    v8 = *(uint32_u *)v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return v1;
    }
    v9 = v8;
    for (;;) {
        v10 = (uint64_t)v7 - v6;
        if (v2 == v9) break;
        v7 = (void *)(v6 + ((uint64_t)((uint32_t)((v10 + 16) >> 4) & v3) << 4));
        v11 = *(uint32_u *)v7 & 0x3fffff;
        if (v11 == 0x3fffff) {
            return v1;
        }
        a2 = (uint32_t)a2;
        v9 = v11;
    }
    v12 = v10 >> 4;
    if (v1 == (uint32_t)(v10 >> 4)) {
        return v1;
    }
    for (;;) {
        v13 = (void *)(v6 + ((uint64_t)v12 << 4));
        if ((~*(uint32_u *)v13 & 0x3fffff) != 0) break;
        v14 = v12 + 1;
        if (v1 == v14) {
            return v1;
        }
        v12 = v14;
    }
    if (v12 == v1) {
        return v1;
    }
    v15 = *(ptr_u *)(v13 + 8);
    v16 = (struct s_1423c8070_0 *)sub_1423c8030(a1, v15->f0x2c_8);
    if (v16 != NULL) {
        sub_1423c8070(v16, v15);
    }
    VCALL(v15, 0)(v15, 1);
    v17 = sub_145eaf600(a1->f0x0_32, a1->f0x8_64, (uint32_t)a2);
    if (v17 != 0) {
        return sub_1423c80b0(a1, v17);
    }
    return v17;
}

int32_t sub_140be4700(struct s_140be4700_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v13, *v19, *v24, *v30;
    uint32_t v2, v3, v7, v8, v9, v10, v16, v17, v18, v20, v22, v23, v26, v27, v28, v29, v31;
    bool v4;
    uint64_t v6, v11, v12;
    struct s_140be4700_32 *v14;
    struct s_140be4700_33 *v15;
    uint128_t v21, v25;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v1;
        v6 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v7 = *(uint32_u *)v5 & 0x3fffff;
            if ((uint8_t)(v7 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v7) & v4)) == 0) goto continue_140be4771;
            if ((uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 2) * 0xaaaaaaab != -1) {
                return v2;
            }
            break;
        continue_140be4771:
            v5 = v5 + 12;
            v6 = v6 - 12;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v2 == a1->f0xe0_32), 0)) {
        v8 = v2 >> 1;
        v9 = (v2 > 1 ? v8 : 1) + v2;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3), (uint8_t)v8);
        v10 = a1->f0xe4_32;
        if (v10 != 0) {
            memcpy(v1, a1->f0xe8_64, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0xe8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xe8_64 = (uint64_t)v1;
        a1->f0xe0_32 = v9;
        v12 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    } else {
        v12 = v2;
    }
    a1->f0xe4_32 = (uint32_t)v12 + 1;
    v13 = v1 + v12 * 12;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(v13 + 4) = (uint32_t)sub_141739920((uint32_t)a2);
    v14 = (struct s_140be4700_32 *)sub_14003b530(&g_1493f3668, (uint32_t)a2);
    v15 = *(ptr_u *)&g_14800a0f0;
    v16 = v15->f0x48_32;
    if (v16 == 0) {
        v17 = 0;
        *(uint8_t *)(v13 + 8) = v17;
        return v17;
    }
    v18 = v14->f0x8_32;
    v19 = (void *)v15->f0x50_64;
    v20 = v16 - 1;
    v21 = (uint8_t)v18 & 0x7f;
    v22 = v18 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = v19 + (uint64_t)v23 * 144;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != v18) goto continue_140be4818;
                v29 = (v23 << 4) | v28;
                if (v29 == -1) {
                    v17 = 0;
                    *(uint8_t *)(v13 + 8) = v17;
                    return v17;
                }
                v30 = v19 + (uint64_t)(v29 >> 4) * 144;
                v17 = ((uint64_t)v30 & 0xffffffffffffff00) | *(uint8_t *)(v30 + ((uint64_t)(v28 & 0xf) << 3) + 21);
                *(uint8_t *)(v13 + 8) = v17;
                return v17;
            continue_140be4818:
                v31 = (v27 - 1) & v27;
                v27 = v31;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    v17 = 0;
    *(uint8_t *)(v13 + 8) = v17;
    return v17;
}

void sub_140be4910(struct s_140be4910_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v12, v13, v18, v20, v22, v23, v25, v26, v29, v30, v31, v34,
        v35, v36;
    uint64_t v7, v11, v19, v27, v28, v32, v33;
    void *v8, *v15, *v21, *v24;
    bool v14;
    struct s_140be4910_32 *v16;
    struct s_1403112f0_0 *v17;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = a1->f0x8_64;
    v8 = (void *)(v7 + ((uint64_t)(v3 & v6) << 4));
    v9 = *(uint32_u *)v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return;
    }
    v10 = v9;
    for (;;) {
        v11 = (uint64_t)v8 - v7;
        if (v2 == v10) break;
        v8 = (void *)(v7 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v3) << 4));
        v12 = *(uint32_u *)v8 & 0x3fffff;
        if (v12 == 0x3fffff) {
            return;
        }
        v10 = v12;
    }
    v13 = v11 >> 4;
    for (;;) {
        v14 = v1 == v13;
        if (v14) break;
        v15 = (void *)(v7 + ((uint64_t)v13 << 4));
        if ((~*(uint32_u *)v15 & 0x3fffff) == 0) goto continue_140be4b48;
        if (v14) break;
        v16 = *(ptr_u *)(v15 + 8);
        v17 = (struct s_1403112f0_0 *)sub_140188070(a1, v16->f0x2c_8);
        if (v17 != NULL) {
            sub_1403112f0(v17, v16);
        }
        VCALL(v16, 0)(v16, 1);
        v18 = a1->f0x0_32;
        if (v18 == 0) break;
        v19 = a1->f0x8_64;
        v20 = v18 - 1;
        v21 = (void *)(v19 + ((uint64_t)(v6 & v20) << 4));
        v22 = *(uint32_u *)v21 & 0x3fffff;
        if (v22 == 0x3fffff) break;
        v23 = v22;
        for (;;) {
            v24 = (void *)(v19 + ((uint64_t)((uint32_t)(((uint64_t)v21 - v19 + 16) >> 4) & v20) << 4));
            v25 = *(uint32_u *)v24 & 0x3fffff;
            if (v2 == v23) break;
            if (v25 == 0x3fffff) {
                return;
            }
            v23 = v25;
            v21 = v24;
        }
        v26 = v25;
        v27 = v18;
        while (v26 != 0x3fffff) {
            v28 = (uint32_t)v27;
            v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = v27 - 1;
            v32 = ((uint64_t)(((v30 >> 16) ^ v30) & v31) << 4) + v19;
            if ((uint64_t)v21 < v32) {
                v33 = v28;
            } else {
                v33 = 0;
            }
            if (__builtin_expect(!!((uint64_t)v24 >= v32), 0)) {
                v28 = 0;
            }
            if (__builtin_expect(!!((uint32_t)(((v33 << 4) + (uint64_t)v21 - v32) >> 4) < (uint32_t)(((v28 << 4) + (uint64_t)v24 - v32) >> 4)), 0)) {
                *(uint128_u *)v21 = *(uint128_u *)v24;
                v34 = a1->f0x0_32;
                v19 = a1->f0x8_64;
                v35 = v34 - 1;
                v27 = v34;
                v21 = v24;
            } else {
                v35 = v31;
            }
            v24 = (void *)(v19 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v19 + 16) >> 4) & v35) << 4));
            v36 = *(uint32_u *)v24 & 0x3fffff;
            v26 = v36;
        }
        *(uint32_u *)v21 = 0x3fffff;
        a1->f0x4_32 = a1->f0x4_32 - 1;
        break;
    continue_140be4b48:
        v13 = v13 + 1;
    }
    return;
}
