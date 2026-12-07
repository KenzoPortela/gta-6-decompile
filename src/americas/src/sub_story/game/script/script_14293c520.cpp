#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293c520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7390.h"
#include "americas/src/sub_story/game/script/script_141d11210.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/renderer/renderer_142218b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/script/script_1429273f0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_14293c4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f330.h"
#include "americas/src/sub_story/game/task/ai_145a92590.h"
#include "americas/src/sub_story/game/script/script_145b85500.h"

struct class_1463012d0 *class_1463012d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

uint64_t class_1463012d0::vf2(uint32_t a2)
{
    struct class_1463012d0 *self = this;
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;

    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x60_64))->vf1(a2);
    VCALL(&self->f0x60_64, 6)(((char *)((void *)self)) + 96);
    if (__builtin_expect(!!(self->f0x1070_32 != self->f0x106c_32), 0)) {
        sub_145b85500(((struct s_14005b720_0 *)(((char *)((void *)self)) + 4200)));
    }
    v1 = (void *)self->f0x10e8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)((fn_t)v1)(((uint64_t)self + 4247) & 0xfffffffffffffff0);
    }
    self->f0x10e8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4312) = 0;
    v2 = self->f0x1044_32;
    if (v2 != 0) {
        v3 = (void *)self->f0x1048_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = *(ptr_u *)v6;
            VCALL(v7, 2)(v7);
            v1 = *(ptr_u *)v6;
            v5 = v5 + 8;
            *(uint128_u *)(((char *)(v1)) + 8) = 0;
        } while (v4 != v5);
    }
    self->f0x58_64 = 0;
    return (uint64_t)v1;
}

int32_t class_1463012d0::vf6(void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293c6a8;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v2;
                }
                v2 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 52);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v2;
            continue_14293c6a8:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 1;
            break;
        }
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int8_t class_1463011f0::vf7()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   - 2 < 4;
    return v1;
}

int32_t class_1463011f0::vf8(uint64_t a2)
{
    int32_t v1, v2;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, a2);
    v2 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, a2)   == 0 ? (uint32_t)(v1 == 8) : (uint32_t)(v1 - 7 < 3);
    return v2;
}

int8_t class_1463011f0::vf9()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   != 0;
    return v1;
}

int8_t class_1463011f0::vf10()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   > 1;
    return v1;
}

int8_t class_1463011f0::vf11()
{
    uint64_t rdx;
    bool v1;

    v1 = (((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   & 0xfffffffe) == 8;
    return v1;
}

int8_t class_1463011f0::vf12()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   == 7;
    return v1;
}

int8_t class_1463011f0::vf13()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   == 5;
    return v1;
}

int32_t class_1463012d0::vf14(void *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v16, v17, v18, v20;
    uint64_t v2, v15, v22, v23, v27;
    void *v4, *v9, *v12, *v21, *v24, *v25, *v26;
    uint128_t v6, v10;
    uint8_t v19;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)a2;
        v4 = (void *)this->f0x1060_64;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    v15 = v14 * 48;
                    if (*(uint32_u *)(((char *)(v12)) + v15) != v3) goto continue_14293c897;
                    v16 = (v8 << 4) | v14;
                    if (v16 == -1) {
                        v2 = 0;
                        goto L_b11;
                    }
                    v2 = (v15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 784 + (v14 & 0xf) * 48 + 57);
                    goto L_b11;
                continue_14293c897:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v2 = 0;
    }
L_b11:
    v18 = this->f0x1044_32;
    if (v18 == 0) {
        v19 = 0;
        v20 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v19);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v20;
    }
    v21 = (void *)this->f0x1048_64;
    v22 = (uint64_t)v18 << 3;
    v23 = 0;
    do {
        v24 = ((char *)(v21)) + v23;
        v25 = *(ptr_u *)v24;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 8))(v25, a2)   == 0) goto continue_b15;
        v26 = *(ptr_u *)v24;
        v27 = VCALL(v26, 13)(v26, a2);
        if ((uint8_t)v27 != 0) {
            v19 = 1;
            v20 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v19);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v20;
        }
    continue_b15:
        v23 = v23 + 8;
    } while (v22 != v23);
    v19 = 0;
    v20 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v19);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v20;
}

int32_t class_1463012d0::vf15(uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v6, *v7, *v8;
    uint64_t v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = (void *)this->f0x1048_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(ptr_u *)v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, a2)   == 0) goto continue_b4;
        v8 = *(ptr_u *)v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 14))(v8, a2)   == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
    continue_b4:
        v5 = v5 + 8;
    } while (v4 != v5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int32_t class_1463012d0::vf16(uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v6, *v7, *v8;
    uint64_t v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = (void *)this->f0x1048_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(ptr_u *)v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, a2)   == 0) goto continue_b4;
        v8 = *(ptr_u *)v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 15))(v8, a2)   == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
    continue_b4:
        v5 = v5 + 8;
    } while (v4 != v5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int8_t class_1463011f0::vf17()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, rdx)   == 9;
    return v1;
}

uint64_t class_1463012d0::vf18(void *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293cb14;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v2;
                }
                v2 = *(uint64_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 32);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v2;
            continue_14293cb14:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
        v7 = v8 + 1;
    }
}

