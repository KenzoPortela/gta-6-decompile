#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100e180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_140aca120.h"
#include "americas/src/sub_story/game/scene/scene_1432eea10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

float sub_14100e180(uint64_t a1, struct s_14100e180_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_14100e180_32 *v1, *v4;
    uint8_t v2;
    uint64_t v3, v5, v12;
    struct s_14100e590_1 *v6, *v7, *v9, *v11;
    void *v8, *v14;
    float v10, v20, v21;
    struct s_14100e180_34 *v13;
    uint32_t v15, v16;
    uint128_t v17, v18, v19, v22;
    struct s_14100e180_35 *v23;
    struct s_14100e180_36 *v24;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14100e180_32 *)a8;
    v2 = 1;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        v4 = NULL;
    } else {
        v5 = sub_144e238f0(v1->f0x9c_32);
        v3 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        v2 = 0;
        v4 = v1;
    }
    if (a3 == -1) {
        v6 = (struct s_14100e590_1 *)a2->f0x88_64;
        v7 = v6;
    } else if (a2->f0x118_16 <= a3) {
        v6 = (struct s_14100e590_1 *)a2->f0x88_64;
        v7 = v6;
    } else {
        v8 = *(ptr_u *)(a2->f0x110_64 + ((uint64_t)a3 << 3));
        if (v8 == NULL) {
            v6 = (struct s_14100e590_1 *)a2->f0x88_64;
            v7 = v6;
        } else {
            v9 = (struct s_14100e590_1 *)sub_14100e3d0(v8, v3);
            v7 = (struct s_14100e590_1 *)a2->f0x88_64;
            v6 = v9 == NULL ? v7 : v9;
        }
    }
    v10 = as_f32(a7);
    v11 = v6 != NULL ? v6 : v7;
    if ((uint8_t)sub_14100e3e0(a1, v1, a2, a3, v11) == 0) {
        return as_f32((uint32_t)(uint128_t)as_u32(v10));
    }
    v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v12 + 8) != (uint16_t)(a1 >> 16)) {
        return as_f32((uint32_t)(uint128_t)as_u32(v10));
    }
    v13 = *(ptr_u *)v12;
    if (v13 == NULL) {
        return as_f32((uint32_t)(uint128_t)as_u32(v10));
    }
    v14 = (void *)v13->f0x48_64;
    if (((v14 == NULL) | ((v13->f0x154_8 & 1) == 0)) != 0) {
        return as_f32((uint32_t)(uint128_t)as_u32(v10));
    }
    v15 = a6;
    v16 = a5;
    local_98 = *(uint128_t *)(v14 + 112);
    sub_144dc3790(&local_98, &local_88);
    v17 = v_fsub32x4(local_88, *(uint128_u *)a4);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = sub_14100e590(a2, v11, v10, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32), a3, v16, v15);
    if (v2 == 0) {
        v23 = (struct s_14100e180_35 *)sub_144eda820(v4->f0x9c_32);
        if (v23 != NULL) {
            v24 = (struct s_14100e180_36 *)v23->f0x110_64;
            if (v24 != NULL) {
                return as_f32((uint32_t)(uint128_t)as_u32(f32_fma(v10 - as_f32((uint32_t)v22), v24->f0x78_f32, as_f32((uint32_t)v22))));
            }
        }
    }
    return as_f32((uint32_t)v22);
}

void *sub_14100e3d0(void *a1, uint8_t a2)
{
    return *(ptr_u *)(a1 + ((uint32_t)a2 << 4) + 72);
}

