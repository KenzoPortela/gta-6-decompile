#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/camera/camera_143828730.h"
#include "americas/src/sub_story/game/system/system_143d56b80.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14528aaa0.h"

void sub_140c32780(struct class_1465468b0 *a1, struct s_140c32c60_0 *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t local_548[8];
    uint8_t local_538[1304];

    *(uint64_u *)local_548 = 27;
    sub_140c32d30(a1, a2, a3, ((struct s_140001550_33 *)(local_548)));
    sub_140c333e0(a1, a2, (uint8_t)a3, ((struct s_140001550_33 *)(local_548)));
    sub_140c32810(a1, a2, ((struct s_140001550_33 *)(local_548)));
    sub_140c32a20(a1, a2, ((struct s_140001550_33 *)(local_548)));
    v1 = *(uint32_u *)&local_548[4];
    if (v1 != 0) {
        sub_144e2a370(((struct s_14002cd70_0 *)(sub_144e258f0(a2))), 1, ((struct s_140057c80_38 *)(local_538)), v1, 0);
    }
    return;
}

void sub_140c32810(struct class_1465468b0 *a1, struct s_144e258f0_0 *a2, struct s_140c32810_2 *a3)
{
    uint128_t xmm9;
    void *v1, *v11;
    uint64_t v2;
    uint32_t v3, v10;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    if (a1->f0x70_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x54_32 == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a3)) + 16;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x58_64 + (v2 << 2));
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[12] = 0x3f800000;
        *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
        if ((uint8_t)sub_14528aaa0(a2, v3, *(uint32_u *)(a1->f0x70_64 + 96), a1->f0x84_32, ((uint64_t)(local_e8)), 1, 0) == 0) goto continue_b8;
        sub_144f53410(((struct s_14002cd70_0 *)(sub_144e258f0(a2))), v3, local_b8, __noarg);
        v5 = *(uint128_t *)&local_e8[16];
        v4 = *(uint128_t *)&local_b8[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb4000000b4000000, 0xb4000000b4000000)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v4))) & 7) != 0) {
            v6 = *(uint128_t *)&local_e8[32];
        } else {
            v7 = *(uint128_t *)local_b8;
            v8 = *(uint128_t *)local_e8;
            v6 = *(uint128_t *)&local_e8[32];
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb4000000b4000000, 0xb4000000b4000000)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v7))) & v_eq32x4(xmm9, xmm9)) == 0) {
                v9 = *(uint128_t *)&local_b8[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb4000000b4000000, 0xb4000000b4000000)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v9))) & 7) == 0) goto continue_b8;
            }
        }
        v10 = a3->f0x4_32;
        a3->f0x4_32 = v10 + 1;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 48;
        *(uint128_u *)(((char *)(v11)) + 12) = *(uint128_u *)&local_e8[12];
        *(uint128_t *)v11 = *(uint128_t *)local_e8;
        *(uint32_u *)(((char *)(v11)) + 28) = (v3 << 16) | 0x200;
        *(uint128_t *)(((char *)(v11)) + 32) = v6;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < a1->f0x54_32);
    return;
}

