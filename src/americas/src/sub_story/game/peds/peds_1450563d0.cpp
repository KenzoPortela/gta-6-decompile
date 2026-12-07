#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/script/script_14019b350.h"
#include "americas/src/sub_story/game/physics/physics_14019b370.h"
#include "americas/src/sub_story/game/script/script_14019b3a0.h"
#include "americas/src/sub_story/game/script/script_14019b3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/scene/scene_14159a830.h"
#include "americas/src/sub_story/game/animation/animation_141828350.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/peds/peds_14205db40.h"
#include "americas/src/sub_story/game/scene/scene_143d37f90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145058700.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_1450563d0(struct s_1450563d0_0 *a1)
{
    void *v1, *v2, *v14, *v18, *v32, *v37, *v38;
    uint32_t v3, v7, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v30;
    struct s_1450563d0_32 *v4;
    uint8_t v5;
    struct s_1450563d0_33 *v6;
    struct s_1450563d0_35 *v8;
    uint128_t v15, v19, v27, v28, v31, v34;
    int64_t v25;
    uint64_t v26, v33, v35;
    float v29;
    struct s_1450563d0_36 *v36;
    struct s_145883d30_0 *v39;

    if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0), 0)) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1450563d0_32 *)sub_145056860(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0xd4_32 == 0;
    }
    v6 = (struct s_1450563d0_33 *)sub_144fe37f0(v3);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = v7 - 1;
        v10 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v14 = (void *)v6->f0x38_64;
        v15 = (uint8_t)v13 & 0x7f;
        v16 = v13 >> 7;
        for (;;) {
            v17 = v16 & v9;
            v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v20 != 0), 1)) {
                v21 = (uint16_t)v20;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v10) goto continue_1450564c1;
                    v23 = (v17 << 4) | v22;
                    if (v23 == -1) {
                        v8 = NULL;
                        goto break_b13;
                    }
                    v8 = ((struct s_140003c30_33 *)(*(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3))));
                    goto break_b13;
                continue_1450564c1:
                    v24 = (v21 - 1) & v21;
                    v21 = v24;
                } while (v21 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0), 0)) {
                v8 = NULL;
                break;
            }
            v16 = v17 + 1;
        }
    }
break_b13:
    if ((int32_t)a1->f0x2c4_32 >= 1) {
        v25 = 0;
        v26 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_145056b30)(a1->f0x8_64, (uint32_t)v25,   &v27);
            v28 = sub_145057030(a1, (uint32_t)v25);
            if (__builtin_expect(!!(v5 != 0 && v8->f0x10_8 != 0), 0)) {
                v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v29 = *(float_u *)(a1->f0x2c8_64 + v26 + 12);
            if ((uint8_t)sub_1450568b0(a1, (uint32_t)v25) != 0) {
                v28 = 0;
            } else {
                v30 = a1->f0x2c4_32;
                if (__builtin_expect(!!((uint8_t)sub_145056800(v30, a1->f0x2f1_8, (uint32_t)v25) != 0), 0)) {
                    v28 = (uint128_t)as_u32(v29 * (1.0f - *(float_u *)&g_14abbef4c) / as_f32((uint32_t)v27));
                } else if ((uint8_t)sub_145056800(v30, a1->f0x2f2_8, (uint32_t)v25) != 0) {
                    v28 = (uint128_t)as_u32(f32_max_x86(f32_fma(-*(float_u *)&g_14abbef4c, *(float_u *)(*(uint64_u *)(a1->f0x2c8_64 + v26 + 112) + 20), v29 / as_f32((uint32_t)v27)), 0.0f));
                }
            }
            v31 = insert128(v28, as_u32(as_f32((uint32_t)v28) * as_f32((uint32_t)v27)), 0, 32);
            v32 = (void *)(a1->f0x2c8_64 + v26);
            *(uint8_t *)(((char *)(v32)) + 1171) = 0;
            v33 = sub_145056820(a1, (uint32_t)v25);
            v34 = *(uint32_u *)&g_14abbef4c;
            v35 = *(uint64_u *)(*(uint64_u *)v32 + 16);
            if (__builtin_expect(!!(v35 != (uint64_t)class_1465468b0__vf2), 0)) {
                ((fn_t)v35)(v32, v1, v35, v34, (uint8_t)v33);
            } else {
                class_1465468b0__vf2((struct class_1465468b0 *)v32, ((struct s_140001440_32 *)(v1)), v31, v34, (uint8_t)v33);
            }
            v36 = (struct s_1450563d0_36 *)sub_145057230(a1, (uint32_t)v25);
            if (__builtin_expect(!!(v36 != NULL), 0)) {
                if (*(uint8_t *)(a1->f0x2c8_64 + v26 + 1169) == 1) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
                        *(uint8_t *)(a1->f0x2c8_64 + v26 + 1169) = 0;
                    } else if (as_f32((uint32_t)sub_145057030(a1, (uint32_t)v25)) > 0.7f && v36->f0x10c_8 == 0) {
                        *(uint8_t *)(a1->f0x2c8_64 + v26 + 1169) = 0;
                    }
                }
            }
            if (*(uint8_t *)(((char *)(v1)) + 250) != 1) goto continue_b24;
            v37 = (void *)sub_14506c3d0(*(uint32_u *)v2);
            if (v37 == NULL) goto continue_b24;
            v38 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v37, 44)(v37))), 0x99896358);
            if (v38 != NULL) {
                sub_14019b350(v38, (uint32_t)v25, v28);
            }
        continue_b24:
            v25 = v25 + 1;
            v26 = v26 + 1344;
        } while (v25 < (int32_t)a1->f0x2c4_32);
    }
    sub_14019b410(a1);
    sub_145057540(a1);
    if (__builtin_expect(!!((uint32_t)sub_145056af0(a1) == 0 && (int32_t)a1->f0x2c4_32 > 0), 1)) {
        v39 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)v2);
        if (v39 != NULL) {
            sub_145883d30(v39, 1); return;
        }
    }
    return;
}

