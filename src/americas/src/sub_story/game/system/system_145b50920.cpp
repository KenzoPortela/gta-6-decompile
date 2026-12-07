#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b50920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd59f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/task/ai_143a89380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_145b50920(struct s_145b50920_0 *a1, uint32_t a2)
{
    void *rbx;
    int32_t v1, v6;
    int32_t v2, v3, v4, v11;
    uint64_t v5, v9, v10, v13, v15;
    uint16_t v7, v14;
    void *v8, *v16;
    uint128_t v12;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0), 0)) {
        v1 = a1->f0x68_32;
        v2 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        if (v1 < 1) {
            return v2;
        }
        v3 = v1;
        v4 = 0;
        do {
            v5 = ((uint64_t)(sub_14057d280(((struct s_14057d280_0 *)(a1->f0x60_64)), v3, v4)));
            if (v5 == 0) goto continue_b16;
            if ((uint8_t)sub_145b50920(((struct s_14057b330_32 *)(v5)), a2)   == 0) {
                return 0;
            }
            v3 = a1->f0x68_32;
        continue_b16:
            v6 = v4 + 1;
            v4 = v6;
        } while ((int32_t)v4 < (int32_t)v3);
    } else {
        v7 = *(uint16_u *)&g_149096d18;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = *(ptr_u *)&g_149096d10;
            v9 = (uint32_t)v7 << 4;
            v10 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v8)) + v10) == (uint64_t)a1) {
                    return 0;
                }
                v10 = v10 + 16;
                if (v9 == v10) break;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 31))(a1, &local_58, &local_68, &local_78)   == 0) {
            return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        }
        v11 = local_78;
        local_38 = local_68;
        v12 = local_58;
        local_48 = v12;
        v13 = sub_145b50a80(0, &local_48, &local_38, v11, a2);
        if ((uint32_t)v13 == -1) {
            return 0;
        }
        v14 = *(uint16_u *)&g_149096d18;
        if (v14 != *(uint16_u *)&g_149096d20) {
            v15 = v14;
        } else {
            sub_145b50b60((uint64_t)v14 + 16, v14);
            v15 = *(uint16_u *)&g_149096d18;
            v13 = (uint32_t)v13;
        }
        rbx = *(ptr_u *)&g_149096d10;
        *(uint16_u *)&g_149096d18 = v15 + 1;
        v16 = ((char *)(rbx)) + ((uint32_t)(uint16_t)v15 << 4);
        *(uint32_u *)(((char *)(v16)) + 8) = v13;
        sub_140872980(v16, ((struct s_1400016d0_33 *)(a1)));
        *(uint32_u *)(((char *)(v16)) + 12) = a2;
        v2 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_145b50a80(uint32_t a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    uint64_t v5;
    uint128_t v6;

    v1 = a5;
    v2 = *(uint32_u *)&g_1491cb968;
    if (__builtin_expect(!!(v2 > 63), 0)) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)&g_146bf4700;
        v5 = (int64_t)v2 << 6;
        *(uint32_u *)(g_1491cb974 + v5) = v4;
        *(uint32_u *)(g_1491cb970 + v5) = a1;
        *(uint128_t *)(g_1491cb980 + v5) = *(uint128_t *)a2;
        v6 = *(uint128_t *)a3;
        *(uint32_u *)&g_1491cb968 = v2 + 1;
        *(uint8_t *)&g_1491cb964 = 1;
        *(uint32_u *)&g_146bf4700 = v4 != 0x7ffffffe ? v4 + 1 : 0;
        *(uint128_t *)(g_1491cb990 + v5) = v6;
        *(float_u *)(g_1491cb9a0 + v5) = a4;
        *(uint32_u *)(g_1491cb9a4 + v5) = v1;
        v3 = v4;
    }
    return v3;
}

int8_t class_146719470::vf31(void *a2, void *a3, void *a4)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 176);
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v1 = (uint32_t)as_u128(atan2f(this->f0x84_32, this->f0x94_32));
    *(uint128_t *)a4 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return 1;
}

void sub_145b50b60(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v15, *v17, *v18, *v19;
    uint64_t v2, v3, v4, v5, v6, v10, v12, v13, v16, v21;
    struct s_1450caf90_0 *v9;
    v256_t v11, v14, v20;

    v1 = *(ptr_u *)&g_149096d10;
    v2 = (uint64_t)a1 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                v8 = ((char *)(v1)) + v6;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                *(ptr_u *)v7 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v7);
                }
                *(uint64_u *)(((char *)(v7)) + 8) = *(uint64_u *)(((char *)(v8)) + 8);
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v10 = v4 << 4;
        v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v12 = v2 - v10 - 16;
        v13 = ((v12 >> 4) + 4) & 0xfffffffffffffffc;
        v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = (void *)(v3 + v10);
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + 32;
            v18 = ((char *)(v15)) + 48;
            v19 = ((char *)(v15)) + 16;
            v20 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v11, v11));
            if ((trunc8_256(v20) & 1) != 0) {
                *(uint64_u *)v15 = 0;
            }
            v21 = v_truncsats32to16x4(extract128_256(v20, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v20)) >> 32) & 1) != 0) {
                *(uint64_u *)v19 = 0;
            }
            if (((uint8_t)v21 & 1) != 0) {
                *(uint64_u *)v17 = 0;
            }
            if (((uint8_t)(v21 >> 32) & 1) != 0) {
                *(uint64_u *)v18 = 0;
            }
            v16 = v16 + 4;
            v15 = ((char *)(v15)) + 64;
        } while (v13 != v16);
    }
    sub_145b50d30(v1, *(uint16_u *)&g_149096d20);
    *(uint16_u *)&g_149096d20 = a1;
    *(uint64_u *)&g_149096d10 = v3;
    return;
}

void sub_145b50d30(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1450cb0e0_0 *v3;

    if (a2 == 0) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(a1))); return;
        }
        return;
    }
    v1 = a1;
    v2 = (uint64_t)a2 << 4;
    for (;;) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v1);
        }
        *(uint64_u *)v1 = 0;
        v1 = ((char *)(v1)) + 16;
        v4 = v2 - 16;
        if (v2 == 16) break;
        v2 = v4;
    }
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