void sub_140c32a20(struct class_1465468b0 *a1, struct s_140c32c60_0 *a2, struct s_140c32a20_2 *a3)
{
    uint128_t xmm11;
    void *v1, *v12;
    uint128_t v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    uint32_t v4, v11;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint8_t local_d8[48];

    if (__builtin_expect(!!(a1->f0x70_64 == 0), 1)) {
        return;
    }
    if (a1->f0x64_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a3)) + 16;
    v2 = (uint128_t)as_u32(a1->f0xa0_f32 + a1->f0xa4_f32);
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1->f0x68_64 + (v3 << 2));
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[12] = 0x3f800000;
        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
        local_e8 = u128(0x3f800000, 0x0);
        if ((uint8_t)sub_140c32c60(a2, v4, &local_e8, v2, ((uint64_t)(local_118))) == 0) goto continue_b8;
        sub_144f53410(((struct s_14002cd70_0 *)(sub_144e258f0(a2))), v4, local_d8, __noarg);
        v6 = *(uint128_t *)&local_118[16];
        v5 = *(uint128_t *)&local_d8[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb4000000b4000000, 0xb4000000b4000000), v5), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v5))) & 7) == 0) {
            v7 = *(uint128_t *)local_d8;
            v8 = *(uint128_t *)local_118;
            v9 = *(uint128_t *)&local_118[32];
            if ((~(v_fcmp_ole32x4(v_fadd32x4(u128(0xb4000000b4000000, 0xb4000000b4000000), v7), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v7))) & v_eq32x4(xmm11, xmm11)) == 0) {
                v10 = *(uint128_t *)&local_d8[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb4000000b4000000, 0xb4000000b4000000), v10), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v10))) & 7) == 0) goto continue_b8;
            }
        } else {
            v9 = *(uint128_t *)&local_118[32];
        }
        v11 = a3->f0x4_32;
        a3->f0x4_32 = v11 + 1;
        v12 = ((char *)(v1)) + (uint64_t)v11 * 48;
        *(uint128_u *)(((char *)(v12)) + 12) = *(uint128_u *)&local_118[12];
        *(uint128_t *)v12 = *(uint128_t *)local_118;
        *(uint32_u *)(((char *)(v12)) + 28) = (v4 << 16) | 0x200;
        *(uint128_t *)(((char *)(v12)) + 32) = v9;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < a1->f0x64_32);
    return;
}

int8_t sub_140c32c60(struct s_140c32c60_0 *a1, int32_t a2, void *a3, float a4, uint64_t a5)
{
    uint8_t v1;
    void *v2, *v4, *v9;
    struct s_144f53410_0 *v3;
    uint64_t v5;
    uint128_t v6, v7, v8, v10;
    uint8_t local_6c[4];
    uint8_t local_68[48];

    if (__builtin_expect(!!(a2 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)VCALL(a1, 21)(a1);
        v3 = (struct s_144f53410_0 *)sub_144e258f0(a1);
        if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
            v1 = 0;
        } else {
            v4 = (void *)a5;
            sub_144f53410(v3, (uint32_t)a2, local_68, __noarg);
            v5 = ((uint64_t)(sub_144da1090(v2, (uint32_t)a2, local_6c)));
            v6 = (uint128_t)as_u32(a4);
            *(uint128_t *)&local_68[16] = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)(v5 + 16));
            v7 = *(uint128_u *)local_68;
            v8 = *(uint128_u *)&local_68[16];
            v9 = ((char *)(v4)) + 16;
            *(uint128_u *)v9 = *(uint128_u *)&local_68[16];
            v10 = *(uint128_u *)&local_68[32];
            *(uint128_u *)v4 = v7;
            *(uint128_u *)v9 = v8;
            *(uint128_u *)(((char *)(v4)) + 32) = v10;
            v1 = 1;
        }
    }
    return v1;
}

