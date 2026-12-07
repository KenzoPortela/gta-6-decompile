#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_145177610.h"

int32_t sub_144e72170(struct s_144e72170_0 *a1, struct s_144e72170_1 *a2, struct s_144e72170_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint128_t xmm3;
    uint8_t v1, v2, v5, v12, v23, v25;
    bool v3, v4, v6, v14, v27, v28;
    uint32_t v7, v9, v10, v11, v15, v31, v32, v33;
    struct s_144e72170_33 *v8;
    uint64_t v13, v16, v24;
    uint128_t v17, v18, v19;
    float v20, v21;
    int32_t v22, v26, v29, v34;
    struct s_144e72170_32 *v30;
    uint8_t local_78[32];

    v1 = a1->f0x30_8;
    v2 = a2->f0x138_8;
    v3 = v1 == 3;
    v4 = v2 == 21;
    v5 = v4 | v3;
    v6 = v2 == 25;
    if (__builtin_expect(!!(!v6), 0)) {
        if (v1 != 2) {
            if (v5 == 0) {
                v7 = (a2->f0x128_32 >> 4) & 7;
                if ((uint8_t)v7 > 3) {
                    return 0xffffffff;
                }
                if ((a2->f0x124_8 & 0x20) == 0) {
                    if (v2 > 17 || !(((uint32_t)0x28410 >> ((uint32_t)v2 & 0x1f)) & 1)) {
                        return v7;
                    }
                    return (a2->f0x12a_8 & 8) != 0 ? 0 : v7;
                }
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
                v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) << 2;
                if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1)), 1)) {
                    v10 = v7;
                    return v10;
                }
                if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
                    v11 = a1->f0xa0_32;
                    v12 = a7;
                    if (((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) & v12) != 0) {
                        return v7;
                    }
                }
                v13 = *(uint64_u *)&g_14a02cf00;
                *(uint16_u *)local_78 = 1;
                VCALL(a2, 12)(a2, a1, v13, local_78);
                return ctz32((uint32_t)*(uint16_u *)local_78 & 0x1f);
            }
        }
    }
    v14 = v1 == 2;
    if (v14) {
        v15 = a6;
    } else {
        v15 = 0x3f800000;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v15 = a5;
    }
    v16 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (v16 != (uint64_t)class_1462e68f0__vf71) {
        ((fn_t)v16)(a1, local_78, a3, v3);
    } else {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_78);
    }
    v17 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = (uint32_t)sub_144e72700(v3, v4, v14, v6, (uint32_t)xmm3, (uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), a3, v15);
    if (__builtin_expect(!!(v1 != 3), 0)) {
        v10 = v22;
        return v10;
    }
    v23 = a8;
    v24 = sub_144e724e0(a1, a2->f0xac8_16);
    v25 = a1->f0x30_8;
    v26 = v22 < 2 ? v22 : 2;
    v27 = (a2->f0x12b_8 & 0x10) != 0;
    v28 = (uint8_t)v24 != 0;
    v29 = v28 ? v26 : (v22 > 3 ? v22 : (v27 ? v26 : v22));
    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
    v31 = ((uint64_t)a1 - v30->f0x0_64) / v30->f0x8_32;
    if (v27 || v28) {
        v32 = v29;
    } else {
        v33 = v31 << 2;
        if ((((uint32_t)1 << ((uint8_t)v33 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v25 << 4)) + ((uint64_t)(v33 >> 5) << 2))) != 0) {
            v32 = v29;
        } else {
            v34 = v29 + a3->f0xd0_32;
            v32 = v34 > 3 ? 4 : v34;
        }
    }
    if (v23 != 0) {
        return v32;
    }
    v32 = (uint8_t)sub_144e724c0(a2, a1->f0x9c_32, (uint8_t)v32);
    return v32;
}

