#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140233960.h"
#include "americas/src/sub_story/game/task/ai_1405e1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_14489e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/peds/peds_1455b10f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a508b0.h"

uint64_t sub_140233970(uint32_t a1)
{
    return (a1 >> 16) * 80 + (uint64_t)((uint32_t)(uint16_t)a1 << 6) + 48;
}

int32_t sub_140233990(uint32_t a1)
{
    return (a1 << 6) + 48;
}

int32_t sub_1402339a0(uint32_t a1)
{
    uint32_t v1;

    v1 = -(a1 & 1) & 0x450;
    return ((uint8_t)a1 & 2) != 0 ? v1 + 400 : v1 | 0xa0;
}

int32_t sub_1402339c0(uint8_t a1)
{
    return a1 != 0 ? (uint32_t)256 : 432;
}

int32_t sub_1402339d0(struct s_1402339d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    bool v3;
    uint32_t v4;

    v1 = (uint32_t)a3;
    v2 = sub_140233cc0(((struct s_140233cc0_0 *)(a1)), a2, a3);
    v3 = (uint32_t)(v2 + v1) >= a4;
    v4 = v3 ? 0 : (uint32_t)v2;
    a1->f0x48_64 = v3 ? 0 : v1 + a2;
    a1->f0x50_32 = v4;
    return v4;
}

int32_t sub_140233a20(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint32_t)sub_140233960(1) + 16;
    } else {
        v1 = 224;
    }
    return v1;
}

void *sub_140233a50(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;

    v1 = *(uint16_u *)&g_149e40b38;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e40b30;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 9));
        v7 = *(uint64_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 512 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 9) && *(uint64_u *)v4 == a1) {
        return (void *)(v4 + 16);
    }
    return NULL;
}

int8_t class_146535930__vf144(struct class_146535930 *self)
{
    struct s_140233ac0_32 *v1;
    struct s_1453f8b90_0 *v2;
    struct s_140233ac0_33 *v3;

    v1 = (struct s_140233ac0_32 *)sub_1450bb7f0(((struct class_146208640 *)(self)));
    if (v1 != NULL) {
        v2 = (struct s_1453f8b90_0 *)sub_144dd11e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140233ac0_33 *)sub_1453f8b90(v2);
            if (v3 != NULL && v3->f0x13d_8 != 0) {
                return 1;
            }
        }
    }
    if ((uint8_t)((struct class_146208640 *)((struct class_146208640 *)self))->vf144() == 0) {
        return sub_1450f05e0(self);
    }
    return 1;
}

int32_t sub_140233b20(struct s_140233b20_0 *a1, struct s_140233b20_1 *a2)
{
    uint32_t v1, v4, v6, v12, v14, v15, v16, v21;
    uint64_t v2, v5, v8, v17, v18, v20;
    uint16_t v3, v9;
    bool v7;
    void *v10, *v11, *v13, *v19;
    struct s_144ece020_0 *v22;

    v1 = a2->f0x10_32;
    v2 = a1->f0x10_64 + ((uint64_t)(uint16_t)v1 << 1);
    v3 = *(uint16_u *)v2;
    if (__builtin_expect(!!(v3 >= (uint16_t)a1->f0x1c_32 || *(uint32_u *)(a1->f0x20_64 + ((uint64_t)v3 << 2)) != v1), 0)) {
        if (v3 < (uint16_t)a1->f0x1c_32) {
            if (*(uint32_u *)(a1->f0x20_64 + ((uint64_t)v3 << 2)) == v1) goto L_b11;
        }
        v4 = a1->f0x18_32;
        if ((uint16_t)a1->f0x1c_32 < (uint16_t)v4) {
            *(uint16_u *)v2 = a1->f0x1c_32;
            v5 = a1->f0x1c_32;
            for (;;) {
                if ((uint32_t)v5 == v4) break;
                v6 = atomic_cas32((uint64_t)&a1->f0x1c_32, (uint32_t)v5, (uint32_t)(v5 + 1));
                v7 = (uint32_t)v5 == v6;
                v8 = v7 ? v5 : (uint64_t)v6;
                if ((uint32_t)v5 == v6) {
                    *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v8 << 2)) = v1;
                    break;
                }
                v5 = v8;
            }
        L_b11:
            v9 = *(uint16_u *)v2;
            if (v9 != 0xffff) {
                *(uint32_u *)(a1->f0x38_64 + ((uint64_t)v9 << 2)) = 0xffff;
            }
        }
        v10 = (void *)(a1->f0x48_64 + ((uint64_t)a1->f0x50_32 << 6));
        v11 = ((char *)(v10)) + 4;
        v12 = *(uint32_u *)v11;
        if (__builtin_expect(!!(v12 == *(uint32_u *)v10), 0)) {
            v13 = ((char *)(v10)) + 16;
            v14 = *(uint32_u *)v13;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                sub_145a508b0(((struct s_140344900_34 *)(v10)));
                v15 = *(uint32_u *)v13;
            } else {
                v15 = v14;
            }
            v11 = ((char *)(v10)) + 20;
            v16 = *(uint32_u *)v11;
            if (v16 != v15) {
                v17 = 24;
                v18 = v16;
            } else {
                sub_14571fe80(((struct s_140196e10_32 *)(v13)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                v17 = 24;
                v18 = *(uint32_u *)v11;
            }
        } else {
            v17 = 8;
            v18 = v12;
        }
        v19 = *(ptr_u *)(((char *)(v10)) + v17);
        v20 = (uint32_t)(uint16_t)v1 << 4;
        *(uint32_u *)v11 = v18 + 1;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v1;
        v21 = (v20 & 0xffffffffffffff00) | 1;
        v22 = ((struct class_14667ad00 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v20) + 32)));
        if (v22 != NULL) {
            if (sub_14517be70(v22) != 0) {
                *(uint8_t *)(((char *)(v10)) + 62) = 1;
            }
        }
    } else {
        v21 = 0;
    }
    return v21;
}