void sub_140c32d30(struct class_1465468b0 *a1, struct s_140c32d30_1 *a2, uint8_t a3, struct s_140c32d30_3 *a4)
{
    struct s_140c32d30_32 *v1;
    uint32_t v2, v26, v27;
    struct s_140c32d30_33 *v3;
    uint128_t v4, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v5;
    struct s_140c32d30_34 *v6;
    float v7, v8, v10;
    struct s_144f53410_0 *v18;
    void *v28;
    uint8_t local_c8[48];
    uint8_t local_98[48];
    uint8_t local_68[16];

    v1 = (struct s_140c32d30_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a1->f0x44_32;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        return;
    }
    v3 = (struct s_140c32d30_33 *)sub_145148c90(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = ((uint64_t)(sub_145058460(v3->f0x204_32, ((void *)(v3->f0x208_64)), a1->f0x38_32)));
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v4 = 0;
        } else {
            v6 = ((struct s_140c32d30_34 *)(*(ptr_u *)v5));
            v7 = v6->f0x40_f32;
            if (v7 != 0.0f) {
                v8 = v6->f0x44_f32;
                v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 != 0.0f), (uint128_t)as_u32(v8), (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000));
                v10 = a1->f0x80_f32;
                v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
                v12 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)!(as_f32((uint32_t)v11) <= v10), 0, 32), insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v11)), 0, 32), (uint128_t)as_u32(v10 * v7));
                v13 = v6->f0x3c_32;
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = v_fadd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v7), v9, 0, 4, 2, 3));
                v16 = v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
                v4 = insert128(v12, as_u32((as_f32((uint32_t)v12) + as_f32((uint32_t)v14)) / f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)))), 0, 32);
            } else {
                v4 = 0;
            }
        }
    }
    if (a3 != 0) {
        v17 = 0;
    } else {
        v17 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v1->f0x38_f32), 0, 32);
    }
    sub_143828730(local_68, a1->f0x30_32 & 7);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[12] = 0x3f800000;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_140c32c60(a2, v2, local_68, insert128(v17, as_u32(as_f32((uint32_t)v17) * v1->f0x34_f32), 0, 32), ((uint64_t)(local_c8))) == 0) {
        return;
    }
    v18 = (struct s_144f53410_0 *)sub_144e258f0(a2);
    sub_144f53410(v18, a1->f0x44_32, local_98, __noarg);
    v19 = *(uint128_t *)&local_98[16];
    v20 = *(uint128_t *)&local_c8[16];
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb4000000b4000000, 0xb4000000b4000000)), v20) & v_fcmp_ole32x4(v20, v_fadd32x4(v19, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0), 0)) {
        v21 = *(uint128_t *)&local_c8[32];
    } else {
        v22 = *(uint128_t *)local_98;
        v23 = *(uint128_t *)local_c8;
        v21 = *(uint128_t *)&local_c8[32];
        v24 = v_fcmp_ole32x4(v23, v_fadd32x4(v22, u128(0x3400000034000000, 0x3400000034000000)));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb4000000b4000000, 0xb4000000b4000000)), v23) & v24) & v_eq32x4(v24, v24)) == 0) {
            v25 = *(uint128_t *)&local_98[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb4000000b4000000, 0xb4000000b4000000)), v21) & v_fcmp_ole32x4(v21, v_fadd32x4(v25, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) {
                return;
            }
        }
    }
    v26 = a4->f0x4_32;
    v27 = a1->f0x44_32 << 16;
    a4->f0x4_32 = v26 + 1;
    v28 = ((char *)((void *)a4)) + (uint64_t)v26 * 48;
    *(uint128_u *)(((char *)(v28)) + 28) = *(uint128_u *)&local_c8[12];
    *(uint128_t *)(((char *)(v28)) + 16) = *(uint128_t *)local_c8;
    *(uint32_u *)(((char *)(v28)) + 44) = v27 | 0x200;
    *(uint128_t *)(((char *)(v28)) + 48) = v21;
    return;
}