int32_t sub_144e724c0(struct s_144e72600_0 *a1, uint32_t a2, uint8_t a3)
{
    int8_t v1;

    v1 = (uint8_t)sub_144e72600(a1, a2);
    return v1 > a3 ? (uint32_t)v1 : (uint32_t)a3;
}

int8_t sub_144e724e0(struct s_144e724e0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((a2 & 0x801) == 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72580(v1) == 0) {
            if ((uint8_t)sub_140051b90(a1->f0x20_64) == 0) {
                return sub_144e72530(v1);
            }
        }
    }
    return 1;
}

int8_t sub_144e72530(uint32_t a1)
{
    return sub_144e72540(a1);
}

int8_t sub_144e72540(uint32_t a1)
{
    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 5) << 1)) == 0xffff), 1)) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 80) != 0;
}

int8_t sub_144e72580(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e725b0(a1) != 0), 0)) {
        v1 = sub_144e52850(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144e725b0(uint32_t a1)
{
    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 14) << 1)) == 0xffff), 1)) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 224) != 0;
}

int32_t sub_144e72600(struct s_144e72600_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_144e72600_32 *v1;
    uint32_t v2, v8, v9;
    uint64_t v3;
    struct s_144e72600_33 *v4;
    uint8_t v5, v6, v7;

    v1 = (struct s_144e72600_32 *)sub_144e726b0(a2);
    v2 = (rsi & 0xffffffffffffff00) | 4;
    if (v1 == NULL) {
        return v2;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 280);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145177610), 0)) {
        v4 = (struct s_144e72600_33 *)((fn_t)v3)(a1);
    } else {
        v4 = (struct s_144e72600_33 *)a1->f0x150_64;
    }
    if (v4 == NULL) {
        return v2;
    }
    v6 = v1->f0x3b8_8;
    v5 = v4->f0x3d_8;
    if (((v5 & 4) | v6) == 0) {
        v7 = 1;
    } else {
        v7 = v6;
    }
    v8 = v4->f0x170_32;
    if ((v5 & 2) == 0) {
        v7 = v7 > 3 ? (uint32_t)v7 : 3;
    }
    v9 = (v5 & 1) == 0 ? (uint32_t)v7 : 4;
    if (v8 != 0) {
        v2 = v9;
    } else if ((uint8_t)v9 > 3) {
        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 3;
    } else {
        v2 = v9;
    }
    return v2;
}

void *sub_144e726b0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e726b0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 34) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x228_64 + v2->f0x220_64);
        }
    }
    return NULL;
}

