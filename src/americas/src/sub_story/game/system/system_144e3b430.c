#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140019d10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/system/system_14212ab90.h"
#include "americas/src/sub_story/game/animation/animation_14436b190.h"
#include "americas/src/sub_story/game/system/system_1443702a0.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

void sub_144e3b430(struct class_1463d2470 *a1, struct s_144e3b9b0_0 *a2, struct s_144e3bae0_0 *a3, struct s_144e3b430_3 *a4, uint64_t a5)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v31, v32, v34,
        v35, v36, v37, v38, v44, v45;
    float v3;
    uint8_t v4;
    uint32_t v5, v7, v26, v27, v28, v30, v33, v40, v41, v43;
    struct s_144e3b430_34 *v6;
    struct s_144e3b430_36 *v8;
    struct s_144e3b430_35 *v14;
    struct s_144e3b430_32 *v25;
    void *v29, *v42;
    struct s_144e3b430_33 *v39;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[16];

    local_84 = 0;
    local_7c = 0;
    local_80 = 0x3f800000;
    v1 = (struct s_144d9e2f0_0 *)sub_144e3bae0(a3, &local_84, &local_7c, &local_80);
    sub_140008c80(v1, local_70);
    v2 = sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 573));
    v3 = as_f32(local_80);
    if ((uint8_t)v2 == 0) {
        v4 = 0;
    } else {
        v4 = !(v3 > 0.001f);
    }
    if (v4 != 0) {
        return;
    }
    v5 = local_7c;
    local_78 = 0;
    sub_144e3b8d0(a2, v5, &local_78);
    if (__builtin_expect(!!((int32_t)sub_144e3b8c0(v1) < 2), 0)) {
        v6 = (struct s_144e3b430_34 *)a5;
        v7 = a1->f0x6b0_32;
        if (!(v7 == 0x13187d06)) {
            if (v7 == 0xa96169d7) {
                v14 = *(ptr_u *)&local_70[8];
                if (v14 != NULL) {
                    v15 = v14->f0x8_64;
                    v16 = v15 != 1 ? v15 + (uint64_t)v14 + 8 : 0;
                    v17 = (uint64_t)v14->f0x4_32 & 0x7fffffff;
                    if (v17 != 0) {
                        v18 = v17 << 2;
                        v19 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v16 + v19) == 0xa96169d7) {
                                sub_14212ab90(a4, v1, &local_80, &local_84, &local_7c, &local_78);
                                break;
                            }
                            v19 = v19 + 4;
                            if (v18 == v19) break;
                        }
                        v20 = v14->f0x8_64;
                        v21 = v20 != 1 ? (uint64_t)&v14->f0x8_64 + v20 : 0;
                        v22 = (uint64_t)v14->f0x4_32 & 0x7fffffff;
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                            v23 = v22 << 2;
                            v24 = 0;
                            do {
                                if (*(uint32_u *)(v21 + v24) == 0x13187d06) goto L_b57;
                                v24 = v24 + 4;
                            } while (v23 != v24);
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1443702a0(v6->f0x78_64, v14) != 0), 1)) {
                    return;
                }
            L_b57:
                a4 = (struct s_144e3b430_3 *)sub_144e3b8e0(a1, 3);
                local_90 = (uint64_t)&local_78;
                local_98 = (uint64_t)&local_7c;
                sub_14212ab90(a4, v1, &local_80, &local_84, local_98, local_90);
                return;
            }
            if ((uint8_t)sub_140036cb0(*(uint64_u *)&local_70[8], (a1->f0x6c0_8 & 1) != 0 ? 0x2092e6c5 : v7) == 0) {
                return;
            }
        } else {
            v8 = *(ptr_u *)&local_70[8];
            if (v8 != NULL) {
                v9 = v8->f0x8_64;
                v10 = v9 != 1 ? v9 + (uint64_t)v8 + 8 : 0;
                v11 = (uint64_t)v8->f0x4_32 & 0x7fffffff;
                if (v11 != 0) {
                    v12 = v11 << 2;
                    v13 = 0;
                    do {
                        if (*(uint32_u *)(v10 + v13) == 0x13187d06) goto L_144e3b80f;
                        v13 = v13 + 4;
                    } while (v12 != v13);
                }
            }
            if ((uint8_t)sub_1443702a0(v6->f0x78_64, v8) != 0) {
                return;
            }
        }
    L_144e3b80f:
        local_90 = (uint64_t)&local_78;
        local_98 = (uint64_t)&local_7c;
        sub_14212ab90(a4, v1, &local_80, &local_84, local_98, local_90);
        return;
    }
    v25 = *(ptr_u *)&local_70[8];
    v26 = a1->f0x6b0_32;
    if ((uint8_t)sub_140036cb0(v25, (a1->f0x6c0_8 & 1) == 0 ? v26 : 0x2092e6c5) != 0) {
        v27 = a4->f0x4_32;
        if (__builtin_expect(!!(v27 == a4->f0x0_32), 0)) {
            v28 = (v27 > 1 ? v27 >> 1 : 1) + v27;
            v29 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + ((uint64_t)v28 << 5));
            v30 = a4->f0x4_32;
            if (v30 != 0) {
                memcpy(v29, a4->f0x8_64, ((uint64_t)v30 << 3) + ((uint64_t)v30 << 5));
            }
            v31 = a4->f0x8_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            a4->f0x8_64 = (uint64_t)v29;
            a4->f0x0_32 = v28;
            v32 = a4->f0x4_32;
        } else {
            v32 = v27;
            v29 = (void *)a4->f0x8_64;
        }
        a4->f0x4_32 = v32 + 1;
        if (v29 != NULL) {
            sub_144e3b980(v29 + (uint64_t)(uint32_t)v32 * 40, v1, v3, local_84, v5, local_78);
        }
        v33 = a1->f0x6b0_32;
    } else {
        v33 = v26;
    }
    if (__builtin_expect(!!(((v25 == NULL) | (v33 != 0xa96169d7)) != 0), 0)) {
        return;
    }
    v34 = v25->f0x8_64;
    if (__builtin_expect(!!(v34 == 1), 1)) {
        v35 = 0;
    } else {
        v35 = v34 + (uint64_t)v25 + 8;
    }
    v36 = (uint64_t)v25->f0x4_32 & 0x7fffffff;
    if (v36 == 0) {
        return;
    }
    v37 = v36 << 2;
    v38 = 0;
    while (*(uint32_u *)(v35 + v38) != 0x13187d06) {
        v38 = v38 + 4;
        if (v37 == v38) {
            return;
        }
    }
    v39 = (struct s_144e3b430_33 *)sub_144e3b8e0(a1, 3);
    v40 = v39->f0x4_32;
    if (__builtin_expect(!!(v40 == v39->f0x0_32), 1)) {
        v41 = (v40 > 1 ? v40 >> 1 : 1) + v40;
        v42 = (void *)sub_144d9c140(8, ((uint64_t)v41 << 3) + ((uint64_t)v41 << 5));
        v43 = v39->f0x4_32;
        if (v43 != 0) {
            memcpy(v42, v39->f0x8_64, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 5));
        }
        v44 = v39->f0x8_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        v39->f0x8_64 = (uint64_t)v42;
        v39->f0x0_32 = v41;
        v45 = v39->f0x4_32;
    } else {
        v45 = v40;
        v42 = (void *)v39->f0x8_64;
    }
    v39->f0x4_32 = v45 + 1;
    if (v42 != NULL) {
        sub_144e3b980(v42 + (uint64_t)(uint32_t)v45 * 40, v1, v3, local_84, v5, local_78);
    }
    return;
}