float class_1463012d0::vf19(void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v17, v18;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return as_f32(v2);
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293cbfc;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return as_f32(v2);
                }
                v16 = (v14 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 784);
                v17 = *(uint32_u *)(v16 + 40);
                if (v17 == 0) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return as_f32(v2);
                }
                v2 = as_u32(((float)(int64_t)(uint64_t)*(uint32_u *)(v16 + 44) + *(float_u *)(v16 + 48)) / (float)(int64_t)(uint64_t)v17);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return as_f32(v2);
            continue_14293cbfc:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return as_f32(v2);
}

uint64_t class_1463012d0::vf20(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1048_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 18)(v5, a2, a3);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
}

uint64_t class_1463012d0::vf21(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1048_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 19)(v5, a2, a3);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
}

uint64_t class_1463012d0::vf22(void *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v2, v3, v6, v7, v10, v12, v13, v14, v15, v16, v22, v27, v30, v31, v33, v35;
    void *v4, *v8, *v11, *v21, *v24, *v26, *v29;
    uint128_t v5, v9;
    uint64_t v17, v18, v19, v20, v23, v25, v28, v32;
    bool v34;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
    }
    v3 = *(uint32_u *)a2;
    v2 = v1 - 1;
    v4 = (void *)this->f0x1060_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v2;
        v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != v3) goto continue_14293ce04;
                if ((v13 | (v7 << 4)) == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
                }
                v14 = v1 << 4;
                if (v14 == 0) {
                    v15 = 0;
                } else {
                    v15 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf)))) break;
                        v16 = v15 + 1;
                        if (v14 == v16) {
                            v15 = v14;
                            break;
                        }
                        v15 = v16;
                    }
                }
                v17 = (uint64_t)(v1 & 0xfffffff) * 784;
                v18 = (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf) * 48;
                if (v18 == v17) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
                }
                v19 = v17 + 16;
                v20 = v18 + 16;
                do {
                    v21 = ((char *)(v4)) + v20;
                    if (*(uint32_u *)v21 != *(uint32_u *)a2) {
                        if (*(uint8_t *)(((char *)(v21)) + 41) == 1 && (*(uint32_u *)(((char *)(v21)) + 36) & 0xfffffffe) == 8) {
                            v22 = this->f0x1044_32;
                            if (v22 != 0) {
                                v23 = (uint64_t)v22 << 3;
                                v24 = (void *)this->f0x1048_64;
                                v25 = 0;
                                for (;;) {
                                    v26 = *(ptr_u *)(((char *)(v24)) + v25);
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 20))(v26, a2, v21)   != 0) break;
                                    v25 = v25 + 8;
                                    if (v23 == v25) goto L_b32;
                                }
                                v27 = a3->f0x4_32;
                                if (__builtin_expect(!!(v27 != a3->f0x0_32), 0)) {
                                    v28 = v27;
                                    v29 = (void *)a3->f0x8_64;
                                } else {
                                    v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                                    v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                                    v31 = a3->f0x4_32;
                                    if (__builtin_expect(!!(v31 != 0), 0)) {
                                        memcpy(v29, ((void *)(a3->f0x8_64)), (uint64_t)v31 << 2);
                                    }
                                    v32 = a3->f0x8_64;
                                    if (v32 != 0) {
                                        sub_144d9c130(v32);
                                    }
                                    a3->f0x8_64 = (uint64_t)v29;
                                    a3->f0x0_32 = v30;
                                    v28 = a3->f0x4_32;
                                }
                                a3->f0x4_32 = v28 + 1;
                                *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 2)) = *(uint32_u *)v21;
                            }
                        }
                    }
                L_b32:
                    if (v15 == v14) {
                        v33 = v14;
                        goto continue_b40;
                    }
                    v33 = v15 + 1;
                    for (;;) {
                        v34 = v33 == v14;
                        if (v33 >= v14) {
                            if (v34) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v33 >> 4) * 784 + (v33 & 0xf)))) goto continue_b40;
                        v33 = v33 + 1;
                    }
                    v33 = v14;
                continue_b40:
                    v20 = (uint64_t)(v33 >> 4) * 784 + (v33 & 0xf) * 48 + 16;
                    v15 = v33;
                } while (v20 != v19);
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
            continue_14293ce04:
                v35 = (v12 - 1) & v12;
                v12 = v35;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
}