void sub_140233c80(struct s_140233c80_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    if (__builtin_expect(!!((a1->f0x560_8 & 2) != 0), 0)) {
        sub_1405e1120(a1);
        a1->f0x560_8 = a1->f0x560_8 & 0xfd;
        a4 = __clobbered_xmm3;
    }
    sub_1451ee8c0(a1, __noarg, __noarg, a4);
    sub_140233fd0(((struct s_140233fd0_0 *)(((char *)((void *)a1)) + 768))); return;
}

uint64_t sub_140233cc0(struct s_140233cc0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v16;
    int32_t v2, v13, v14, v15, v17, v19, v20, v22, v23, v24, v25;
    void *v3, *v7;
    struct s_140233cc0_34 *v4;
    struct s_144ece020_0 *v5;
    struct s_140233cc0_35 *v6;
    uint128_t v8;
    uint64_t v9, v18;
    bool v10, v21;
    float v11;
    struct s_140233cc0_33 *v12;
    uint8_t local_4c[4];
    uint8_t local_48[8];
    uint64_t local_40;

    *(uint32_u *)local_4c = 0;
    v1 = a1->f0x5a_8;
    if (v1 != 0) {
        v2 = (uint32_t)v1 - 1;
        if (v2 <= 3) {
            switch ((uint64_t)v2) {
            case 0:
                v3 = (void *)a1->f0x20_64;
                VCALL(v3, 18)(v3, local_4c, 1);
                break;
            case 1:
                v4 = (struct s_140233cc0_34 *)a1->f0x8_64;
                v5 = (struct s_144ece020_0 *)v4->f0x20_64;
                if (((void * (*)(FD_ANYARGS))sub_144ece020)(v5, 68)   != 0) {
                    v6 = (struct s_140233cc0_35 *)sub_144ece020(v5);
                    if ((uint8_t)sub_1411774d0(v6->f0x0_32, v6->f0x4_16) != 0) {
                        *(uint64_u *)local_48 = 0;
                    } else {
                        v7 = (void *)v4->f0x0_64;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                        VTCALL(v7, 13)(v4, &local_40, v6, (uint32_t)(uint16_t)v8 | 0x10000);
                        v9 = local_40;
                        *(uint64_u *)local_48 = v9;
                        v10 = f32_unordered(as_f32((uint32_t)(v9 >> 32)), 0.0f);
                        if (f32_lessgreater(as_f32((uint32_t)(v9 >> 32)), 0.0f) || v10) {
                            sub_144433140(v6->f0x0_64, ((struct s_140025f40_2 *)(local_48)));
                            v11 = *(float_u *)&local_48[4];
                        } else {
                            v11 = as_f32((uint32_t)(v9 >> 32));
                        }
                        if (v11 != 0.0f) {
                            *(uint32_u *)local_4c = 1;
                        }
                    }
                }
                break;
            case 2:
                v12 = ((struct s_140233cc0_33 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
                if (v12 != NULL) {
                    v13 = v12->f0x510_32;
                    *(uint32_u *)local_4c = v13;
                }
                break;
            case 3:
                v14 = *(uint32_u *)(a1->f0x0_64 + 36);
                *(uint32_u *)local_4c = v14;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v15 = a1->f0x30_32;
        *(uint32_u *)local_4c = v15;
    }
    v16 = a1->f0x5b_8;
    if (v16 != 0) {
        v17 = (uint32_t)v16 - 1;
        if (v17 > 20) {
            return 0;
        }
        switch ((uint64_t)v17) {
        case 0: case 3:
            v18 = 592;
            break;
        case 1:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_140233f80)(*(uint8_t *)local_4c, 84);
            break;
        case 2:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_140234160)((uint8_t)*(uint32_u *)local_4c, 84);
            break;
        case 4: case 9:
            v18 = 416;
            break;
        case 5:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_1402339c0)(*(uint32_u *)local_4c != 0, 84);
            break;
        case 6: case 11:
            v18 = 1184;
            break;
        case 7:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_14489e0b0)(*(uint32_u *)local_4c, 84);
            break;
        case 8:
            v18 = 224;
            break;
        case 10:
            v18 = 640;
            break;
        case 12:
            v19 = *(uint32_u *)local_4c;
            v20 = (uint32_t)((int32_t)(v19 << 30) >> 31) & 0xd0;
            v21 = ((uint8_t)v19 & 1) == 0;
            v23 = v20 + 256;
            v22 = v20 + 16;
            v18 = v21 ? v22 : v23;
            break;
        case 13: case 14: case 16:
            v18 = 0;
            break;
        case 15:
            v24 = *(uint32_u *)local_4c;
            v25 = -(v24 & 1) & 0x250;
            v21 = ((uint8_t)v24 & 2) == 0;
            v22 = v25 + 16;
            v23 = v25 + 608;
            v18 = v21 ? v22 : v23;
            break;
        case 17:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_1402339a0)(*(uint32_u *)local_4c, 84);
            break;
        case 18:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_140233990)(*(uint32_u *)local_4c, 84);
            break;
        case 19:
            v18 = ((uint64_t (*)(FD_ANYARGS))sub_140233970)(*(uint32_u *)local_4c, 84);
            break;
        case 20:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_140234080)(*(uint32_u *)local_4c, 84);
            break;
        default:
            __unreachable();
        }
    } else {
        v18 = sub_140233f40(*(uint32_u *)local_4c);
    }
    return v18;
}

