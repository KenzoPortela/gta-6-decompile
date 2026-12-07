#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_1422f9f40.h"

int32_t sub_1406434b0(struct s_1406434b0_0 *a1, void *a2, struct s_140643540_2 *a3)
{
    uint32_t v1;
    uint64_t local_20;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0), 0)) {
        v1 = 3;
    } else {
        local_20 = *(uint64_u *)a2;
        sub_140643540(a1, &local_20, a3);
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140643500(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 3)(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return VCALL(a1, 4)(a1);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_140643530(struct s_140643530_0 *a1)
{
    return a1->f0x8_64 != -1;
}

void sub_140643540(struct s_140643540_0 *a1, void *a2, struct s_140643540_2 *a3)
{
    uint32_t v1;
    void *v2;
    struct s_140643540_32 *v3;
    uint64_t v4, v5;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    local_68 = *(uint64_u *)a2;
    v3 = (struct s_140643540_32 *)sub_1406435e0(v1, v2, &local_68);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x20_64;
        if (v4 != 0) {
            a3->f0x0_64 = v4;
            *(ptr_u *)local_38 = a2;
            *(ptr_u *)&local_38[8] = a3;
            *(uint64_u *)&local_38[16] = v4;
            *(ptr_u *)&local_38[24] = a1;
            v5 = a3->f0x8_64;
            *(ptr_u *)local_58 = local_38;
            *(ptr_u *)&local_58[8] = (void *)sub_1422f9f40;
            *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            local_70 = v5;
            sub_1406436a0(v3, local_58, &local_70);
        }
    }
    return;
}

uint64_t sub_1406435e0(uint32_t a1, void *a2, struct s_1406435e0_2 *a3)
{
    return sub_1406435f0(a1, a2, a3->f0x0_32, a3->f0x4_32);
}

void *sub_1406435f0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v12, v13;
    uint128_t v2, v6;
    void *v5, *v8, *v11;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            for (;;) {
                v10 = ctz32(v9);
                v11 = v8 + (v10 << 4);
                if (*(uint32_u *)v11 == a3 && *(uint32_u *)(v11 + 4) == a4) {
                    v12 = (v4 << 4) | v10;
                    if (v12 == -1) {
                        return NULL;
                    }
                    return *(ptr_u *)(a2 + (uint64_t)(v12 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                }
                v13 = (v9 - 1) & v9;
                if (v13 == 0) break;
                v9 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return NULL;
        }
        v3 = v4 + 1;
    }
}

void sub_1406436a0(struct s_1406436a0_0 *a1, struct s_1406436a0_1 *a2, struct s_1406436a0_2 *a3)
{
    uint32_t v1, v6, v7, v12;
    void *v2, *v4, *v10, *v13;
    uint64_t v3, v8, v9, v11;
    struct s_1406436a0_32 *v5;
    uint8_t local_40[8];

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2 + 4;
        v3 = 0;
        while (*(uint32_u *)(v4 - 4) == 0 || *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 12;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + (uint64_t)(uint32_t)v3 * 12;
    for (;;) {
        v6 = v5->f0x0_32;
        v7 = v5->f0x4_32;
        if (v6 != a3->f0x0_32 || v7 != a3->f0x4_32) {
            v8 = a2->f0x0_64;
            v9 = a2->f0x8_64;
            v10 = (void *)v5 + 8;
            if (v8 == 0) {
                *(uint32_u *)local_40 = v6;
                *(uint32_u *)&local_40[4] = v7;
                ((fn_t)v9)(local_40, v10);
            } else {
                *(uint32_u *)local_40 = v6;
                *(uint32_u *)&local_40[4] = v7;
                ((fn_t)v9)(v8, local_40, v10);
            }
        }
        if ((uint32_t)v3 == v1) {
            v11 = v1;
            v12 = v1;
            goto continue_b21;
        }
        v12 = (uint32_t)v3 + 1;
        for (;;) {
            if (v12 >= v1) {
                if (__builtin_expect(!!(v12 == v1), 1)) {
                    v11 = v1;
                    v12 = v1;
                    break;
                }
            } else {
                v11 = v12;
                v13 = v2 + v11 * 12;
                if (*(uint32_u *)v13 != 0 && *(uint32_u *)(v13 + 4) != 0) break;
            }
            v12 = v12 + 1;
        }
    continue_b21:
        v5 = v2 + v11 * 12;
        if ((uint64_t)v5 == (uint64_t)a1->f0x10_32 * 12 + a1->f0x18_64) {
            return;
        }
        v3 = v12;
    }
}
