#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14398de30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b0d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_145513220.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

uint64_t sub_14398de30(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v22, v26, v29, v31;
    float v2, v3, v24;
    uint8_t v4;
    void *v5, *v6, *v9, *v14, *v23, *v27, *v30;
    uint32_t v7, v8, v10, v12, v13, v16, v17, v18, v19, v21, v25, v28;
    uint128_t v11, v15;
    bool v20;
    uint32_t local_74;
    uint8_t local_70[17];

    local_74 = a4;
    v1 = sub_1450bdf40(a2, a3);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = 1;
    v5 = (void *)a1 + ((int64_t)(int32_t)v1 << 4);
    v6 = v5 + 864;
    v7 = *(uint32_u *)v6;
    v8 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (v7 != 0) {
        v9 = *(ptr_u *)(v5 + 872);
        v10 = v7 - 1;
        v11 = (uint8_t)a4 & 0x7f;
        v12 = a4 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = v9 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == a4) {
                        v4 = (v18 | (v13 << 4)) == -1;
                        goto break_b10;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b10:
    v20 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v20) {
        v1 = sub_14398e0e0(a1, a2, a3, a4, v8);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        if (v4 == 0) {
            sub_14101db10(v6, local_70, &local_74);
            v21 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v22 = v21 >> 4;
                v23 = *(ptr_u *)local_70;
                v1 = v21 & 0xf;
            } else {
                v23 = *(ptr_u *)local_70;
                v1 = v21 & 0xf;
                v22 = v21 >> 4;
                *(uint32_u *)(v23 + v22 * 144 + (v1 << 3) + 16) = a4;
            }
            v24 = *(float_u *)(v23 + v22 * 144 + (v1 << 3) + 20);
            if (!(v24 > 0.0f)) {
                return v1;
            }
            if (!(0.0f > v3)) {
                if (!(v3 > v24)) {
                    return v1;
                }
            }
        }
    } else {
        if (v4 == 0) {
            sub_14101db10(v6, local_70, &local_74);
            v25 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v26 = v25 >> 4;
                v27 = *(ptr_u *)local_70;
                v1 = v25 & 0xf;
            } else {
                v27 = *(ptr_u *)local_70;
                v1 = v25 & 0xf;
                v26 = v25 >> 4;
                *(uint32_u *)(v27 + v26 * 144 + (v1 << 3) + 16) = a4;
            }
            if (0.0f > *(float_u *)(v27 + v26 * 144 + (v1 << 3) + 20)) {
                return v1;
            }
        }
        v1 = sub_14398e0e0(a1, a2, a3, a4, v8);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    sub_14101db10(v6, local_70, &local_74);
    v28 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v29 = v28 >> 4;
        v30 = *(ptr_u *)local_70;
        v31 = v28 & 0xf;
    } else {
        v30 = *(ptr_u *)local_70;
        v31 = v28 & 0xf;
        v29 = v28 >> 4;
        *(uint32_u *)(v30 + v29 * 144 + (v31 << 3) + 16) = a4;
    }
    v1 = v29 * 144 + (uint64_t)v30 + (v31 << 3) + 20;
    *(float_u *)v1 = v3;
    return v1;
}

int8_t sub_14398e0e0(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v6;
    struct s_1447932f0_0 *v2;
    bool v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t v7, v8, v9;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = (void *)a1 + 1528;
    sub_140004b40(v1);
    v2 = (struct s_1447932f0_0 *)sub_145513220(a1, a2, a3);
    if (v2 == NULL) {
        v3 = v2 != NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = a5;
    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 8;
    sub_145584bc0(a1, a2, a3, local_a8);
    v5 = *(uint32_u *)&local_a8[4];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_a8[8];
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            sub_14503b0d0(*(uint64_u *)(v6 + v8), v2, a2, a3);
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    sub_1447932f0(v2, a4, v4);
    *(uint32_u *)&local_a8[4] = 0;
    v9 = *(uint64_u *)&local_a8[8];
    if ((uint64_t)local_98 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    v3 = v2 != NULL;
    sub_144d9dab0(v1);
    return v3;
}