int32_t sub_140233f40(uint64_t a1)
{
    return ((uint32_t)(a1 * 5) << 5) + 48;
}

int8_t class_14668abd0__vf18(struct class_14668abd0 *self, void *a2)
{
    uint8_t v1;

    v1 = self->f0xf1_8;
    *(uint32_u *)a2 = v1;
    return v1;
}

int32_t sub_140233f60(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140233960(a1) + 80;
    return v1;
}

int32_t sub_140233f80(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        sub_1406e9ba0();
        v1 = 16;
    } else {
        v1 = *(uint32_u *)(g_14668b16c + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_140233fb0(uint32_t a1)
{
    return a1 == 1 ? (uint32_t)496 : 16;
}

void sub_140233fd0(struct s_140233fd0_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4, *v7;
    uint128_t v5, v6;

    sub_145336810(a1);
    v1 = a1->f0x114_8;
    a1->f0x0_64 = 1;
    if (a1->f0xc_8 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((char *)((void *)a1)) + (v2 << 3);
        v4 = *(ptr_u *)(((char *)(v3)) + 16);
        v5 = *(uint128_t *)(((char *)(v4)) + 48);
        v6 = *(uint128_t *)(((char *)(v4)) + 224);
        v7 = ((char *)(v4)) + 208;
        *(uint128_t *)(((char *)(v4)) + 288) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7), *(uint128_u *)v7));
        *(uint128_t *)(((char *)(v4)) + 304) = v6;
        *(v256_u *)(((char *)(v4)) + 240) = v256(0, 0, 0, 0);
        *(v256_u *)v7 = v256(0, 0, 0, 0);
        if (v2 < v1) {
            *(v256_u *)(*(uint64_u *)(((char *)(v3)) + 280) + 448) = v256(0, 0, 0, 0);
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0xc_8);
    return;
}

int32_t sub_140234080(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140233f40(a1) + 80;
    return v1;
}

int8_t class_14668a4f0::vf18(void *a2)
{
    bool v1;

    v1 = this->f0xf0_f32 >= this->f0xf4_f32;
    *(uint32_u *)a2 = v1;
    return v1;
}

int32_t class_14653e240::vf56(struct class_14651c380 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1402340c0_32 *v4;
    void *v5;

    if (a2->f0x155_8 != 9) {
        return 0;
    }
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v1 + 238) & 8) != 0 || (*(uint8_t *)(v1 + 54) & 6) != 0 || (*(uint8_t *)(v1 + 49) & 0x41) != 0 || (a2->f0x1d_8 & 2) != 0) {
        return v3;
    }
    v4 = (struct s_1402340c0_32 *)sub_144f12500(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x30_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_144f12550(v5, 0) != 0) {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_144f124c0(v5, 0))) + 780) == 1), 1)) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140234160(uint8_t a1)
{
    uint64_t v1;

    if ((a1 & 2) != 0) {
        v1 = 592;
    } else {
        v1 = 0;
    }
    return (a1 & 1) != 0 ? (uint32_t)(v1 + 624) : (uint32_t)v1 + 416;
}