int32_t class_1463012d0::vf23(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v17, v21, v25, v27;
    void *v4, *v9, *v12, *v16, *v24;
    uint128_t v6, v10;
    uint64_t v18, v19, v20, v22, v23, v26;
    uint8_t local_bc[36];
    uint8_t local_98[104];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    if (this->f0x1044_32 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7)(this)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v2 = this->f0x1058_32;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293d10b;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    v1 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 52) = 7;
                v16 = ((char *)((void *)this)) + 96;
                v17 = *(uint32_u *)a2;
                *(v256_u *)&local_bc[4] = *(v256_u *)a3;
                v18 = (uint64_t)&local_98[15] & 0xfffffffffffffff0;
                if (v18 != 0) {
                    *(uint32_u *)v18 = v17;
                    *(v256_u *)(v18 + 4) = *(v256_u *)local_bc;
                    *(uint32_u *)(v18 + 36) = *(uint32_u *)&local_bc[32];
                    *(ptr_u *)(v18 + 40) = this;
                }
                *(ptr_u *)&local_98[80] = (void *)sub_14293dd10;
                *(ptr_u *)&local_98[88] = (void *)sub_1405591b0;
                *(ptr_u *)&local_98[96] = (void *)sub_140004380;
                v19 = sub_145a3f520(((struct s_145a3f590_0 *)(v16)), ((struct s_14006be10_32 *)(local_98)));
                v20 = *(uint64_u *)&local_98[96];
                if (v20 != 0) {
                    ((fn_t)v20)(v18);
                }
                if ((uint8_t)v19 != 0) {
                    v1 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4184)), ((struct s_1400155c0_1 *)(local_98)), a2);
                v21 = *(uint32_u *)&local_98[12];
                if (*(uint8_t *)&local_98[16] == 0) {
                    v23 = v21 & 0xf;
                    v22 = v21 >> 4;
                    v24 = *(ptr_u *)local_98;
                } else {
                    v24 = *(ptr_u *)local_98;
                    v25 = v21 & 0xf;
                    v22 = v21 >> 4;
                    v26 = v25 * 48 + (v22 * 784 + (uint64_t)v24);
                    *(uint32_u *)(v26 + 16) = *(uint32_u *)a2;
                    *(uint128_u *)(v26 + 24) = 0;
                    *(uint64_u *)(v26 + 48) = 0;
                    *(uint16_u *)(v26 + 56) = 256;
                    v23 = v25;
                }
                *(uint32_u *)(((char *)(v24)) + v22 * 784 + ((uint32_t)(v23 * 3) << 4) + 52) = 4;
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v1;
            continue_14293d10b:
                v27 = (v13 - 1) & v13;
                v13 = v27;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v1;
}

int32_t class_1463012d0::vf24(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v19, v23, v27, v29;
    void *v4, *v9, *v12, *v17, *v18, *v26;
    uint128_t v6, v10;
    uint64_t v16, v20, v21, v22, v24, v25, v28;
    uint8_t local_bc[36];
    uint8_t local_98[104];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    if (this->f0x1044_32 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this, a2)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v2 = this->f0x1058_32;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293d34b;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    v1 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                v16 = (v14 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 784);
                v17 = (void *)(v16 + 52);
                if (*(uint32_u *)v17 == 7) {
                    *(uint8_t *)(v16 + 56) = 1;
                }
                *(uint32_u *)v17 = 5;
                v18 = ((char *)((void *)this)) + 96;
                v19 = *(uint32_u *)a2;
                *(v256_u *)&local_bc[4] = *(v256_u *)a3;
                v20 = (uint64_t)&local_98[15] & 0xfffffffffffffff0;
                if (v20 != 0) {
                    *(uint32_u *)v20 = v19;
                    *(v256_u *)(v20 + 4) = *(v256_u *)local_bc;
                    *(uint32_u *)(v20 + 36) = *(uint32_u *)&local_bc[32];
                    *(ptr_u *)(v20 + 40) = this;
                }
                *(ptr_u *)&local_98[80] = (void *)sub_14293d660;
                *(ptr_u *)&local_98[88] = (void *)sub_1405591b0;
                *(ptr_u *)&local_98[96] = (void *)sub_140004380;
                v21 = sub_145a3f520(((struct s_145a3f590_0 *)(v18)), ((struct s_14006be10_32 *)(local_98)));
                v22 = *(uint64_u *)&local_98[96];
                if (v22 != 0) {
                    ((fn_t)v22)(v20);
                }
                if ((uint8_t)v21 != 0) {
                    v1 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4184)), ((struct s_1400155c0_1 *)(local_98)), a2);
                v23 = *(uint32_u *)&local_98[12];
                if (*(uint8_t *)&local_98[16] == 0) {
                    v25 = v23 & 0xf;
                    v24 = v23 >> 4;
                    v26 = *(ptr_u *)local_98;
                } else {
                    v26 = *(ptr_u *)local_98;
                    v27 = v23 & 0xf;
                    v24 = v23 >> 4;
                    v28 = v27 * 48 + (v24 * 784 + (uint64_t)v26);
                    *(uint32_u *)(v28 + 16) = *(uint32_u *)a2;
                    *(uint128_u *)(v28 + 24) = 0;
                    *(uint64_u *)(v28 + 48) = 0;
                    *(uint16_u *)(v28 + 56) = 256;
                    v25 = v27;
                }
                *(uint32_u *)(((char *)(v26)) + v24 * 784 + ((uint32_t)(v25 * 3) << 4) + 52) = 8;
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v1;
            continue_14293d34b:
                v29 = (v13 - 1) & v13;
                v13 = v29;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v1;
}

int32_t class_1463012d0::vf25(uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    void *v4, *v7, *v8, *v9;

    v1 = this->vt->vf12(this);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v3 = this->f0x1044_32;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v4 = (void *)this->f0x1048_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        v8 = *(ptr_u *)v7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, a2)   == 0) goto continue_b5;
        v9 = *(ptr_u *)v7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9, a2)   == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
    continue_b5:
        v6 = v6 + 8;
    } while (v5 != v6);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int32_t class_1463012d0::vf26(void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12)(this)   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, a2)   == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x1060_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != v2) goto continue_14293d604;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return 0;
                }
                *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 56) = 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return 0;
            continue_14293d604:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return 0;
}