int32_t sub_145056800(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1 <= a3), 0)) {
        v1 = 0;
    } else {
        v1 = ((uint32_t)a2 >> (a3 & 0x1f)) & 1;
    }
    return v1;
}

int32_t sub_145056820(struct s_145056820_0 *a1, uint32_t a2)
{
    if ((int32_t)a2 < 0 || a1->f0x2c4_32 <= a2) {
        return 0;
    }
    return sub_1450568f0(((struct class_1465468b0 *)((uint64_t)a2 * 1344 + a1->f0x2c8_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void *sub_145056860(uint32_t a1)
{
    uint16_t v1;
    struct s_145056860_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 16) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141828350_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x108_64 + v2->f0x100_64);
        }
    }
    return NULL;
}

int32_t sub_1450568b0(struct s_1450568b0_0 *a1, uint32_t a2)
{
    if ((int32_t)a2 < 0 || a1->f0x2c4_32 <= a2) {
        return 0;
    }
    return sub_145056980(((struct class_1465468b0 *)((uint64_t)a2 * 1344 + a1->f0x2c8_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

int32_t sub_1450568f0(struct s_1450568f0_0 *a1, struct s_144e258f0_0 *a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_1450568f0_32 *v3;
    uint16_t v4;

    v1 = sub_145056980(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_1450568f0_32 *)sub_1450569d0(a1->f0x38_32, a2);
        v4 = a1->f0x488_16;
        if (v4 != 0xffff) {
            v2 = sub_145056aa0(((struct s_140007c20_0 *)(v3->f0x170_64)), v4);
        } else {
            v2 = 0;
        }
        if (a1->f0xbc_32 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                v2 = sub_145056a00(((struct s_14205db40_0 *)(a1->f0xc0_64 + v5)), a2);
                if ((uint8_t)v2 != 0) break;
                v6 = v6 + 1;
                v5 = v5 + 120;
            } while (v6 < a1->f0xbc_32);
        }
    }
    return v2;
}

int32_t sub_145056980(struct s_145056980_0 *a1, struct s_144e258f0_0 *a2)
{
    struct s_145056980_32 *v1;
    int16_t v2;

    v1 = (struct s_145056980_32 *)sub_1450569d0(a1->f0x38_32, a2);
    v2 = a1->f0xb0_16;
    if (((v2 == 0xffff) | (v1 == NULL)) != 0) {
        return 0;
    }
    return sub_144e3f970(((struct s_140007c20_0 *)(v1->f0x170_64)), v2);
}

uint64_t sub_1450569d0(uint32_t a1, struct s_144e258f0_0 *a2)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144e25a70(v1, a1)));
}

int32_t sub_145056a00(struct s_145056a00_0 *a1, struct s_144e258f0_0 *a2)
{
    struct s_145056a00_32 *v1;
    uint16_t v2, v10;
    uint64_t v3, v5, v6, v9, v12;
    struct s_144e3f970_0 *v4, *v11;
    uint32_t v7;
    void *v8;

    v1 = (struct s_145056a00_32 *)sub_1450569d0(a1->f0x8_32, a2);
    v2 = a1->f0xc_16;
    if (__builtin_expect(!!(v2 == 0xffff), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_144e3f970_0 *)v1->f0x170_64;
        v5 = sub_144e3f970(v4, v2);
        v6 = sub_145056aa0(v4, v2);
        v3 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)v5);
    }
    v7 = a1->f0x34_32;
    if (v7 == 0) {
        return v3;
    }
    v8 = (void *)a1->f0x38_64;
    v9 = 0;
    do {
        v10 = *(uint16_u *)(((char *)(v8)) + (v9 << 1));
        if (v10 != 0xffff) {
            v11 = (struct s_144e3f970_0 *)v1->f0x170_64;
            v12 = sub_144e3f970(v11, v10);
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((uint8_t)sub_145056aa0(v11, v10) | (uint8_t)v12));
            return v3;
        }
        v9 = v9 + 1;
    } while (v7 != v9);
    return v3;
}

