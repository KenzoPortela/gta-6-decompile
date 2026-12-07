#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/animation/animation_1419c2070.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/script/script_1457e6130.h"
#include "americas/src/sub_story/game/peds/peds_1457f9640.h"

void class_1463b6730::vf1()
{
    sub_1419c18b0(((struct s_1419c18b0_0 *)(this->f0x20_64))); return;
}

void sub_1419c18b0(struct s_1419c18b0_0 *a1)
{
    struct s_1419c18b0_32 *v1;
    struct s_1419c18b0_33 *v2;
    int16_t v3, v48;
    uint8_t v4, v49;
    uint128_t v5, v7, v14, v17, v19, v20, v21, v22, v24, v26, v29, v32, v33, v34, v40, v41, v42, v51,
        v52, v53, v55, v60;
    struct s_1419c18b0_34 *v6;
    struct s_1419c18b0_35 *v8;
    float v9, v10, v11, v12, v13, v15, v16, v18, v23, v25, v27, v28, v35, v36, v43, v44, v45, v47, v54,
        v56, v61;
    uint64_t v30, v31, v38, v39;
    bool v37, v46;
    int32_t v50;
    struct s_144d9e2f0_0 *v57;
    struct s_1419c18b0_36 *v58;
    struct s_1419c18b0_37 *v59;
    uint32_t local_c4;
    uint8_t local_c0[34];

    v1 = (struct s_1419c18b0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_1419c1f10(a1) == 0), 0)) {
        if (v1 != NULL) {
            if (((uint32_t)a1->f0x0_16 & 1) != 0) {
                sub_141c95ee0(a1, v1, 0.0); return;
            }
        }
    } else {
        if (v1 == NULL) {
            a1->f0x0_8 = a1->f0x0_8 & 0xfb;
            return;
        }
        v2 = (struct s_1419c18b0_33 *)v1->f0x50_64;
        if (v2 == NULL) {
            a1->f0x0_8 = a1->f0x0_8 & 0xfb;
            return;
        }
        v3 = a1->f0x0_16;
        if (((uint8_t)v3 & 0x20) != 0) {
            v4 = v3;
        } else {
            sub_1419c1ef0((uint8_t)v3, &local_c4);
            sub_144da60a0(((struct s_144cd75c0_0 *)(local_c0)), ((char *)((void *)v2)) + (uint64_t)v2->f0x78_32 * 48 + 128, 26, local_c4);
            if (__builtin_expect(!!(*(uint8_t *)&local_c0[33] == 0), 0)) {
                v5 = 0;
                v6 = NULL;
                v7 = 0;
                for (;;) {
                    v8 = ((struct s_1419c18b0_35 *)(*(ptr_u *)&local_c0[8]));
                    if (v8->f0xf_8 == 26) {
                        v6 = (struct s_1419c18b0_34 *)v8->f0x28_64;
                        v9 = v8->f0x1c_f32;
                        v10 = v8->f0x18_f32;
                        v11 = v6->f0x48_f32;
                        v12 = v6->f0x4c_f32;
                        if (0.0f > v9 || !(v12 >= v11)) {
                            if (v11 > v12) {
                                v13 = v12 + 1.0f;
                                if (!(v12 > v10)) {
                                    v14 = (uint128_t)as_u32(v10);
                                } else {
                                    v14 = (uint128_t)as_u32(v10 + 1.0f);
                                }
                            } else {
                                v14 = (uint128_t)as_u32(v10);
                                v13 = v12;
                            }
                            if (as_f32((uint32_t)v14) >= v11 && v13 >= as_f32((uint32_t)v14)) {
                                v15 = v13 - v11;
                                if (v15 != 0.0f) {
                                    v5 = insert128(v14, as_u32((as_f32((uint32_t)v14) - v11) / v15), 0, 32);
                                    v16 = v12 - v11;
                                    v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 <= v12), insert128(0x3f800000, as_u32(1.0f + v16), 0, 32), (uint128_t)as_u32(v16));
                                    v7 = insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32(as_u32(v9) & 0x7fffffff)), 0, 32);
                                    goto L_b19;
                                }
                            }
                            v18 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 <= v12), (uint128_t)as_u32(v11), insert128(0x3f800000, as_u32(1.0f + v11), 0, 32))) + v12) * 0.5f;
                            if (!(v12 >= v11)) {
                                v19 = (uint128_t)as_u32(v10);
                                v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v10 < v11), (uint128_t)as_u32(v10), v19);
                                v5 = insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < v18), 0, 32) & 0x3f800000;
                            } else {
                                v21 = insert128(0x3f800000, as_u32(1.0f + v10), 0, 32);
                                v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v10 < v11), (uint128_t)as_u32(v10), v21);
                                v5 = insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v18), 0, 32) & 0x3f800000;
                            }
                            v23 = v12 - v11;
                            v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 <= v12), insert128(0x3f800000, as_u32(1.0f + v23), 0, 32), (uint128_t)as_u32(v23));
                            v7 = insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32(as_u32(v9) & 0x7fffffff)), 0, 32);
                        } else if (v11 > v10) {
                            v5 = 0;
                            v25 = v12 - v11;
                            v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 <= v12), insert128(0x3f800000, as_u32(1.0f + v25), 0, 32), (uint128_t)as_u32(v25));
                            v7 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32(as_u32(v9) & 0x7fffffff)), 0, 32);
                        } else {
                            v27 = v12 - v11;
                            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v10), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 == 0.0f), 0x3f800000, (uint128_t)as_u32((v10 - v11) / v27)));
                            v28 = v12 - v11;
                            v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 <= v12), insert128(0x3f800000, as_u32(1.0f + v28), 0, 32), (uint128_t)as_u32(v28));
                            v7 = insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32(as_u32(v9) & 0x7fffffff)), 0, 32);
                        }
                    }
                L_b19:
                    sub_144db7670(((struct s_144cd75c0_0 *)(local_c0)));
                    if (*(uint8_t *)&local_c0[33] == 1) break;
                }
                if (v6 != NULL) {
                    if (as_f32((uint32_t)v5) >= 0.0f) {
                        v30 = sub_144debca0(v6);
                        v31 = sub_144debcd0(v6);
                        ((void (*)(FD_ANYARGS))sub_144debdd0)(v6,   &v32);
                        ((void (*)(FD_ANYARGS))sub_144debd00)(v6,   &v33);
                        ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v6,   &v34);
                        if (as_f32((uint32_t)v5) > 1.0f || 0.0f > as_f32((uint32_t)v5)) {
                            v32 = 0;
                        } else {
                            v35 = v6->f0x48_f32;
                            v36 = v6->f0x4c_f32;
                            if (v35 != v36) {
                                v37 = f32_unordered(as_f32((uint32_t)v33), 0.0f);
                                if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v33), 0.0f) && !v37), 0)) {
                                    if (!f32_lessgreater(as_f32((uint32_t)v34), 0.0f) && !f32_unordered(as_f32((uint32_t)v34), 0.0f)) goto L_b40;
                                }
                                if (__builtin_expect(!!(as_f32((uint32_t)v34) > as_f32((uint32_t)v5)), 0)) {
                                    if ((uint8_t)v31 == 0) {
                                        v32 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v32) / as_f32((uint32_t)v34)), 0, 32);
                                    }
                                } else if (as_f32((uint32_t)v5) > 1.0f - as_f32((uint32_t)v33)) {
                                    if ((uint8_t)v30 == 0) {
                                        v32 = insert128(v32, as_u32(as_f32((uint32_t)v32) * (1.0f - as_f32((uint32_t)v5)) / as_f32((uint32_t)v33)), 0, 32);
                                    }
                                }
                            }
                        }
                    L_b40:
                        v38 = sub_144debca0(v6);
                        v39 = sub_144debcd0(v6);
                        ((void (*)(FD_ANYARGS))sub_144debdd0)(v6,   &v40);
                        ((void (*)(FD_ANYARGS))sub_144debd00)(v6,   &v41);
                        ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v6,   &v42);
                        v43 = v6->f0x48_f32;
                        v44 = v6->f0x4c_f32;
                        if (!f32_lessgreater(v43, v44)) {
                            if (!f32_unordered(v43, v44)) {
                                v45 = as_f32((uint32_t)v40);
                                goto L_b50;
                            }
                        }
                        v46 = f32_unordered(as_f32((uint32_t)v41), 0.0f);
                        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v41), 0.0f) && !v46), 0)) {
                            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v42), 0.0f)), 0)) {
                                if (!f32_unordered(as_f32((uint32_t)v42), 0.0f)) {
                                    v45 = as_f32((uint32_t)v40);
                                    goto L_b50;
                                }
                            }
                        }
                        if (__builtin_expect(!!(as_f32((uint32_t)v42) > 1.0f), 1)) {
                            if ((uint8_t)v39 != 0) {
                                v45 = as_f32((uint32_t)v40);
                            } else {
                                v45 = as_f32((uint32_t)v40) / as_f32((uint32_t)v42);
                            }
                        } else if (!(1.0f > 1.0f - as_f32((uint32_t)v41)) || (uint8_t)v38 != 0) {
                            v45 = as_f32((uint32_t)v40);
                        } else {
                            v45 = as_f32((uint32_t)v40) * 0.0f / as_f32((uint32_t)v41);
                        }
                    L_b50:
                        v47 = as_f32((uint32_t)v32) + -1.0f;
                        a1->f0x10_f32 = v45;
                        v48 = a1->f0x0_16;
                        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v32, as_u32(v47), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v47))) {
                            v49 = v48;
                        } else {
                            v50 = (uint32_t)v48 | 0x10;
                            a1->f0x0_16 = v50;
                            v49 = v50;
                        }
                        if (__builtin_expect(!!((v49 & 0x10) == 0), 1)) {
                            v51 = 0x3f800000;
                        } else {
                            v51 = v32;
                        }
                        if ((v49 & 8) != 0) {
                            v32 = v51;
                        }
                        if (__builtin_expect(!!(as_f32((uint32_t)v32) > 0.0f), 0)) {
                            if (__builtin_expect(!!((v49 & 1) == 0), 1)) {
                                sub_1419c2070(a1, v1, v32, 0.0);
                                if ((a1->f0x0_8 & 1) != 0) {
                                    sub_1419c1f70(a1, v1, v32);
                                }
                            } else {
                                sub_1419c1f70(a1, v1, v32);
                            }
                        }
                        if (!(0.0f >= a1->f0x10_f32)) {
                            v4 = a1->f0x0_16;
                            goto L_b8;
                        }
                        if ((uint16_t)((uint32_t)a1->f0x0_16 & 0xc0) != 128) {
                            v4 = a1->f0x0_16;
                            goto L_b8;
                        }
                        if ((uint8_t)sub_1419c1f40(v6) != 0) {
                            v4 = a1->f0x0_16;
                            goto L_b8;
                        }
                        ((void (*)(FD_ANYARGS))sub_144debd00)(v6,   &v52);
                        ((void (*)(FD_ANYARGS))sub_1419c1ff0)(v6,   &v53);
                        v54 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32), insert128(0xbf2b851e, as_u32(f32_fma(as_f32((uint32_t)v52), -0.66999996f, 1.0f)), 0, 32), v53));
                        if (!(v54 >= 0.0f)) {
                            v4 = a1->f0x0_16;
                            goto L_b8;
                        }
                        ((void (*)(FD_ANYARGS))sub_1419c2030)(v6,   &v55);
                        if (!(as_f32((uint32_t)v5) >= v54 - as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)) & as_u32(as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v52)), 0, 32), v55)) / as_f32((uint32_t)v7))))) {
                            v4 = a1->f0x0_16;
                            goto L_b8;
                        }
                        sub_1457f9640(a1, 1, insert128(v7, as_u32(as_f32((uint32_t)v7) * (v54 - as_f32((uint32_t)v5))), 0, 32));
                        v4 = a1->f0x0_16;
                        goto L_b8;
                    }
                }
            }
            v56 = a1->f0x10_f32;
            if (v56 >= 0.0f) {
                sub_1419c1f70(a1, v1, v56);
                if (1e-6f >= a1->f0x10_f32) {
                    if ((a1->f0x1_8 & 2) == 0) {
                        sub_141c95ee0(a1, v1, 0.0);
                    } else {
                        sub_1457e6130(a1);
                    }
                }
                a1->f0x0_8 = a1->f0x0_8 & 0xe7;
                a1->f0x10_32 = 0xbf800000;
            } else {
                a1->f0x0_8 = a1->f0x0_8 & 0xe7;
            }
            v4 = a1->f0x0_16;
        }
    L_b8:
        if ((v4 & 1) == 0) {
            a1->f0x0_8 = a1->f0x0_8 & 0xfb;
            return;
        }
        v57 = (struct s_144d9e2f0_0 *)sub_140380580(((struct class_14633aab0 *)(v1->f0x50_64)), 0xab73010b);
        if (v57 == NULL) {
            a1->f0x0_8 = a1->f0x0_8 & 0xfb;
            return;
        }
        v58 = (struct s_1419c18b0_36 *)sub_144d9e2f0(v57, 0x12110fe4);
        if (v58 == NULL) {
            a1->f0x0_8 = a1->f0x0_8 & 0xfb;
            return;
        }
        if (v58->f0x8_8 != (uint8_t)((v4 >> 1) & 1)) {
            a1->f0x0_8 = a1->f0x0_8 & 0xfb;
            return;
        }
        v59 = (struct s_1419c18b0_37 *)sub_144d9e2f0(v57, 0x5e36f77f);
        if (__builtin_expect(!!(v59 == NULL), 1)) {
            v60 = 0;
        } else {
            v61 = v59->f0x8_f32;
            if (!(v61 >= 0.0f)) {
                v60 = 0;
            } else {
                v60 = (uint128_t)as_u32(v61);
            }
        }
        sub_141c95ee0(a1, v1, v60);
        a1->f0x0_8 = a1->f0x0_8 & 0xfb;
    }
    return;
}

void sub_1419c1ef0(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = (a1 & 2) == 0 ? (uint32_t)0x2aa7aff4 : 0xff565329;
    return;
}

int32_t sub_1419c1f10(struct s_1419c1f10_0 *a1)
{
    uint32_t v1;

    if (a1->f0x8_64 == 0) {
        v1 = 0;
    } else if ((uint8_t)movemask32x8(v_eq32x8(*(v256_u *)(((char *)((void *)a1)) + 48), v256(0, 0, 0, 0))) != 0) {
        v1 = 0;
    } else if (a1->f0x50_32 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x54_32 != 0;
    }
    return v1;
}

int32_t sub_1419c1f40(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xa7a58ca4))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

void sub_1419c1f70(struct s_1419c1f70_0 *a1, struct s_1419c1f70_1 *a2, uint128_t a3)
{
    uint16_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_1419c1f10(a1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x0_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        return;
    }
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), a1->f0x34_32);
        v2 = a1->f0x0_16;
    }
    if ((v2 >> 11) & 1) {
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xe58705e5, 1);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), a1->f0x48_32, a3); return;
}

void sub_1419c1ff0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x44656829))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

void sub_1419c2030(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x51852fc0))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}