uint64_t sub_14293d660(struct s_14293d660_0 *a1)
{
    uint64_t rbp;
    struct s_14293d660_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v25, v26, v28, v30, v31, v34, v36,
        v37, v38, v40;
    void *v4, *v9, *v12, *v19, *v22, *v23, *v24, *v27, *v32, *v35;
    uint128_t v6, v10, v29, v33;
    uint64_t v20, v21, v39, v41, v42;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_14293d660_32 *)a1->f0x28_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 != 0) {
        v3 = a1->f0x0_32;
        v4 = (void *)v1->f0x1060_64;
        v5 = v2 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293d6f0;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b10;
                    *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 48) = 0;
                    goto break_b10;
                continue_14293d6f0:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, 10, a1);
    *(ptr_u *)local_90 = v1;
    *(ptr_u *)local_a0 = v1;
    *(ptr_u *)&local_90[8] = a1;
    *(ptr_u *)&local_a0[8] = a1;
    v17 = v1->f0x1044_32;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v19 = (void *)v1->f0x1048_64;
        local_a8 = (uint64_t)v1;
        v20 = (uint64_t)v17 << 3;
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v21;
            v23 = *(ptr_u *)v22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23, a1)   == 0) goto continue_b14;
            v24 = *(ptr_u *)v22;
            *(ptr_u *)local_60 = local_a0;
            *(ptr_u *)&local_60[8] = (void *)sub_14293daf0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(ptr_u *)local_80 = local_90;
            *(ptr_u *)&local_80[8] = (void *)sub_14293dbf0;
            *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v24, 10))(v24, a1, local_80, local_60)   == 0), 1)) {
                v1 = (struct s_14293d660_32 *)local_a8;
                v18 = 0;
                goto L_b17;
            }
        continue_b14:
            v21 = v21 + 8;
        } while (v20 != v21);
        v1 = (struct s_14293d660_32 *)local_a8;
        v18 = (v21 & 0xffffffffffffff00) | 1;
    }
L_b17:
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v25 = v1->f0x1058_32;
    if (v25 != 0) {
        v26 = a1->f0x0_32;
        v27 = (void *)v1->f0x1060_64;
        v28 = v25 - 1;
        v29 = (uint8_t)v26 & 0x7f;
        v30 = v26 >> 7;
        for (;;) {
            v31 = v30 & v28;
            v32 = ((char *)(v27)) + (uint64_t)v31 * 784;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = ((char *)(v32)) + 16;
                v36 = (uint16_t)v34;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(((char *)(v35)) + v37 * 48) != v26) goto continue_14293d8b6;
                    v38 = (v31 << 4) | v37;
                    if (v38 == -1) goto break_b27;
                    v39 = (v37 & 0xf) * 48 + ((uint64_t)v27 + (uint64_t)(v38 >> 4) * 784);
                    *(uint32_u *)(v39 + 52) = ((uint64_t)(uint8_t)v18 << 1) + 2;
                    *(uint8_t *)(v39 + 56) = 0;
                    goto break_b27;
                continue_14293d8b6:
                    v40 = (v36 - 1) & v36;
                    v36 = v40;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
    }
break_b27:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, ((uint64_t)((uint8_t)v18 ^ 1) << 1) + 13, a1);
    v41 = a1->f0x10_64;
    if (__builtin_expect(!!(v41 != 0), 1)) {
        v42 = a1->f0x8_64;
        if (v42 == 0) {
            v41 = ((fn_t)v41)(a1, v18);
        } else {
            v41 = ((fn_t)v41)(v42, a1, v18);
        }
    }
    return v41;
}

void sub_14293d970(struct s_14293d970_0 *a1, struct s_14293d970_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 784;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + v12 * 48) != v2) goto continue_14293d9f0;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 784 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14293d9f0:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 784 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_141ce7390(a1, v21 << 1);
    }
    return;
}

int32_t sub_14293daf0(struct s_14293daf0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14293daf0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v20;
    void *v6, *v10, *v13, *v18, *v19;
    uint128_t v7, v11;
    uint64_t v17;

    if (a3 == 8) {
        v1 = (struct s_14293daf0_32 *)a1->f0x0_64;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
        v2 = v1->f0x1058_32;
        if (v2 == 0) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v3;
        }
        v4 = v2 - 1;
        v5 = *(uint32_u *)a1->f0x8_64;
        v6 = (void *)v1->f0x1060_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v4;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 784;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + v15 * 48) != v5) goto continue_14293db84;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        v3 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                        return v3;
                    }
                    v17 = (v15 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 784);
                    v18 = (void *)(v17 + 24);
                    *(uint64_u *)v18 = *(uint64_u *)v18 - a4;
                    v19 = (void *)(v17 + 44);
                    *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
                    v3 = (a4 & 0xffffffffffffff00) | *(uint8_t *)(v17 + 56);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                continue_14293db84:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    return 0;
}

int32_t sub_14293dbf0(struct s_14293dbf0_0 *a1, uint64_t a2, float a3)
{
    struct s_14293dbf0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v14, v15, v17, v19;
    void *v6, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v16, v18;

    v1 = (struct s_14293dbf0_32 *)a1->f0x0_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    v4 = v2 - 1;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = (void *)v1->f0x1060_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = v15 * 48;
                if (*(uint32_u *)(((char *)(v13)) + v16) != v5) goto continue_14293dc80;
                v17 = (v9 << 4) | v15;
                if (v17 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                }
                v18 = (v15 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 784);
                *(float_u *)(v18 + 48) = 1.0f - ((float)(int64_t)(uint64_t)*(uint32_u *)(v18 + 44) + a3) / (float)(int64_t)(uint64_t)*(uint32_u *)(v18 + 40);
                v3 = (v16 & 0xffffffffffffff00) | *(uint8_t *)(v18 + 56);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v3;
            continue_14293dc80:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v3;
}