int32_t sub_144e72700(uint8_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1;
    float v2, v3, v4, v17, v20, v21, v23, v26, v31, v36, v39;
    uint8_t v5, v6;
    uint32_t v7, v11, v24, v25, v29, v40;
    uint64_t v8, v10, v13, v14, v15, v16, v18, v30, v32, v33, v34, v35, v37;
    uint128_t v9, v12, v27, v41;
    bool v19, v22, v28, v38;

    v1 = (void *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = as_f32(a8);
    v5 = a1 | a2;
    v6 = a4 | a3 | v5;
    if (v6 == a2) {
        if (__builtin_expect(!!(v6 == 0), 1)) {
            return 0;
        }
        v7 = a1 != 0 ? 4 : (a3 != 0 ? 4 : (uint32_t)a2 | 2);
        v8 = v7 - 1;
        if (v5 != 0) {
            v9 = (uint32_t)-(int32_t)(v4 < 1.0f);
            v10 = 0;
            v11 = 0;
            do {
                if (v8 == v10) {
                    v12 = 0x3f800000;
                } else {
                    v12 = (uint128_t)as_u32(v4);
                }
                v13 = v10 + 1;
                v11 = v2 > f32_fma(as_f32((uint32_t)v_select32x4(v9, v12, (uint128_t)as_u32(v4))), *(float_u *)(v1 + (v10 << 2) + 192), v3) ? (uint32_t)v13 : v11;
                v10 = v13;
            } while (v7 != v10);
            return v11;
        }
        if (a3 == 0) {
            if (!(1.0f > v4)) {
                v14 = 0;
                v11 = 0;
                do {
                    v15 = v14 + 1;
                    v11 = v2 > f32_fma(*(float_u *)(v1 + (v14 << 2) + 176), v4, v3) ? (uint32_t)v15 : v11;
                    v14 = v15;
                } while (v7 != v14);
                return v11;
            }
            v16 = 0;
            v11 = 0;
            do {
                if (v8 == v16) {
                    v17 = 1.0f;
                } else {
                    v17 = v4;
                }
                v18 = v16 + 1;
                v11 = v2 > f32_fma(v17, *(float_u *)(v1 + (v16 << 2) + 176), v3) ? (uint32_t)v18 : v11;
                v16 = v18;
            } while (v7 != v16);
            return v11;
        }
        v19 = v2 > f32_fma(*(float_u *)(v1 + 144), v4, v3);
        if (v7 == 2) {
            v20 = 1.0f;
        } else {
            v20 = v4;
        }
        if (v7 == 3) {
            v21 = 1.0f;
        } else {
            v21 = v4;
        }
        v22 = 1.0f > v4;
        if (!v22) {
            v20 = v4;
        }
        v23 = f32_fma(v20, *(float_u *)(v1 + 148), v3);
        if (!v22) {
            v21 = v4;
        }
        v24 = v19;
        v25 = 2;
        v26 = f32_fma(v21, *(float_u *)(v1 + 152), v3);
        v27 = 0x3f800000;
        v28 = !(v2 > v23);
    } else {
        v29 = a1 == 0 ? (uint32_t)(((uint64_t)a3 << 1) + 2) : 4;
        v8 = v29 - 1;
        if (v5 != 0) {
            v30 = 0;
            v11 = 0;
            for (;;) {
                if (((1.0f > v4) & (v8 == v30)) != 0) {
                    v31 = 1.0f;
                } else {
                    v31 = v4;
                }
                v32 = v30 + 1;
                v11 = v2 > f32_fma(v31, *(float_u *)(v1 + (v30 << 2) + 192), v3) ? (uint32_t)v32 : v11;
                if (v29 == v32) {
                    return v11;
                }
                v30 = v32;
            }
        }
        if (a3 == 0) {
            if (!(1.0f > v4)) {
                v33 = 0;
                v11 = 0;
                do {
                    v34 = v33 + 1;
                    v11 = v2 > f32_fma(*(float_u *)(v1 + (v33 << 2) + 176), v4, v3) ? (uint32_t)v34 : v11;
                    v33 = v34;
                } while (v29 != v33);
                return v11;
            }
            v35 = 0;
            v11 = 0;
            do {
                if (v8 == v35) {
                    v36 = 1.0f;
                } else {
                    v36 = v4;
                }
                v37 = v35 + 1;
                v11 = v2 > f32_fma(v36, *(float_u *)(v1 + (v35 << 2) + 176), v3) ? (uint32_t)v37 : v11;
                v35 = v37;
            } while (v29 != v35);
            return v11;
        }
        v38 = v2 > f32_fma(*(float_u *)(v1 + 144), v4, v3);
        if (v29 == 2) {
            v39 = 1.0f;
        } else {
            v39 = v4;
        }
        if (!(1.0f > v4)) {
            v39 = v4;
        }
        v24 = v38;
        v25 = 2;
        v26 = f32_fma(*(float_u *)(v1 + 152), v4, v3);
        v27 = 0x3f800000;
        v28 = !(v2 > f32_fma(v39, *(float_u *)(v1 + 148), v3));
    }
    v40 = !(v2 > v26) ? (v28 ? v24 : v25) : 3;
    if ((uint32_t)v8 == 3) {
        v41 = v27;
    } else {
        v41 = (uint128_t)as_u32(v4);
    }
    return v2 > f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v27)), v41, (uint128_t)as_u32(v4))), *(float_u *)(v1 + 156), v3) ? 4 : v40;
}