int32_t sub_144e3b8c0(struct s_144da64b0_0 *a1)
{
    return sub_144e3b8f0(a1);
}

void sub_144e3b8d0(struct s_144e3b9b0_0 *a1, uint32_t a2, void *a3)
{
    sub_144e3b9b0(a1, a2, a3); return;
}

void *sub_144e3b8e0(struct class_1463d2470 *a1, int32_t a2)
{
    return (void *)a1 + ((int64_t)a2 << 4) + 1600;
}

int32_t sub_144e3b8f0(struct s_144da64b0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_140019d10(a1, 0x68c27e33));
    return sub_144e3b920(local_8, 3);
}

int32_t sub_144e3b920(struct s_144e3b920_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144e3b950(a1) != 0), 0)) {
        v1 = a1->f0x8_32;
    } else {
        v1 = a2;
    }
    return v1;
}

int8_t sub_144e3b950(struct s_144e3b950_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = a1->f0x4_8 == 2;
    } else {
        v2 = 0;
    }
    return v2;
}

struct s_144e3b980_0 *sub_144e3b980(struct s_144e3b980_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = v1;
    a1->f0x18_32 = as_u32(a3);
    a1->f0x1c_32 = as_u32(a4);
    a1->f0x20_32 = v2;
    return a1;
}