uint64_t sub_14293dd10(struct s_14293dd10_0 *a1)
{
    uint64_t rbp;
    struct s_14293dd10_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v25, v26, v28, v30, v31, v34, v36,
        v37, v38, v40;
    void *v4, *v9, *v12, *v19, *v22, *v23, *v24, *v27, *v32, *v35;
    uint128_t v6, v10, v29, v33;
    uint64_t v20, v21, v39, v41, v42;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_14293dd10_32 *)a1->f0x28_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 != 0) {
        v3 = a1->f0x0_32;
        v4 = (void *)v1->f0x1060_64;
        v5 = v2 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293dda0;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b10;
                    *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 48) = 0;
                    goto break_b10;
                continue_14293dda0:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, 3, a1);
    *(ptr_u *)local_90 = v1;
    *(ptr_u *)local_a0 = v1;
    *(ptr_u *)&local_90[8] = a1;
    *(ptr_u *)&local_a0[8] = a1;
    v17 = v1->f0x1044_32;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v19 = (void *)v1->f0x1048_64;
        local_a8 = (uint64_t)v1;
        v20 = (uint64_t)v17 << 3;
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v21;
            v23 = *(ptr_u *)v22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23, a1)   == 0) goto continue_b14;
            v24 = *(ptr_u *)v22;
            *(ptr_u *)local_60 = local_a0;
            *(ptr_u *)&local_60[8] = (void *)sub_14293e020;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(ptr_u *)local_80 = local_90;
            *(ptr_u *)&local_80[8] = (void *)sub_14293e120;
            *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v24, 9))(v24, a1, local_80, local_60)   == 0), 1)) {
                v1 = (struct s_14293dd10_32 *)local_a8;
                v18 = 0;
                goto L_b17;
            }
        continue_b14:
            v21 = v21 + 8;
        } while (v20 != v21);
        v1 = (struct s_14293dd10_32 *)local_a8;
        v18 = (v21 & 0xffffffffffffff00) | 1;
    }
L_b17:
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v25 = v1->f0x1058_32;
    if (v25 != 0) {
        v26 = a1->f0x0_32;
        v27 = (void *)v1->f0x1060_64;
        v28 = v25 - 1;
        v29 = (uint8_t)v26 & 0x7f;
        v30 = v26 >> 7;
        for (;;) {
            v31 = v30 & v28;
            v32 = ((char *)(v27)) + (uint64_t)v31 * 784;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = ((char *)(v32)) + 16;
                v36 = (uint16_t)v34;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(((char *)(v35)) + v37 * 48) != v26) goto continue_14293df66;
                    v38 = (v31 << 4) | v37;
                    if (v38 == -1) goto break_b27;
                    v39 = (v37 & 0xf) * 48 + ((uint64_t)v27 + (uint64_t)(v38 >> 4) * 784);
                    *(uint32_u *)(v39 + 52) = (uint8_t)v18 != 0 ? (uint32_t)8 : 2;
                    *(uint8_t *)(v39 + 56) = 0;
                    goto break_b27;
                continue_14293df66:
                    v40 = (v36 - 1) & v36;
                    v36 = v40;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
    }
break_b27:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, (uint64_t)((uint8_t)v18 ^ 1) * 3 + 6, a1);
    v41 = a1->f0x10_64;
    if (__builtin_expect(!!(v41 != 0), 1)) {
        v42 = a1->f0x8_64;
        if (v42 == 0) {
            v41 = ((fn_t)v41)(a1, v18);
        } else {
            v41 = ((fn_t)v41)(v42, a1, v18);
        }
    }
    return v41;
}

int32_t sub_14293e020(struct s_14293e020_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14293e020_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v20;
    void *v6, *v10, *v13, *v18, *v19;
    uint128_t v7, v11;
    uint64_t v17;

    if (a3 == 8) {
        v1 = (struct s_14293e020_32 *)a1->f0x0_64;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
        v2 = v1->f0x1058_32;
        if (v2 == 0) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v3;
        }
        v4 = v2 - 1;
        v5 = *(uint32_u *)a1->f0x8_64;
        v6 = (void *)v1->f0x1060_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v4;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 784;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + v15 * 48) != v5) goto continue_14293e0b4;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        v3 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                        return v3;
                    }
                    v17 = (v15 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 784);
                    v18 = (void *)(v17 + 24);
                    *(uint64_u *)v18 = *(uint64_u *)v18 + a4;
                    v19 = (void *)(v17 + 44);
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                    v3 = (a4 & 0xffffffffffffff00) | *(uint8_t *)(v17 + 56);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                continue_14293e0b4:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    return 0;
}

int32_t sub_14293e120(struct s_14293e120_0 *a1, uint64_t a2, float a3)
{
    struct s_14293e120_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v14, v15, v17, v19;
    void *v6, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v16, v18;

    v1 = (struct s_14293e120_32 *)a1->f0x0_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    v4 = v2 - 1;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = (void *)v1->f0x1060_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = v15 * 48;
                if (*(uint32_u *)(((char *)(v13)) + v16) != v5) goto continue_14293e1b0;
                v17 = (v9 << 4) | v15;
                if (v17 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                }
                v18 = (v15 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 784);
                *(float_u *)(v18 + 48) = ((float)(int64_t)(uint64_t)*(uint32_u *)(v18 + 44) + a3) / (float)(int64_t)(uint64_t)*(uint32_u *)(v18 + 40);
                v3 = (v16 & 0xffffffffffffff00) | *(uint8_t *)(v18 + 56);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v3;
            continue_14293e1b0:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v3;
}