int8_t sub_145056aa0(struct s_145056aa0_0 *a1, int16_t a2)
{
    uint8_t v1;
    int16_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == -1 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)a2 << 1));
        if (v2 == -1) {
            return 0;
        }
        v3 = (uint32_t)v2;
        v1 = 0.0f > *(float_u *)(a1->f0x158_64 + v3 * 24);
    }
    return v1;
}

int32_t sub_145056af0(struct s_145056af0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = a1->f0x2c4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = sub_145056820(a1, v2);
            v5 = v2 + 1;
            v3 = v3 - (uint8_t)v4;
            if (v5 >= a1->f0x2c4_32) {
                return v3;
            }
            v2 = v5;
        }
    }
    return 0;
}

void sub_145056b30(uint64_t a1, uint64_t a2)
{
    struct s_145056b30_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v12, v13, v14, v16;
    void *v7, *v11;
    uint128_t v8;
    struct s_145056b30_34 *v15;

    v1 = (struct s_145056b30_32 *)sub_144fe37f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
    v3 = v1->f0x30_32 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = movemask8x16(v_eq8x16(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v11));
        if (v12 == 0) goto continue_145056bcf;
        v13 = (uint16_t)v12;
        do {
            v14 = ctz32(v13);
            if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 3) + 16) != v2) goto continue_145056bc8;
            v15 = ((struct s_140067900_33 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(((v10 << 4) | v14) >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3))));
            return;
        continue_145056bc8:
            v16 = (v13 - 1) & v13;
            v13 = v16;
        } while (v13 != 0);
    continue_145056bcf:
        v9 = v10 + 1;
    }
}

void class_1465468b0__vf2(struct class_1465468b0 *self, struct s_145056d60_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v4, v6, v7, v8, v10, v11;
    uint128_t v3, v5, v9;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a5;
    v2 = self->f0x530_f32 * *(float_u *)&g_14abbef54;
    local_50 = as_u32(v2);
    if (__builtin_expect(!!((uint16_t)_fdtest(&local_50)   == 2), 1)) {
        self->f0x4c8_32 = 0;
        v3 = a3;
    } else {
        local_4c = as_u32(v2);
        if ((int16_t)_fdtest(&local_4c)   > 0) {
            self->f0x4c8_32 = 0;
            v3 = a3;
        } else if (as_f32(self->f0xc_32 & 0x7fffffff) > v2) {
            v4 = f32_fma(as_f32((uint32_t)a4), 0.5f, self->f0x4c8_f32);
            v5 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
            self->f0x4c8_32 = v5;
            v6 = f32_fma(as_f32((uint32_t)v5), -0.45f, 1.0f);
            v7 = v6 * as_f32((uint32_t)a3);
            v8 = f32_fma(-as_f32((uint32_t)a3), v6, -0.0f);
            v9 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), insert128(v5, as_u32(v8), 0, 32), insert128(v5, as_u32(v7), 0, 32));
            v10 = f32_max_x86(as_f32((uint32_t)v9), v2);
            if (__builtin_expect(!!(0.0f > v7), 1)) {
                v11 = -1.0f;
            } else {
                v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 == v8) & 0x3f800000);
            }
            v3 = insert128(v9, as_u32(v10 * v11), 0, 32);
        } else {
            self->f0x4c8_32 = 0;
            v3 = a3;
        }
    }
    ((struct class_1465468e0 *)((struct class_1465468e0 *)self))->vf2(a2, v3, a4, v1);
    self->f0xc_32 = a3;
    return;
}

void class_1465468e0::vf2(struct s_140001440_32 *a2, float a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint128_t v3, v5, v7, v9;
    float v4, v6, v8;

    v1 = a5;
    this->f0xc_32 = as_u32(a3);
    v2 = this->f0x34_8;
    v3 = this->sub_145056e90();
    if ((v2 & 1) != 0) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = f32_fma(as_f32((uint32_t)a4), as_f32((uint32_t)v3), this->f0x10_f32);
    v5 = insert128(v3, as_u32(v4), 0, 32);
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v4, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    this->f0x10_32 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v4), v5, v9), v9);
    this->sub_145056f20(a2->f0x9c_32, a4);
    this->sub_145057900(a2, a4, v1);
    this->sub_1450572f0(a2, a4); return;
}

uint128_t class_1465468e0::sub_145056e90()
{
    uint128_t v1, v5;
    float v2, v3, v4;

    if (this->f0x35_8 != 0) {
        v1 = 0x3f99999a;
    } else {
        v2 = f32_fma(this->f0x48c_f32, 0.2570694f, -0.311054f);
        v1 = v_select32x4(insert128(0x3e839e9a, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3e999999, as_u32(f32_fma(f32_min_x86(1.0f, v2), 0.29999998f, 0.4f)), 0, 32));
    }
    v3 = as_f32((uint32_t)v1) / *(float_u *)&g_14abbef4c;
    v4 = this->f0xc_f32;
    v5 = insert128(v1, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v5)), v5, insert128(v1, as_u32(f32_min_x86(v3, v4)), 0, 32));
}