void sub_144e3b9b0(struct s_144e3b9b0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    void *v2;
    uint64_t local_40;

    v1 = a1->f0x18_8;
    if (__builtin_expect(!!((v1 & 4) == 0), 0)) {
        if ((v1 & 8) == 0) {
            sub_144e3ba50(a1, a2, a3); return;
        }
        sub_144770b20(a1->f0x10_64, &local_40, a2, 28);
        v2 = (void *)local_40;
    } else {
        sub_144dc9d50(a1->f0x10_64, &local_40, a2, 28);
        v2 = (void *)local_40;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144e3ba40(*(uint64_u *)v2, a3);
        return;
    }
    sub_144e3ba50(a1, a2, a3); return;
}

void sub_144e3ba40(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = a1;
    return;
}

void sub_144e3ba50(struct s_144e3ba50_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e3ba50_32 *v1;
    uint32_t v2, v3;
    struct s_144e3ba50_33 *v4;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 1)) {
        return;
    }
    v1 = (struct s_144e3ba50_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = a1->f0x20_32;
        if (__builtin_expect(!!(v3 != 0 && (int16_t)v1->f0x2a_16 <= -1), 1)) {
            local_38 = insert128((uint128_t)v2, v3, 32, 32);
            v4 = (struct s_144e3ba50_33 *)sub_14000ed20(v1, a2, 28, &local_38);
            if (v4 != NULL) {
                *(uint64_u *)a3 = v4->f0x10_64;
                return;
            }
        }
    }
    v4 = (struct s_144e3ba50_33 *)sub_144e28fc0(v1, a2, 28);
    if (v4 != NULL) {
        *(uint64_u *)a3 = v4->f0x10_64;
        return;
    }
    return;
}

struct s_144e3bae0_16 *sub_144e3bae0(struct s_144e3bae0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144e3bae0_16 *v1;
    float v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    bool v5, v6, v16;

    v1 = (struct s_144e3bae0_16 *)a1->f0x18_64;
    v2 = a1->f0x8_f32;
    v4 = v1->f0x48_f32;
    v3 = v1->f0x4c_f32;
    v5 = !(v3 >= v4);
    if (__builtin_expect(!!(0.0f > a1->f0xc_f32 || v5), 0)) {
        v6 = !(v4 > v2);
        if (__builtin_expect(!!(v4 > v2 || v5 || v4 > v3), 0)) {
            if (__builtin_expect(!!(v4 > v3), 0)) {
                v7 = v3 + 1.0f;
                if (!(v3 > v2)) {
                    v8 = v2;
                } else {
                    v8 = v2 + 1.0f;
                }
            } else {
                v8 = v2;
                v7 = v3;
            }
            if (v8 >= v4 && v7 >= v8) {
                v9 = v7 - v4;
                if (v9 != 0.0f) {
                    v10 = (v8 - v4) / v9;
                    goto L_b5;
                }
            }
            if (!v5) {
                v4 = v4 + 1.0f;
            }
            v11 = v4 + v3;
            if (v5) {
                v12 = v2;
            } else {
                v12 = v2 + 1.0f;
            }
            v13 = v11 * 0.5f;
            if (v6) {
                v10 = as_f32((uint32_t)-(int32_t)(v2 < v13) & 0x3f800000);
            } else {
                v10 = as_f32((uint32_t)-(int32_t)(v12 < v13) & 0x3f800000);
            }
        } else if (!(v2 >= v4)) {
            v10 = as_f32((uint32_t)-(int32_t)(v2 < (v4 + 1.0f + v3) * 0.5f) & 0x3f800000);
        } else if (!(v3 >= v2)) {
            v10 = as_f32((uint32_t)-(int32_t)(v2 < (v4 + 1.0f + v3) * 0.5f) & 0x3f800000);
        } else {
            v14 = v3 - v4;
            if (v14 != 0.0f) {
                v10 = (v2 - v4) / v14;
            } else {
                v10 = as_f32((uint32_t)-(int32_t)(v2 < (v4 + 1.0f + v3) * 0.5f) & 0x3f800000);
            }
        }
    } else {
        v15 = v3 - v4;
        v16 = v4 > v2;
        if (v16 || ((uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v2)) & (uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v15), 0) & 1) == 0) {
            if (v16) {
                v10 = 0.0f;
            } else {
                v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v2), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 == 0.0f), 0x3f800000, (uint128_t)as_u32((v2 - v4) / v15))));
            }
        } else {
            v10 = (v2 - v4) / v15;
        }
    }
L_b5:
    *(float_u *)a2 = v10;
    *(uint32_u *)a3 = a1->f0x0_32;
    *(uint32_u *)a4 = a1->f0x10_32;
    return v1;
}