int8_t sub_14100e3e0(uint64_t a1, struct s_14100e3e0_1 *a2, struct s_14100e3e0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14100e3e0_37 *v1;
    uint16_t v2, v15;
    struct s_14100e3e0_32 *v3;
    uint32_t v4, v6, v16;
    struct s_14100e3e0_34 *v5;
    struct s_14100e3e0_41 *v7;
    int32_t v8;
    uint64_t v9, v10, v11, v14;
    struct s_14100e3e0_38 *v12;
    struct s_14100e3e0_40 *v13;
    struct class_14651c7e0 *v17;

    v1 = (struct s_14100e3e0_37 *)a5;
    v2 = a3->f0x118_16;
    if (v2 != 0) {
        v3 = *(ptr_u *)a3->f0x110_64;
        if (v3 != NULL && (*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    if (a2 != NULL) {
        if (a2->f0x30_8 == 3) {
            if (v2 <= a4) {
                v4 = *(uint32_u *)(a3->f0x10_64 + 40);
            } else {
                v5 = *(ptr_u *)(a3->f0x110_64 + ((uint64_t)a4 << 3));
                if (v5 == NULL) {
                    v4 = *(uint32_u *)(a3->f0x10_64 + 40);
                } else {
                    v6 = *(uint32_u *)(v5->f0x10_64 + 224);
                    if (v6 != 0) {
                        v4 = v6;
                    } else {
                        v4 = *(uint32_u *)(a3->f0x10_64 + 40);
                    }
                }
            }
            if (v4 == 3) {
                v7 = (struct s_14100e3e0_41 *)sub_144da10f0(a2->f0x9c_32);
                if (v7 != NULL) {
                    if ((v7->f0x3c1_8 & 2) != 0) {
                        v8 = v7->f0x3b8_32;
                        if (v8 >= 1) {
                            v9 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)((void *)v7 + (v9 << 2) + 850) << 16 == 0x890000) {
                                    return 0;
                                }
                                v9 = v9 + 1;
                            } while ((uint64_t)v8 != v9);
                        }
                    }
                }
            }
        }
    }
    if (v1 == NULL) {
        return 1;
    }
    v1 = (struct s_14100e3e0_37 *)v1->f0x10_64;
    if (v1->f0x24_8 != 0) {
        return 1;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(a1 >> 16)) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = *(ptr_u *)(v12->f0x8_64 + 32);
            if (v13 == NULL) {
                v11 = 0;
            } else {
                v14 = a1 >> 32;
                if ((uint16_t)(a1 >> 32) != 0xfffe && v13->f0x10_8 == 6) {
                    v15 = (uint16_t)sub_1403dc2f0(v12, v14);
                    if (v15 == 0xffff) {
                        v11 = 0;
                        goto L_b22;
                    }
                    if (v15 >= v13->f0x9a_16) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v13 = *(ptr_u *)(v13->f0x70_64 + ((uint64_t)v15 << 3));
                    if (v13 == NULL) {
                        v11 = 0;
                        goto L_b22;
                    }
                }
                v16 = a1 >> 48;
                VCALL(v13, 9)(v13, v16 != 0xffff ? v16 : 0,   &v11);
            }
        }
    }
L_b22:
    v17 = *(ptr_u *)&g_14a9b33c0;
    v1 = (struct s_14100e3e0_37 *)v17->vt->vf13(v17, v11, 0xb8ee372b);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 0;
    }
    return 1;
}

float sub_14100e590(struct s_14100e590_0 *a1, struct s_14100e590_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v12;
    float v2, v3, v7, v14, v16, v18, v19, v20, v21, v22;
    struct s_14100e590_32 *v4;
    struct s_14100e590_33 *v5, *v8;
    uint16_t v6;
    uint64_t v9;
    int64_t v10;
    void *v11;
    struct s_140aca120_1 *v13;
    uint128_t v15, v17;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    if (a2 == NULL) {
        a2 = (struct s_14100e590_1 *)a1->f0x88_64;
    }
    if (a2 == NULL) {
        return v3 * a3 * 1.0f;
    }
    v4 = (struct s_14100e590_32 *)a2->f0x10_64;
    v5 = (struct s_14100e590_33 *)v4->f0x10_64;
    v6 = v4->f0x18_16;
    v7 = as_f32((uint32_t)a4) / (v2 * a1->f0x28_f32);
    if (v6 == 0) {
        v8 = v5;
    } else {
        v9 = v6;
        v8 = v5;
        v10 = v6;
        do {
            v9 = v9 >> 1;
            v11 = (void *)v8 + (v9 << 3);
            if (!(*(float_u *)v11 > v7)) {
                v9 = ~v9 + v10;
                v8 = v11 + 8;
            }
            v10 = v9;
        } while (v10 > 0);
    }
    v12 = v4->f0x28_32;
    if (v12 != 0) {
        if (v12 != 1) {
            if (v12 != 2) {
                return v3 * a3 * 1.0f;
            }
            v13 = (struct s_140aca120_1 *)sub_1432eea10(v4->f0x20_32);
            if (v13 == NULL) {
                return v3 * a3 * 1.0f;
            }
            v14 = as_f32((uint32_t)sub_1405fda70(a1, 0, v1));
            if (!(v14 > 0.0f)) {
                v15 = 0x3f800000;
            } else {
                v16 = as_f32((uint32_t)a4) / v14;
                v15 = ~insert128(a4, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
            }
            ((void (*)(FD_ANYARGS))sub_140aca120)(v15, v13,   &v17);
            v18 = as_f32((uint32_t)v17);
        } else {
            if (v8 == v5) {
                v19 = 0.0f;
                v20 = 1.0f;
            } else {
                v19 = *(float_u *)((void *)v8 - 8);
                v20 = *(float_u *)((void *)v8 - 4);
            }
            if ((uint64_t)v8 == (uint64_t)v5 + ((uint64_t)v6 << 3)) {
                v21 = as_f32((uint32_t)sub_1405fda70(a1, 0, v1));
                v22 = 0.0f;
            } else {
                v21 = v8->f0x0_f32;
                v22 = v8->f0x4_f32;
            }
            v18 = f32_fma(f32_min_x86(f32_max_x86((v7 - v19) / (v21 - v19), 0.0f), 1.0f), v22 - v20, v20);
        }
    } else if (v8 != v5) {
        v18 = *(float_u *)((void *)v8 - 4);
    } else {
        v18 = 1.0f;
    }
    return v3 * a3 * v18;
}
