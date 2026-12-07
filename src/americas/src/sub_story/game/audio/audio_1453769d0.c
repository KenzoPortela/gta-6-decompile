#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453769d0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_145376cc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1453769d0(struct class_1461ecb50 *a1, struct s_1453769d0_1 *a2, struct s_1453769d0_2 *a3)
{
    uint8_t v1, v2;
    struct class_14651ccc0 *v3, *v8, *v9;
    struct class_14651ccc0 *v4;
    uint32_t v5, v11, v12;
    struct s_1453769d0_32 *v6;
    float v7, v16;
    uint128_t v10;
    void *v13, *v14, *v23, *v24;
    uint64_t v15;
    v256_t v17, v18, v19, v20, v21, v22, v25, v26;
    uint8_t local_20ac[100];
    uint128_t local_2048;
    uint8_t local_2038[100];

    __chkstk();
    v1 = a3->f0x5a_8;
    if (v1 > 4) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a3->f0x18_8;
        local_2048 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v3 = (struct class_14651ccc0 *)a3->f0x0_64;
        v4 = (struct class_14651ccc0 *)a3->f0x8_64;
        *(uint64_u *)local_2038 = *(uint64_u *)a3->f0x20_64;
        v5 = (uint32_t)sub_1406c2730(a1, local_2038, v3, v4, ~v2 & 1, (v2 & 2) == 0, &local_2048);
        return v5;
    case 1:
        v6 = (struct s_1453769d0_32 *)a3->f0x20_64;
        if ((v6->f0x54_8 & 1) == 0) {
            return 0;
        }
        v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6, a2, a3, &g_146771488));
        v5 = 0;
        break;
    case 2:
        return 0;
    case 3:
        v8 = (struct class_14651ccc0 *)a3->f0x0_64;
        if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf33)(v8)   == 0) {
            return 0;
        }
        sub_145376cc0(a1, v8);
        return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    case 4:
        v9 = (struct class_14651ccc0 *)a3->f0x0_64;
        if ((v9->f0x15_8 & 0x40) != 0) {
            v10 = 0;
        } else {
            v10 = v9->vt->vf7(v9, a2, a3, &g_146771488);
        }
        v5 = (uint32_t)sub_1406c3030(a1, v9);
        v7 = as_f32((uint32_t)v10);
        break;
    default:
        __unreachable();
    }
    if (!(1.0f > v7)) {
        return v5;
    }
    v11 = a2->f0x0_32;
    v12 = a2->f0x4_32;
    if (v11 == v12) {
        if (v11 == 0) {
            return v5;
        }
        v13 = (void *)a2->f0x8_64;
        v14 = NULL;
        v15 = (uint64_t)v11 * 8336;
        do {
            v16 = *(float_u *)(v13 + 8324);
            if (v16 > v7) {
                if (v14 == NULL) {
                    v14 = v13;
                    goto continue_b23;
                }
                if (v16 > *(float_u *)(v14 + 8324)) {
                    v14 = v13;
                }
            }
        continue_b23:
            v13 = v13 + 8336;
            v15 = v15 - 8336;
        } while (v15 != 0);
        if (v14 != NULL) {
            v17 = *(v256_u *)&a3->f0x20_64;
            v18 = *(v256_u *)((void *)a3 + 64);
            *(v256_u *)&local_20ac[4] = *(v256_u *)a3;
            *(v256_u *)&local_20ac[36] = v17;
            *(v256_u *)&local_20ac[68] = v18;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(v14 + 8) = 1;
            v19 = *(v256_u *)&local_20ac[32];
            v20 = *(v256_u *)&local_20ac[64];
            *(v256_u *)(v14 + 12) = *(v256_u *)local_20ac;
            *(v256_u *)(v14 + 44) = v19;
            *(v256_u *)(v14 + 76) = v20;
            *(uint32_u *)(v14 + 108) = *(uint32_u *)&local_20ac[96];
            *(uint128_t *)(v14 + 112) = 0;
            memcpy(v14 + 128, local_2038, 8192);
            *(uint8_t *)(v14 + 8320) = 0;
            *(float_u *)(v14 + 8324) = v7;
        }
    } else {
        v21 = *(v256_u *)a3;
        v22 = *(v256_u *)&a3->f0x20_64;
        *(v256_u *)&local_2038[68] = *(v256_u *)((void *)a3 + 64);
        *(v256_u *)&local_2038[36] = v22;
        *(v256_u *)&local_2038[4] = v21;
        v23 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v12 + 1;
        v24 = v23 + (uint64_t)v12 * 8336;
        *(uint64_u *)v24 = 0;
        *(uint32_u *)(v24 + 8) = 1;
        v25 = *(v256_u *)&local_2038[32];
        v26 = *(v256_u *)&local_2038[64];
        *(v256_u *)(v24 + 12) = *(v256_u *)local_2038;
        *(v256_u *)(v24 + 44) = v25;
        *(v256_u *)(v24 + 76) = v26;
        *(uint32_u *)(v24 + 108) = *(uint32_u *)&local_2038[96];
        *(uint128_t *)(v24 + 112) = 0;
        *(uint8_t *)(v24 + 8320) = 0;
        *(float_u *)(v24 + 8324) = v7;
    }
    return v5;
}