uint64_t sub_14293e240(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = ((char *)(a1)) + 96;
    v2 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint64_u *)v2 = a2;
        *(ptr_u *)(v2 + 8) = a1;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14293e730;
    *(ptr_u *)&local_69[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_145a3f520(((struct s_145a3f590_0 *)(v1)), ((struct s_14006be10_32 *)(local_78)));
    v3 = *(uint64_u *)&local_69[81];
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v3 = ((fn_t)v3)(v2);
    }
    return v3;
}

int32_t sub_14293e2b0(void *a1, uint64_t a2, void *a3)
{
    struct s_14293e2b0_32 *v1;
    uint32_t v2, v6, v9, v10, v11, v13, v14, v15, v16, v20;
    uint64_t v3, v4, v7, v8, v12, v18, v19;
    void *v5;
    bool v17;
    uint8_t local_30[17];

    v1 = ((struct s_14293e2b0_32 *)(*(ptr_u *)a1));
    sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 4184)), ((struct s_1400155c0_1 *)(local_30)), a3);
    v2 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_30;
    } else {
        v5 = *(ptr_u *)local_30;
        v3 = v2 >> 4;
        v6 = v2 & 0xf;
        v7 = v6 * 48 + (v3 * 784 + (uint64_t)v5);
        *(uint32_u *)(v7 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v7 + 24) = 0;
        *(uint64_u *)(v7 + 48) = 0;
        *(uint16_u *)(v7 + 56) = 256;
        v4 = v6;
    }
    v8 = ((uint32_t)(v4 * 3) << 4) + (v3 * 784 + (uint64_t)v5);
    *(uint128_u *)(v8 + 24) = 0;
    *(uint64_u *)(v8 + 48) = 0;
    *(uint16_u *)(v8 + 56) = 256;
    v9 = v1->f0x1068_32;
    if (v1->f0x1070_32 - v1->f0x106c_32 >= v9) {
        return 0;
    }
    v10 = v9;
    do {
        v11 = v10 - 1;
        v12 = v1->f0x1070_32;
        for (;;) {
            v13 = *(uint32_u *)(v1->f0x1078_64 + ((uint64_t)((uint32_t)v12 & v11) << 2));
            if (v13 != (uint32_t)v12) {
                v14 = v1->f0x1070_32;
                if (v13 < (uint32_t)v12) break;
                v12 = v14;
            } else {
                v15 = v12 + 1;
                v16 = atomic_cas32((uint64_t)&v1->f0x1070_32, (uint32_t)v12, v15);
                v17 = (uint32_t)v12 == v16;
                v18 = v17 ? v12 : (uint64_t)v16;
                if ((uint32_t)v12 == v16) {
                    v19 = (uint64_t)((uint32_t)v18 & v11) << 2;
                    *(uint32_u *)(v1->f0x1080_64 + v19) = *(uint32_u *)a3;
                    *(uint32_u *)(v1->f0x1078_64 + v19) = v15;
                    return 0;
                }
                v12 = v18;
            }
        }
        v20 = v1->f0x1068_32;
        v10 = v20;
    } while (v14 - v1->f0x106c_32 < v10);
    return 0;
}

uint64_t sub_14293e3e0(void *a1)
{
    struct s_14293e3e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    bool v8;
    uint64_t v10, v11;
    uint32_t local_14;

    v1 = ((struct s_14293e3e0_32 *)(*(ptr_u *)a1));
    local_14 = 0;
    for (;;) {
        if (v1->f0x106c_32 != v1->f0x1070_32) {
            v2 = v1->f0x1068_32;
            v3 = v2 - 1;
            for (;;) {
                v4 = v1->f0x106c_32;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(v1->f0x1078_64 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) goto continue_14293e43f;
                v7 = atomic_cas32((uint64_t)&v1->f0x106c_32, v4, v5);
                v8 = v4 == v7;
                v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                if (v8) {
                    v10 = (uint64_t)(v9 & v3) << 2;
                    local_14 = *(uint32_u *)(v1->f0x1080_64 + v10);
                    *(uint32_u *)(v1->f0x1078_64 + v10) = v4 + v2;
                    sub_14293e4e0(((struct s_14293e4e0_0 *)(v1)), &local_14);
                    break;
                }
            continue_14293e43f:
                if (v5 > v6) goto continue_14293e441;
            }
        }
        if (v1->f0x1070_32 != v1->f0x106c_32) {
            v11 = sub_145a3f520(((struct s_145a3f590_0 *)(((char *)((void *)v1)) + 96)), ((struct s_14006be10_32 *)(((char *)((void *)v1)) + 4232)));
        } else {
            sub_145a92590(((struct s_145a92590_0 *)(v1)));
            sub_145b85500(((struct s_14005b720_0 *)(((char *)((void *)v1)) + 4200)));
            v11 = v1->f0x10e8_64;
            if (__builtin_expect(!!(v11 != 0), 1)) {
                v11 = ((fn_t)v11)(((uint64_t)v1 + 4247) & 0xfffffffffffffff0);
            }
            v1->f0x10e8_64 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 4312) = 0;
        }
        return v11;
    continue_14293e441:;
    }
}