void class_1465468e0::vf4(struct s_1400016d0_33 *a2)
{
    struct s_140c32fc0_32 *v1;
    bool v2;
    uint8_t v3;
    struct s_140c32fc0_34 *v4;
    int32_t v5, v9, v12, v20, v30, v31;
    uint128_t v6, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint64_t v7, v32;
    struct s_140c32fc0_35 *v8, *v10, *v11;
    uint8_t local_148[64];
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[8];
    uint8_t local_98[48];

    v1 = (struct s_140c32fc0_32 *)sub_144ebbf10(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1->f0x10_8 & 1;
    }
    *(uint32_u *)local_a8 = this->f0x10_32;
    if ((uint16_t)_fdtest(local_a8)   == 2) {
        this->f0x10_32 = 0;
    } else {
        *(uint32_u *)local_a8 = this->f0x10_32;
        if ((int16_t)_fdtest(local_a8)   > 0) {
            this->f0x10_32 = 0;
        }
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24)));
    *(uint64_u *)local_a8 = 2;
    v5 = this->f0x38_32;
    if (__builtin_expect(!!((v3 | (v5 == -1)) != 0), 0)) {
        v6 = __clobbered_xmm3;
        v7 = 0;
    } else {
        v8 = (struct s_140c32fc0_35 *)v4->f0x170_64;
        if (v8 == NULL) {
            v9 = v5;
        } else {
            v10 = (struct s_140c32fc0_35 *)v8->f0x4a0_64;
            v11 = v10 == NULL ? v8 : v10;
            if (v2) {
                v9 = v5;
            } else {
                v12 = *(int16_u *)(v11->f0x1d8_64 + (uint64_t)*(uint16_u *)(v11->f0x1c8_64 + (uint64_t)v5 * 6) * 10 + 6);
                if (v5 == v12) {
                    v9 = v5;
                } else {
                    v9 = (int32_t)sub_143d56b80(v1->f0x2c4_32, ((void *)(v1->f0x2c8_64)), v12) > -1 ? v12 : v5;
                }
            }
        }
        sub_144f53410(v4, v9, local_d8, __noarg);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_108[12] = 0x3f800000;
        *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
        if ((uint8_t)sub_14528aaa0(a2, v9, this->f0x30_32 & 7, this->f0x10_32, ((uint64_t)(local_108)), 1, 0) == 0) {
            v6 = __clobbered_xmm3;
            v7 = 0;
        } else {
            v13 = *(uint128_t *)&local_d8[16];
            v14 = *(uint128_t *)&local_108[16];
            v6 = v_fadd32x4(v13, u128(0x3400000034000000, 0x3400000034000000));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb4000000b4000000, 0xb4000000b4000000)), v14) & v_fcmp_ole32x4(v14, v6)) & 7) != 0) {
                v15 = *(uint128_t *)&local_108[32];
            } else {
                v16 = *(uint128_t *)local_d8;
                v17 = *(uint128_t *)local_108;
                v15 = *(uint128_t *)&local_108[32];
                v18 = v_fcmp_ole32x4(v17, v_fadd32x4(v16, u128(0x3400000034000000, 0x3400000034000000)));
                v6 = v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb4000000b4000000, 0xb4000000b4000000)), v17) & v18;
                if ((~v6 & v_eq32x4(v18, v18)) == 0) {
                    v6 = *(uint128_t *)&local_d8[32];
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb4000000b4000000, 0xb4000000b4000000)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v6, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) {
                        v7 = 0;
                        goto L_b17;
                    }
                }
            }
            v19 = *(uint128_t *)local_108;
            *(uint128_u *)&local_98[12] = *(uint128_u *)&local_108[12];
            *(uint128_t *)local_98 = v19;
            *(uint32_u *)&local_a8[4] = 1;
            *(uint32_u *)&local_98[28] = (v9 << 16) | 0x200;
            *(uint128_t *)&local_98[32] = v15;
            v7 = 1;
        }
    }