void class_1465468e0::sub_145056f20(uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    struct s_145056f20_32 *v2;
    uint128_t v3, v6, v7;
    float v4, v5, v8, v9;

    v1 = ((uint64_t)(sub_145148c90(a2)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_145056f20_32 *)sub_145056fe0(((struct s_145056fe0_0 *)(v1 + 32)), this->f0x38_32);
        if (v2 != NULL) {
            v3 = this->f0x78_64;
            v4 = f32_fma(-as_f32((uint32_t)a3), 5.0f, -0.0f);
            v5 = as_f32((uint32_t)a3) * 5.0f;
            v6 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
            v7 = v_fsub32x4((uint128_t)v2->f0x4_64, v3);
            this->f0x78_64 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v7, v6), v6, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v7)), v3);
            v8 = this->f0x80_f32;
            v9 = v2->f0x0_f32 - v8;
            this->f0x80_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v4), v6, insert128(a3, as_u32(f32_min_x86(v5, v9)), 0, 32))) + v8;
        }
    }
    return;
}

void *sub_145056fe0(struct s_145056fe0_0 *a1, int32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2 < 0) {
        return NULL;
    }
    v1 = a1->f0x1e4_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)(a1->f0x1e8_64 + 36);
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)v2 == (uint32_t)a2) {
            v4 = (void *)((v3 << 5) + a1->f0x1f8_64);
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            v4 = NULL;
            break;
        }
        v2 = ((char *)(v2)) + 144;
    }
    return v4;
}

float sub_145057030(struct s_145057030_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_145057030_32 *v3;
    struct s_14506ccf0_0 *v4;
    uint128_t v5, v16, v20, v26;
    float v6, v25;
    struct s_145057030_33 *v7;
    uint32_t v8, v9, v11, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24;
    void *v10, *v19;
    uint8_t local_69[1];
    uint8_t local_68[32];

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_145057030_32 *)sub_145057230(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_14506ccf0_0 *)sub_1450572a0(*(uint32_u *)(v2 + 156));
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = 0;
        } else {
            *(ptr_u *)local_68 = local_69;
            *(ptr_u *)&local_68[16] = (void *)sub_140004380;
            *(ptr_u *)&local_68[8] = (void *)sub_141f703c0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            v5 = sub_14506ccf0(v4, ((struct s_140007b80_0 *)(local_68)));
        }
    } else {
        v6 = v3->f0x34_f32;
        if ((uint8_t)(*(uint8_t *)(v2 + 250) - 9) > 2) {
            v5 = sub_14519bf00(v6, v3->f0x70_32);
        } else if (v3->f0x74_f32 + 0.1f >= v6) {
            v5 = 0;
        } else {
            v5 = sub_14519bf00(v6, v3->f0x70_32);
        }
        if (v3->f0xec_8 != 1) {
            return as_f32((uint32_t)v5);
        }
        v7 = (struct s_145057030_33 *)sub_144fe37f0(*(uint32_u *)(v2 + 156));
        v8 = v7->f0x30_32;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v9 = 0xffffffff;
            v10 = (void *)v7->f0x38_64;
        } else {
            v11 = v8 - 1;
            v12 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v10 = (void *)v7->f0x38_64;
            v15 = (v14 >> 16) ^ v14;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & v11;
                v19 = ((char *)(v10)) + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) == v12) {
                            v9 = v23 | (v18 << 4);
                            goto break_b14;
                        }
                        v24 = (v22 - 1) & v22;
                        v22 = v24;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                    v9 = 0xffffffff;
                    break;
                }
                v17 = v18 + 1;
            }
        }
    break_b14:
        v25 = *(float_u *)(*(uint64_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 20) << 3)) + 12);
        if (__builtin_expect(!!(v25 >= 0.0f), 0)) {
            ((void (*)(FD_ANYARGS))sub_145056b30)(v1, (uint32_t)a2,   &v26);
            v5 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), v25 / as_f32((uint32_t)v26))), 0, 32);
        }
    }
    return as_f32((uint32_t)v5);
}

void *sub_145057230(struct s_145057230_0 *a1, int32_t a2)
{
    struct s_145057230_32 *v1;
    uint64_t v2;
    int32_t v3;
    void *v4;

    if (a2 < 0 || (int32_t)a1->f0x2c4_32 <= a2) {
        return NULL;
    }
    v1 = (struct s_145057230_32 *)sub_1450572a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xec_32;
        v4 = (void *)v1->f0xf0_64;
        v2 = ((uint64_t)(sub_14019b370((uint32_t)v3, v4, *(uint32_u *)(a1->f0x2e8_64 + ((uint64_t)(uint32_t)a2 << 2)))));
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v2 = v3 > 0 ? (uint64_t)v4 : 0;
        }
    }
    return (void *)v2;
}

void *sub_1450572a0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450572a0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 18) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140b4a4a0_33 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x128_64 + v2->f0x120_64);
        }
    }
    return NULL;
}