void sub_14293e4e0(struct s_14293e4e0_0 *a1, void *a2)
{
    struct s_14293e4e0_32 *v1;
    struct s_14293e4e0_33 *v2;
    uint32_t v3, v8, v12, v15, v16, v17, v18, v22;
    void *v4, *v7, *v11, *v21;
    uint64_t v5, v6, v9, v10, v13, v14, v19, v20, v23;
    uint8_t local_78[32];
    uint8_t local_50[17];

    if (a1->f0x1044_32 == 0) {
        return;
    }
    v1 = (struct s_14293e4e0_32 *)a1->f0x58_64;
    v2 = (struct s_14293e4e0_33 *)sub_14292cf90(v1->f0x30_32, ((void *)(v1->f0x38_64)), *(uint32_u *)a2);
    if (v2 == NULL) {
        return;
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    if (v2->f0x14_32 != 0) {
        v3 = a1->f0x1044_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x1048_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v4)) + v6);
                VCALL(v7, 7)(v7, a2, a1->f0x58_64, local_78);
                v6 = v6 + 8;
            } while (v5 != v6);
            if (*(uint32_u *)&local_78[16] != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
                sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4184)), ((struct s_1400155c0_1 *)(local_50)), a2);
                v8 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v9 = v8 >> 4;
                    v10 = v8 & 0xf;
                    v11 = *(ptr_u *)local_50;
                } else {
                    v11 = *(ptr_u *)local_50;
                    v12 = v8 & 0xf;
                    v9 = v8 >> 4;
                    v13 = v12 * 48 + (v9 * 784 + (uint64_t)v11);
                    *(uint32_u *)(v13 + 16) = *(uint32_u *)a2;
                    *(uint128_u *)(v13 + 24) = 0;
                    *(uint64_u *)(v13 + 48) = 0;
                    *(uint16_u *)(v13 + 56) = 256;
                    v10 = v12;
                }
                v14 = ((uint32_t)(v10 * 3) << 4) + (v9 * 784 + (uint64_t)v11);
                *(uint128_u *)(v14 + 24) = *(uint128_t *)local_78;
                v15 = *(uint32_u *)&local_78[16];
                *(uint32_u *)(v14 + 40) = v15;
                v16 = *(uint32_u *)&local_78[20];
                *(uint32_u *)(v14 + 44) = v16;
                *(uint8_t *)(v14 + 57) = v2->f0x30_8 ^ 1;
                if (*(uint32_u *)&local_78[28] != 0) {
                    v17 = 1;
                } else if (v15 != v16) {
                    v17 = 4;
                } else {
                    v17 = 9 - (uint32_t)(*(uint32_u *)&local_78[24] == 0);
                }
                *(uint32_u *)(v14 + 52) = v17;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4184)), ((struct s_1400155c0_1 *)(local_50)), a2);
    v18 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v20 = v18 & 0xf;
        v19 = v18 >> 4;
        v21 = *(ptr_u *)local_50;
    } else {
        v21 = *(ptr_u *)local_50;
        v22 = v18 & 0xf;
        v19 = v18 >> 4;
        v23 = v22 * 48 + (v19 * 784 + (uint64_t)v21);
        *(uint32_u *)(v23 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v23 + 24) = 0;
        *(uint64_u *)(v23 + 48) = 0;
        *(uint16_u *)(v23 + 56) = 256;
        v20 = v22;
    }
    *(uint32_u *)(((char *)(v21)) + v19 * 784 + ((uint32_t)(v20 * 3) << 4) + 52) = 8;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return;
}

uint64_t sub_14293e730(void *a1)
{
    void *v1, *v2;
    uint8_t local_20[32];

    v1 = *(ptr_u *)a1;
    *(ptr_u *)local_20 = ((char *)(a1)) + 8;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[8] = (void *)sub_14293e780;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 21)(v1, local_20, v2, sub_1401167b0);
}

uint64_t sub_14293e780(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_14293e780_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v19, v20, v22, v23;
    void *v4, *v9, *v12, *v17, *v18, *v21;
    uint128_t v6, v10;
    uint64_t v16;

    v1 = ((struct s_14293e780_32 *)(*(ptr_u *)a1));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)v1->f0x1060_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v3) goto continue_14293e809;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
                }
                v16 = (v14 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 784);
                v17 = (void *)(v16 + 52);
                if (*(uint32_u *)v17 == a4) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
                }
                if (!(a4 == 4 || a4 == 9)) {
                    if (a4 != 8) {
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
                    }
                    v21 = (void *)(v16 + 44);
                    v22 = *(uint32_u *)v21 + 1;
                    *(uint32_u *)v21 = v22;
                    if (v22 != *(uint32_u *)(v16 + 40)) {
                        sub_141d11210(v1->f0x30_64, v1->f0x38_64, 8, a2);
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
                    }
                    v20 = 8;
                } else {
                    v18 = (void *)(v16 + 44);
                    v19 = *(uint32_u *)v18 - 1;
                    *(uint32_u *)v18 = v19;
                    if (v19 == *(uint32_u *)(v16 + 40)) {
                        sub_141d11210(v1->f0x30_64, v1->f0x38_64, 8, a2);
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
                    }
                    v20 = a4;
                }
                *(uint32_u *)v17 = v20;
                sub_141d11210(v1->f0x30_64, v1->f0x38_64, 8, a2);
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
            continue_14293e809:
                v23 = (v13 - 1) & v13;
                v13 = v23;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)))));
}