L_b17:
    v20 = this->f0x40_32;
    if (v20 != -1) {
        sub_144f53410(v4, v20, local_d8, v6);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_108[12] = 0x3f800000;
        *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
        if ((uint8_t)sub_14528aaa0(a2, this->f0x40_32, this->f0x30_32 & 7, this->f0x10_32, ((uint64_t)(local_108)), 1, 0) != 0) {
            v22 = *(uint128_t *)&local_108[16];
            v21 = *(uint128_t *)&local_d8[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb4000000b4000000, 0xb4000000b4000000)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v21, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0) {
                v23 = *(uint128_t *)&local_108[32];
            } else {
                v24 = *(uint128_t *)local_d8;
                v25 = *(uint128_t *)local_108;
                v23 = *(uint128_t *)&local_108[32];
                v26 = v_fcmp_ole32x4(v25, v_fadd32x4(v24, u128(0x3400000034000000, 0x3400000034000000)));
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb4000000b4000000, 0xb4000000b4000000)), v25) & v26) & v_eq32x4(v26, v26)) == 0) {
                    v27 = *(uint128_t *)&local_d8[32];
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xb4000000b4000000, 0xb4000000b4000000)), v23) & v_fcmp_ole32x4(v23, v_fadd32x4(v27, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) goto L_b25;
                }
            }
            v28 = *(uint128_u *)&local_108[12];
            v29 = *(uint128_t *)local_108;
            v30 = this->f0x40_32;
            v31 = v7 + 1;
            *(uint32_u *)&local_a8[4] = v31;
            v32 = (uint64_t)local_148 + (uint32_t)v7 * 48;
            *(uint128_u *)(v32 + 188) = v28;
            *(uint128_t *)(v32 + 176) = v29;
            *(uint32_u *)(v32 + 204) = (v30 << 16) | 0x200;
            *(uint128_t *)(v32 + 208) = v23;
            v7 = v31;
        }
    }
L_b25:
    if ((uint32_t)v7 != 0) {
        sub_144e2a370(v4, 1, ((struct s_140057c80_38 *)(local_98)), (uint32_t)v7, 1);
    }
    return;
}

void sub_140c333e0(struct class_1465468b0 *a1, struct s_140c338f0_0 *a2, uint8_t a3, struct s_140c333e0_3 *a4)
{
    uint128_t xmm3;
    uint32_t v1, v34, v35;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v27, v28, v29, v30, v31, v32, v33;
    float v10;
    int64_t v24;
    uint64_t v25, v26;
    void *v36;
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint128_t local_98;

    if (__builtin_expect(!!(a1->f0x70_64 == 0), 1)) {
        return;
    }
    v1 = a1->f0x48_32;
    if (((v1 == -1) | a3) != 0) {
        return;
    }
    sub_144f53410(((struct s_14002cd70_0 *)(sub_144e258f0(a2))), v1, local_d8, xmm3);
    v2 = a1->f0x7c_32;
    v3 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)a1->f0x78_32, 0, 4, -1, -1), v2, 0, 1, 5, 4);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v8, v3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0), 0)) {
        v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6))) * *(float_u *)(a1->f0x70_64 + 64);
        v11 = (uint128_t)as_u32(v10 * 0.5f);
        v12 = (uint128_t)as_u32(v10 * 0.31830987f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v15 & u128(0x100000001, 0x100000001);
        v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
        v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_108[12] = 0x3f800000;
        *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
        local_98 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000))), v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v24 = a1->f0x48_32;
        v25 = (uint64_t)&local_98;
        v26 = (uint64_t)local_108;
    } else {
        sub_140c33800(a2, a1->f0x48_32, local_a8);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_108[12] = 0x3f800000;
        *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
        v24 = a1->f0x48_32;
        v25 = (uint64_t)local_a8;
        v26 = (uint64_t)local_108;
    }
    if (__builtin_expect(!!((uint8_t)sub_140c338f0(a2, v24, ((void *)(v25)), ((void *)(v26)), 0) == 0), 1)) {
        return;
    }
    v27 = *(uint128_t *)&local_d8[16];
    v28 = *(uint128_t *)&local_108[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xb4000000b4000000, 0xb4000000b4000000)), v28) & v_fcmp_ole32x4(v28, v_fadd32x4(v27, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0) {
        v29 = *(uint128_t *)&local_108[32];
    } else {
        v30 = *(uint128_t *)local_d8;
        v31 = *(uint128_t *)local_108;
        v29 = *(uint128_t *)&local_108[32];
        v32 = v_fcmp_ole32x4(v31, v_fadd32x4(v30, u128(0x3400000034000000, 0x3400000034000000)));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xb4000000b4000000, 0xb4000000b4000000)), v31) & v32) & v_eq32x4(v32, v32)) == 0) {
            v33 = *(uint128_t *)&local_d8[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v33, u128(0xb4000000b4000000, 0xb4000000b4000000)), v29) & v_fcmp_ole32x4(v29, v_fadd32x4(v33, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) {
                return;
            }
        }
    }
    v34 = a4->f0x4_32;
    v35 = a1->f0x48_32 << 16;
    a4->f0x4_32 = v34 + 1;
    v36 = ((char *)((void *)a4)) + (uint64_t)v34 * 48;
    *(uint128_u *)(((char *)(v36)) + 28) = *(uint128_u *)&local_108[12];
    *(uint128_t *)(((char *)(v36)) + 16) = *(uint128_t *)local_108;
    *(uint32_u *)(((char *)(v36)) + 44) = v35 | 0x200;
    *(uint128_t *)(((char *)(v36)) + 48) = v29;
    return;
}