void class_1465468e0::sub_1450572f0(struct s_140001440_32 *a2, float a3)
{
    struct s_1450572f0_32 *v1;
    struct s_1450572f0_33 *v2;
    uint32_t v3;
    struct s_1450572f0_34 *v4;
    struct s_1450572f0_35 *v5;
    float v6, v7, v8, v9, v11, v12, v14, v15, v17, v19, v20, v21, v22;
    uint128_t v10, v13, v16, v18;

    v1 = (struct s_1450572f0_32 *)this->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (this->f0x64_32 == 0) {
        return;
    }
    v2 = (struct s_1450572f0_33 *)sub_145148c90(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x38_32;
    v4 = (struct s_1450572f0_34 *)sub_145056fe0(((struct s_145056fe0_0 *)(((char *)((void *)v2)) + 32)), v3);
    v5 = (struct s_1450572f0_35 *)sub_145058460(v2->f0x204_32, ((void *)(v2->f0x208_64)), v3);
    if (v4 == NULL || v5 == NULL) {
        return;
    }
    v6 = v5->f0x14_f32;
    v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) / this->f0x8_f32;
    v8 = v1->f0x78_f32;
    this->f0xa4_f32 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))) * v8;
    v9 = this->f0xa0_f32;
    if (!(0.0f > v9)) {
        v12 = this->f0xa8_f32;
        v11 = v1->f0x5c_f32;
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 != 0.0f), insert128(0xbdcccccd, as_u32(-0.1f / v11), 0, 32), u128(0xfdccccccfdcccccc, 0xfdccccccfdcccccc));
        v14 = f32_fma(-a3, f32_fma(v12, v1->f0x84_f32, f32_fma(f32_max_x86(0.0f, v4->f0xc_f32), as_f32((uint32_t)v13), v9 * v1->f0x80_f32)), v12);
        this->f0xa8_f32 = v14;
        v10 = insert128(v13, as_u32(v14), 0, 32);
    } else {
        this->f0xa8_32 = 0;
        v10 = 0;
        v9 = 0.0f;
    }
    v15 = f32_fma(a3, as_f32((uint32_t)v10), v9);
    v16 = insert128(v10, as_u32(v15), 0, 32);
    if (0.0f >= v15) {
        v17 = v1->f0x7c_f32 - v8;
        if (f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) > v17) {
            v18 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)!(v15 < 0.0f), 0, 32), ~insert128(v10, (uint32_t)-(int32_t)(v15 == 0.0f), 0, 32) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v16 = insert128(v18, as_u32(as_f32((uint32_t)v18) * v17), 0, 32);
            this->f0xa8_32 = 0;
        }
    } else {
        v19 = v1->f0x7c_f32 - v8;
        if (v15 > v19) {
            v16 = (uint128_t)as_u32(v19);
            this->f0xa8_32 = 0;
        }
    }
    v20 = a3 * 0.05f;
    v21 = as_f32((uint32_t)v16) - v9;
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) > v20), 0)) {
        v22 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v16, (uint32_t)-(int32_t)(v21 == 0.0f), 0, 32) & 0x3f800000)), v20, v9);
    } else {
        v22 = as_f32((uint32_t)v16);
    }
    this->f0xa0_f32 = v22;
    return;
}

void sub_145057540(struct s_145057540_0 *a1)
{
    uint64_t v1, v6, v15, v16;
    struct s_145057540_32 *v2;
    int32_t v3, v7, v8;
    int64_t v4, v5;
    struct s_145057540_33 *v9;
    struct s_145057540_34 *v10;
    void *v11, *v21;
    uint32_t v12, v13, v14, v24;
    float v17, v18, v19;
    uint128_t v20, v23, v25;
    struct s_145057540_35 *v22;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_145057540_32 *)sub_145057780(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x204_32;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    v5 = (uint32_t)v3;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)sub_1450577d0(a1, (uint32_t)v4);
        v8 = v7 > -1 ? v7 : ((int32_t)a1->f0x2c4_32 > 0 ? 0 : v7);
        if (v8 >= 0) {
            if (__builtin_expect(!!(v4 >= (int32_t)v5), 0)) {
                v9 = NULL;
            } else {
                v9 = (struct s_145057540_33 *)(v2->f0x208_64 + v6);
            }
            v10 = (struct s_145057540_34 *)sub_145057230(a1, (uint32_t)v8);
            if (v10 != NULL) {
                v11 = (void *)v10->f0x18_64;
                if (__builtin_expect(!!(v11 == NULL), 1)) {
                    if (v9->f0x10_32 != 0) {
                        v12 = 0;
                        v9->f0x10_32 = v12;
                    }
                } else {
                    v13 = *(uint32_u *)v11;
                    if (v9->f0x10_32 != v13) {
                        v14 = v13;
                        v9->f0x10_32 = v14;
                    }
                }
            }
            v15 = (uint64_t)(uint32_t)v8 * 1344;
            v16 = a1->f0x2c8_64 + v15;
            v17 = *(float_u *)(v16 + 12);
            if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) <= 1) {
                v18 = v9->f0x18_f32;
                v19 = v17 / v18;
                v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))) * v18;
            }
            v9->f0x14_f32 = v17;
            *(uint128_t *)(((char *)((void *)v9)) + 48) = *(uint128_t *)(v16 + 1184);
            ((uint128_t (*)(FD_ANYARGS))sub_145057860)(v15 + a1->f0x2c8_64,   &v20);
            v9->f0x1c_32 = v20;
            v21 = ((char *)((void *)v9)) + 64;
            *(uint128_t *)v21 = 0;
            v22 = (struct s_145057540_35 *)sub_145299740(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v22 != NULL) {
                if (__builtin_expect(!!(v22->f0x278_32 == 3), 0)) {
                    v23 = *(uint128_t *)(((char *)((void *)v22)) + 640);
                    v24 = v22->f0x27c_32;
                    local_a0 = (uint64_t)v21;
                    local_88 = v23;
                    sub_143d37f90(v24, &local_88, &local_98);
                    *(uint128_t *)local_a0 = local_98;
                }
                if ((uint8_t)sub_14019b3a0(a1->f0x2c4_32, ((void *)(a1->f0x2c8_64)), (uint32_t)v8) == 0) {
                    ((uint128_t (*)(FD_ANYARGS))sub_14019b3c0)(v22->f0x278_32, v22->f0x27c_32,   &v25);
                    v9->f0x5c_32 = v25;
                }
            }
        }
        v5 = (int32_t)v2->f0x204_32;
        v4 = v4 + 1;
        v6 = v6 + 144;
        if (v4 >= v5) break;
    }
    return;
}