void class_1463012d0::dtor()
{
    struct class_1463012d0 *self = this;
    uint64_t v1, v4, v5, v24, v25, v28, v30;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v26, *v27, *v29;
    uint32_t v3, v23;

    self->vt = ((struct class_1463012d0_vtbl *)((void *)&g_1463012d0));
    v1 = self->f0x10e8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)self + 4247) & 0xfffffffffffffff0);
    }
    sub_145b85500(((struct s_14005b720_0 *)(((char *)((void *)self)) + 4200)));
    v2 = (void *)self->f0x1060_64;
    v3 = self->f0x1058_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 784;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 784;
        } while (v4 != v5);
        v2 = (void *)self->f0x1060_64;
    }
    self->f0x105c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x1058_32 = 0;
    self->f0x1060_64 = 0;
    v22 = (void *)self->f0x1048_64;
    v23 = self->f0x1044_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 << 3;
        v25 = 0;
        do {
            v26 = *(ptr_u *)(((char *)(v22)) + v25);
            if (v26 != NULL) {
                VCALL(v26, 0)(v26, 1);
            }
            v25 = v25 + 8;
        } while (v24 != v25);
        v22 = (void *)self->f0x1048_64;
    }
    self->f0x1044_32 = 0;
    if (((v22 == NULL) | ((uint64_t)self + 4176 == (uint64_t)v22)) == 0) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    v27 = ((char *)((void *)self)) + 4071;
    self->f0x1040_32 = 1;
    self->f0x1048_64 = 0;
    self->f0x60_64 = (uint64_t)&g_146302020;
    v28 = 0;
    do {
        v29 = ((char *)((void *)self)) + v28;
        *(ptr_u *)(((char *)(v29)) + 4048) = (void *)&g_146302060;
        v30 = *(uint64_u *)(((char *)(v29)) + 4152);
        if (v30 != 0) {
            ((fn_t)v30)(((uint64_t)v27 + v28) & 0xfffffffffffffff0);
        }
        v28 = v28 - 112;
    } while (v28 != -3584);
    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x60_64))->ctor();
    ((struct class_1463011f0 *)((struct class_1463011f0 *)self))->dtor(); return;
}

void class_1463011f0::dtor()
{
    struct class_1463011f0 *self = this;
    struct s_14293eb00_32 *v1, *v2;
    bool v3, v14;
    void *v4, *v15;
    struct s_14293eb00_33 *v5;
    struct s_14293eb00_34 *v6;
    struct s_14293eb00_35 *v7, *v8;
    struct s_14293eb00_36 *v9, *v10;
    struct s_14293eb00_37 *v11;
    struct s_14293eb00_39 *v12, *v13;
    struct s_14293eb00_40 *v16;
    struct s_14293eb00_41 *v17;
    struct s_14293eb00_42 *v18, *v19;
    struct s_14293eb00_43 *v20, *v21;
    struct s_14293eb00_44 *v22;

    self->vt = ((struct class_1463011f0_vtbl *)((void *)&g_1463011f0));
    v1 = (struct s_14293eb00_32 *)self->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_14293eb00_32 *)atomic_cas64((uint64_t)&self->f0x50_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 48;
            v5 = (struct s_14293eb00_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14293eb00_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14293eb00_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14293eb00_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x40_64 = 0;
                v8 = (struct s_14293eb00_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14293eb00_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x48_64 = 0;
                    v10 = (struct s_14293eb00_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14293eb00_37 *)self->f0x40_64;
                    *(ptr_u *)(self->f0x48_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x48_64;
                    *(uint128_u *)&self->f0x40_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_14293eb00_39 *)self->f0x28_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_14293eb00_39 *)atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v12, 0);
    v14 = v12 == v13;
    if (__builtin_expect(!!((uint64_t)v12 != (v14 ? (uint64_t)v12 : (uint64_t)v13)), 1)) {
        return;
    }
    v15 = ((char *)((void *)self)) + 8;
    v16 = (struct s_14293eb00_40 *)v12->f0x18_64;
    for (; v16 != NULL; v16 = ((struct s_14293eb00_40 *)(v16->f0x0_64))) {
        v17 = (struct s_14293eb00_41 *)v16->f0x8_64;
        if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
            v16->f0x8_64 = v17->f0x10_64;
            v16->f0x28_8 = v16->f0x28_8 & 0xfe;
        }
    }
    v18 = (struct s_14293eb00_42 *)v12->f0x0_64;
    if (v18 == v15) {
        v12->f0x0_64 = v18->f0x10_64;
        self->f0x18_64 = 0;
        v19 = (struct s_14293eb00_42 *)v12->f0x0_64;
        if (v19 == NULL) {
            v12->f0x8_64 = 0;
        } else {
            v19->f0x18_64 = 0;
        }
    } else {
        v20 = (struct s_14293eb00_43 *)v12->f0x8_64;
        if (v20 == v15) {
            v12->f0x8_64 = v20->f0x18_64;
            self->f0x20_64 = 0;
            v21 = (struct s_14293eb00_43 *)v12->f0x8_64;
            if (v21 != NULL) {
                v21->f0x10_64 = 0;
            }
        } else {
            v22 = (struct s_14293eb00_44 *)self->f0x18_64;
            *(ptr_u *)(self->f0x20_64 + 16) = v22;
            v22->f0x18_64 = self->f0x20_64;
            *(uint128_u *)&self->f0x18_64 = 0;
        }
    }
    v12->f0x10_64 = v12->f0x10_64 - 1;
    return;
}

struct class_1463011f0 *class_1463011f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