void sub_140c33800(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_140c33800_32 *v2;
    int16_t v3, v11;
    struct s_140c33800_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint8_t local_3c[4];

    v1 = (void *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        v2 = (struct s_140c33800_32 *)sub_144da1090(v1, a2, local_3c);
        *(uint128_t *)a3 = *(uint128_t *)v2;
        v3 = v2->f0x46_16;
        if (v3 >= 0) {
            v4 = ((struct s_14014b5c0_32 *)(((char *)((void *)v2)) + (v3 - (uint64_t)v2->f0x48_16) * 80));
            v5 = *(uint128_t *)a3;
            do {
                v6 = *(uint128_t *)v4;
                v7 = (uint32_t)v5;
                v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                v9 = v_shuffle32x4(v8, v6, 0, 5, 2, 7);
                v10 = v_shuffle32x4(v8, v6, 4, 1, 2, 7);
                v5 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle64x2(v6, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v6))));
                *(uint128_t *)a3 = v5;
                v11 = v4->f0x46_16;
                v4 = ((struct s_14014b5c0_32 *)(((char *)((void *)v4)) + (v11 - (uint64_t)v4->f0x48_16) * 80));
            } while (v11 > -1);
        }
    }
    return;
}

int8_t sub_140c338f0(struct s_140c338f0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t v1;
    void *v2, *v4, *v21;
    struct s_144f53410_0 *v3;
    struct s_140c338f0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    uint8_t local_78[48];

    if (__builtin_expect(!!(a2 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)VCALL(a1, 21)(a1);
        v3 = (struct s_144f53410_0 *)sub_144e258f0(a1);
        if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
            v1 = 0;
        } else {
            v4 = (void *)a5;
            v5 = (struct s_140c338f0_32 *)sub_144da1090(v2, (uint32_t)a2, local_78);
            sub_144f53410(v3, (uint32_t)a2, local_78, __noarg);
            v6 = *(uint128_t *)a3;
            v7 = v5->f0xc_32;
            v8 = v5->f0x0_32;
            v9 = v5->f0x4_32;
            v10 = v5->f0x8_32;
            v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = v_shuffle32x4(v11, v6, 0, 5, 2, 7);
            v13 = v_shuffle32x4(v11, v6, 4, 1, 2, 7);
            v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle64x2(v6, v11, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6))));
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            *(uint128_t *)local_78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
            if (v4 != NULL) {
                *(uint128_t *)&local_78[16] = v_fadd32x4(*(uint128_t *)(((char *)((void *)v5)) + 16), *(uint128_u *)v4);
            }
            v19 = *(uint128_u *)local_78;
            v20 = *(uint128_u *)&local_78[16];
            v21 = ((char *)(a4)) + 16;
            *(uint128_u *)v21 = *(uint128_u *)&local_78[16];
            v22 = *(uint128_u *)&local_78[32];
            *(uint128_u *)v21 = v20;
            *(uint128_u *)a4 = v19;
            *(uint128_u *)(((char *)(a4)) + 32) = v22;
            v1 = 1;
        }
    }
    return v1;
}