void *sub_145057780(uint32_t a1)
{
    uint16_t v1;
    struct s_145057780_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 20) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141216060_33 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x148_64 + v2->f0x140_64);
        }
    }
    return NULL;
}

int32_t sub_1450577d0(struct s_1450577d0_0 *a1, int32_t a2)
{
    struct s_1450577d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1450577d0_32 *)sub_145148c90(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (a2 < 0) {
        return 0xffffffff;
    }
    if (v1 == NULL || (int32_t)v1->f0x204_32 <= a2) {
        return 0xffffffff;
    }
    v2 = a1->f0x2c4_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = *(uint32_u *)(v1->f0x208_64 + (uint64_t)(uint32_t)a2 * 144 + 36);
    v4 = (void *)(a1->f0x2c8_64 + 56);
    v5 = 0;
    while (v3 != *(uint32_u *)v4) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return 0xffffffff;
        }
        v4 = ((char *)(v4)) + 1344;
    }
    return v5;
}

uint128_t sub_145057860(struct s_145057860_0 *a1)
{
    int32_t v1;
    uint128_t v2, v11;
    float v3, v8, v10;
    void *v4, *v9;
    uint8_t v5;
    uint64_t v6, v7;

    v1 = a1->f0xbc_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0.0f;
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(v2, as_u32(as_f32((uint32_t)v2) / v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v4 = (void *)a1->f0xc0_64;
    v5 = a1->f0x490_8;
    v6 = (int64_t)v1 * 120;
    v7 = 0;
    v8 = 0.0f;
    v3 = 0.0f;
    do {
        v9 = ((char *)(v4)) + v7;
        v10 = *(float_u *)(((char *)(v9)) + 100);
        v11 = (uint128_t)as_u32(f32_fma(*(float_u *)(((char *)(v9)) + 108) - v10, 0.15f, v10));
        if (v5 != 0) {
            v11 = 0;
        }
        v8 = as_f32((uint32_t)v11) + v8;
        v3 = v10 + v3;
        v7 = v7 + 120;
    } while (v6 != v7);
    v2 = insert128(v11, as_u32(v8), 0, 32);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(v2, as_u32(as_f32((uint32_t)v2) / v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
}

void class_1465468e0::sub_145057900(struct s_140001440_32 *a2, float a3, uint8_t a4)
{
    struct s_145057900_32 *v1;
    float v2, v3, v9, v12, v13, v14, v15, v16, v46, v47, v49, v50, v51, v57, v79, v80, v81, v82, v88,
        v110, v111, v113;
    bool v4;
    struct s_145057900_33 *v5;
    uint32_t v6, v83;
    uint64_t v7;
    struct s_145057900_34 *v8;
    uint128_t v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v53, v54, v56, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v84,
        v85, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v112, v114, v115;
    struct s_145057900_35 *v11, *v55, *v86;
    void *v52;
    uint8_t local_240[40];
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];

    v1 = (struct s_145057900_32 *)this->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x58_f32;
    v3 = v2 * 0.017453292f;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        return;
    }
    v5 = (struct s_145057900_33 *)sub_145148c90(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = this->f0x38_32;
    v7 = ((uint64_t)(sub_145056fe0(((struct s_145056fe0_0 *)(((char *)((void *)v5)) + 32)), v6)));
    v8 = (struct s_145057900_34 *)sub_145058460(v5->f0x204_32, ((void *)(v5->f0x208_64)), v6);
    if (__builtin_expect(!!(v7 == 0 || v8 == NULL), 1)) {
        return;
    }
    v9 = v8->f0x14_f32;
    *(uint32_u *)local_240 = this->f0x88_32;
    v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_240[8] = 0x8000000080000000;
    *(uint64_u *)&local_240[16] = 0x8000000080000000;
    v11 = (struct s_145057900_35 *)v8->f0x0_64;
    v12 = this->f0x84_f32;
    v13 = f32_max_x86(as_f32((uint32_t)v10), v9) / this->f0x8_f32;
    v14 = v1->f0x5c_f32;
    v15 = v11->f0x8_f32 * v11->f0xc_f32;
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_218 = 0x3f800000;
    *(uint32_u *)&local_218[20] = 0x3f800000;
    *(uint32_u *)&local_218[40] = 0x3f800000;
    v16 = this->f0x10_f32;
    v17 = this->f0x10_32;
    *(float_u *)&local_240[4] = v16;
    v18 = (uint128_t)as_u32(v16 * 0.63661975f);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_fmul32x4(v23, v22);
    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v27 = v20 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v26, v24);
    v29 = v_select32x4(v_sub32x4(0, v27), v26, v24);
    v30 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = *(uint128_t *)&local_218[16];
    v33 = *(uint128_t *)local_218;
    v34 = v_fmuladd32x4(v_fneg32x4(v33), v30, v_fmul32x4(v31, v32));
    *(uint128_t *)local_218 = v_fmuladd32x4(v32, v30, v_fmul32x4(v31, v33));
    *(uint128_t *)&local_218[16] = v34;
    v35 = ~insert128(v10, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
    *(uint128_t *)&local_240[24] = v35;
    if (!(as_f32((uint32_t)v35) >= 0.1f)) {
        v36 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v37 = (uint128_t)as_u32(v9 * v9 * 0.3f * (v15 * v14));
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        local_138 = v_fmul32x4(v34, v38);
        sub_145058490(&local_138, local_218, v15, v14, v12, a3, ((uint64_t)(local_240)), 1);
        v36 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_148 = v_fmuladd32x4(v_fneg32x4(v34), v38, u128(0x8000000080000000, 0x8000000080000000));
        sub_145058490(&local_148, local_218, v36, v14, v12, a3, ((uint64_t)(local_240)), 1);
    }
    v39 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), u128(0x80000000c11ccccd, 0x8000000080000000));
    sub_145058700(local_128, ((char *)((void *)a2)) + 64, v8, 0.0f);
    v40 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)&local_128[16]), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)&local_128[32]), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
    local_158 = v45;
    sub_145058490(&local_158, local_218, v15, v14, v12, a3, ((uint64_t)(local_240)), 0);
    local_168 = v45;
    sub_145058490(&local_168, local_218, v36, v14, v12, a3, ((uint64_t)(local_240)), 0);
    v46 = *(float_u *)local_240;
    v47 = as_f32((uint32_t)*(uint128_t *)&local_240[24]);
    if (__builtin_expect(!!(!(v47 >= 0.1f) || !(0.7f > v47)), 1)) {
        v48 = (uint128_t)as_u32(v46);
    } else {
        v49 = v47 * 1.6666667f;
        v50 = v49 + -0.16666667f;
        v48 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)as_u128(sinf((v49 + 0.8333333f) * *(float_u *)&local_240[4]))), a3 * 5.0f * v50, v46));
    }
    v51 = a3 + a3;
    v52 = ((char *)((void *)this)) + 144;
    v53 = *(uint128_t *)v52;
    v54 = *(uint128_t *)(v7 + 16);
    if (__builtin_expect(!!(!(1.0f > v51) || a4 != 0), 0)) {
        local_1b8 = v53;
        local_1a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_1c8 = v54;
        sub_145180510(&local_1d8, &local_1a8, &local_1b8, &local_1c8);
        *(uint128_t *)v52 = local_1d8;
        v55 = (struct s_145057900_35 *)v8->f0x0_64;
        v56 = sub_145058440(v55);
        v57 = f32_max_x86(as_f32((uint32_t)v56), as_f32((uint32_t)sub_145058450(v55))) * 0.017453292f;
        if (__builtin_expect(!!(v57 != 0.0f), 0)) {
            v58 = *(uint128_t *)v52;
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v62 = rsqrtps(v61);
            v63 = v_shuffle32x4(v58, 0, 0, 1, 6, 3);
            v64 = v_shuffle32x4(v_fmul32x4(v58, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v67 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v68 = v_fmul32x4(v66, v66);
            v69 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67);
            v70 = v_fmuladd32x4(v_fmul32x4(v68, v68), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v71 = rsqrtps(v69);
            v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v69) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69);
            v73 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            v77 = v_shuffle32x4(v_fmul32x4(v34, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v63)), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_240[24]), 5.0000005f, -3.5000002f);
            v80 = as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79)));
            v48 = insert128(v48, as_u32(f32_fma((v2 * -0.017453292f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) * as_f32((uint32_t)v_select32x4(v66, v_fmuladd32x4(v_fneg32x4(v70), v72, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v70, v72))) / v57 - v12) / a3 - as_f32((uint32_t)v48), v80 * v80, as_f32((uint32_t)v48))), 0, 32);
        }
        v81 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v48) * as_f32((uint32_t)v48) * (a3 * -0.3f), as_f32((uint32_t)v48));
        v82 = f32_fma(v81, a3, v12);
        if (!(f32_max_x86(as_f32(as_u32(v82) ^ (uint32_t)*(uint128_u *)&local_240[8]), v82) >= v3)) {
            v83 = as_u32(v81);
        } else {
            v84 = (uint128_t)as_u32(v82);
            v85 = (uint128_t)as_u32(v3) ^ *(uint128_u *)&local_240[8];
            v83 = 0;
            v82 = as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < as_f32((uint32_t)v85)), 0, 32), v85, (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v84)))));
        }
    } else {
        local_188 = v53;
        local_198 = v54;
        local_178 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
        sub_145180510(&local_1d8, &local_178, &local_188, &local_198);
        *(uint128_t *)v52 = local_1d8;
        v86 = (struct s_145057900_35 *)v8->f0x0_64;
        v87 = sub_145058440(v86);
        v88 = f32_max_x86(as_f32((uint32_t)v87), as_f32((uint32_t)sub_145058450(v86))) * 0.017453292f;
        if (v88 != 0.0f) {
            v89 = *(uint128_t *)v52;
            v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v93 = rsqrtps(v92);
            v94 = v_shuffle32x4(v89, 0, 0, 1, 6, 3);
            v95 = v_shuffle32x4(v_fmul32x4(v89, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v98 = v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v99 = v_fmul32x4(v97, v97);
            v100 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98);
            v101 = v_fmuladd32x4(v_fmul32x4(v99, v99), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v102 = rsqrtps(v100);
            v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v100) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100);
            v104 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = v_shuffle32x4(v_fmul32x4(v34, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v94)), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_240[24]), 5.0000005f, -3.5000002f);
            v111 = as_f32((uint32_t)~(int32_t)-(int32_t)(v110 < 0.0f) & as_u32(f32_min_x86(1.0f, v110)));
            v48 = insert128(v48, as_u32(f32_fma((v2 * -0.017453292f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) * as_f32((uint32_t)v_select32x4(v97, v_fmuladd32x4(v_fneg32x4(v101), v103, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v101, v103))) / v88 - v12) / a3 - as_f32((uint32_t)v48), v111 * v111, as_f32((uint32_t)v48))), 0, 32);
        }
        v112 = *(uint128_t *)&local_240[8];
        v113 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v48) * as_f32((uint32_t)v48) * (a3 * -0.3f), as_f32((uint32_t)v48));
        v82 = f32_fma(v113, a3, v12);
        if (f32_max_x86(as_f32(as_u32(v82) ^ (uint32_t)v112), v82) >= v3) {
            v114 = (uint128_t)as_u32(v82);
            v115 = (uint128_t)as_u32(v3) ^ v112;
            v83 = 0;
            v82 = as_f32((uint32_t)v_select32x4(insert128(v114, (uint32_t)-(int32_t)(as_f32((uint32_t)v114) < as_f32((uint32_t)v115)), 0, 32), v115, (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v114)))));
        } else {
            v83 = as_u32(v113);
        }
    }
    this->f0x88_32 = v83;
    this->f0x84_f32 = v82;
    return;
}

float sub_145058440(struct s_145058440_0 *a1)
{
    return as_f32(a1->f0x14_32);
}

float sub_145058450(struct s_145058450_0 *a1)
{
    return as_f32(a1->f0x18_32);
}

void *sub_145058460(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 0) {
        a2 = NULL;
        return a2;
    }
    if (a1 < 1) {
        a2 = NULL;
        return a2;
    }
    v1 = (uint32_t)a1;
    while (*(uint32_u *)(((char *)(a2)) + 36) != (uint32_t)a3) {
        if (v1 == 1) {
            a2 = NULL;
            return a2;
        }
        a2 = ((char *)(a2)) + 144;
        v1 = v1 - 1;
    }
    return a2;
}

void *sub_145058490(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    void *v1;
    float v2, v25, v27, v28;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v30;
    bool v29;

    v1 = (void *)a7;
    v2 = as_f32(a6);
    v3 = a5;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(a3);
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint128_t)as_u32(v2 / a4);
    v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a1);
    v10 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v7, v10));
    v12 = v_sitof32x4(v11);
    v13 = v11 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v13, 0), v16, v17);
    v19 = v_select32x4(v_sub32x4(0, v13), v16, v17);
    v20 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)(a2)) + 32), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)(a2)) + 16))), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7))), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (a8 != 0) {
        v24 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = as_f32((uint32_t)v24) / v2;
        v26 = insert128(v24, as_u32(v25), 0, 32);
        v27 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), 0xbf800000, ~insert128(v24, (uint32_t)-(int32_t)(v25 == 0.0f), 0, 32) & 0x3f800000));
        v28 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), 0xbf800000, ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32) & 0x3f800000));
        v29 = f32_unordered(v27, v28);
        if (!f32_lessgreater(v27, v28) && !v29) {
            v30 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = insert128(v30, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v30), v25), f32_max_x86(as_f32((uint32_t)v23 ^ 0x80000000), as_f32((uint32_t)v23))) * v28), 0, 32);
        }
    }
    *(float_u *)v1 = as_f32((uint32_t)v23) + *(float_u *)v1;
    return v1;
}
