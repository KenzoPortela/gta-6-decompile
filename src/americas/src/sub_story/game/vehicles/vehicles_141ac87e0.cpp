#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/control/control_1412c9930.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f9630.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8ea0.h"
#include "americas/src/sub_story/game/peds/peds_142ca95c0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/task/ai_144b543a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

void sub_141ac87e0(struct s_141ac87e0_0 *a1, struct s_141ac87e0_1 *a2, struct s_141ac87e0_2 *a3, struct s_141ac87e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v4, v28, v35, v37;
    uint64_t v2, v3, v27, v31, v33, v34, v39, v41;
    struct s_141ac87e0_32 *v5;
    uint8_t v6;
    struct s_141ac87e0_33 *v7;
    void *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141ac87e0_35 *v29;
    struct class_146216120 *v30, *v32;
    bool v36;
    int32_t v38, v40;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;

    local_d8 = (uint64_t)a4;
    local_d0 = (uint64_t)a3;
    v1 = a1->f0x120_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 50) {
            return;
        }
    }
    v2 = a8;
    v3 = a9;
    a1->f0x120_32 = *(uint32_u *)&g_14abbef40;
    sub_141ac8cb0(a3, &a5, &local_d0, &local_d8, v2, v3, ((uint64_t)(&a6)), ((uint64_t)(&a7)));
    v4 = a3->f0x9c_32;
    v5 = (struct s_141ac87e0_32 *)sub_144f03110(v4);
    if (v5 != NULL) {
        v6 = (v5->f0x11_8 & 2) >> 1;
    } else {
        v6 = 0;
    }
    if ((uint8_t)sub_144ed25d0(v4) != 0) {
        if ((v6 | ((uint8_t)sub_14501cbf0(v4) ^ 1)) == 0) {
            v7 = (struct s_141ac87e0_33 *)sub_144d9f7c0(v4);
            v7->f0x12e1_8 = 1;
            v8 = ((char *)((void *)v7)) + 4816;
            if ((uint8_t)sub_143ba9490(a3->f0x9c_32) == 0) {
                sub_1414fa030(((struct s_140114d70_32 *)(v8)));
            } else {
                v9 = *(uint128_t *)(((char *)((void *)a3)) + 80);
                v10 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), 0, 0, 1, 6, 3);
                v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v10), 0, 0, 1, 6, 3);
                local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                sub_144dc3790(&local_c8, &local_b8);
                v21 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v23 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v21)), local_b8), 0, 0, 1, 6, 3);
                v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
                if (!(0.0f > as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)))) {
                    v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v25 = v_shuffle32x4(v_fmul32x4(v23, v20), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) >= 0.0f)) {
                    sub_1414fa030(((struct s_140114d70_32 *)(v8)));
                }
            }
            v27 = sub_144ef6280(a4->f0x9c_32);
            if ((uint8_t)sub_142ca9820(v7->f0x12e4_32, v7->f0x12e8_32) != 0) {
                v28 = a3->f0x9c_32;
                if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v28) + 1616))), 170) == 0) {
                    if (((v27 == 0) | ((uint8_t)sub_1403fe580(v28) ^ 1)) == 0) {
                        if ((*(uint8_t *)(v27 + 102) & 8) != 0 || (*(uint8_t *)(v27 + 242) & 8) != 0) {
                            v29 = (struct s_141ac87e0_35 *)sub_14130ca10();
                            if (v29 == NULL) {
                                v30 = (struct class_146216120 *)sub_140871a00();
                                if (v30 == NULL) {
                                    sub_1414fa030(((struct s_140114d70_32 *)(v8)));
                                    goto L_b5;
                                }
                                sub_145ca3af0(((struct s_1403315c0_1 *)(&local_b8)));
                                local_100 = (uint64_t)&local_b8;
                                *(uint32_u *)local_108 = 405;
                                local_e8 = 0;
                                *(uint8_t *)local_f0 = 0;
                                *(uint8_t *)local_f8 = 0;
                                v31 = 3;
                                v29 = NULL;
                                v32 = v30;
                            } else {
                                ((struct class_1466d96a0 *)((struct class_1466d96a0 *)v29))->ctor(a4, 0);
                                v30 = (struct class_146216120 *)sub_140871a00();
                                if (v30 == NULL) {
                                    VCALL(v29, 0)(v29, 1);
                                    sub_1414fa030(((struct s_140114d70_32 *)(v8)));
                                    goto L_b5;
                                }
                                sub_145ca3af0(((struct s_1403315c0_1 *)(&local_b8)));
                                local_100 = (uint64_t)&local_b8;
                                *(uint32_u *)local_108 = 405;
                                local_e8 = 0;
                                *(uint8_t *)local_f0 = 0;
                                *(uint8_t *)local_f8 = 0;
                                v31 = 3;
                                v32 = v30;
                            }
                            ((struct class_146216120 *)(v30))->ctor(v31, v29, 0, *(uint64_u *)local_108, local_100, *(uint64_u *)local_f8, *(uint64_u *)local_f0, local_e8);
                            sub_140871790(a3->f0x9c_32, v32);
                            sub_1414fa030(((struct s_140114d70_32 *)(v8)));
                        }
                    }
                }
            }
        }
    }
L_b5:
    v33 = sub_144fc0450(a3);
    if (v33 == 0) {
        return;
    }
    v34 = sub_144ef6280(a3->f0x9c_32);
    v35 = (uint32_t)sub_144fc00c0(a4);
    v36 = v35 > 299;
    if (!v36 && *(uint8_t *)(v33 + v35 + 20) == 5) {
        sub_143ba9510(a3, &local_d8);
        return;
    }
    if (v34 == 0) {
        return;
    }
    if ((*(uint8_t *)(v34 + 45) & 1) == 0 && (*(uint8_t *)(v34 + 185) & 1) == 0) {
        return;
    }
    v37 = a2->f0x3c0_64;
    if ((v37 >> 14) & 1) {
        v38 = a2->f0x3b8_32;
        if (v38 >= 1) {
            v39 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v39 << 2) + 850) << 16 == 0x18e0000) goto L_b40;
                v39 = v39 + 1;
                if ((uint64_t)v38 == v39) break;
            }
        }
    }
    if (!((v37 >> 21) & 1)) {
        return;
    }
    v40 = a2->f0x3b8_32;
    if (v40 < 1) {
        return;
    }
    v41 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v41 << 2) + 850) << 16 == 0x1550000) break;
        v41 = v41 + 1;
        if ((uint64_t)v40 == v41) {
            return;
        }
    }
L_b40:
    if (v36) {
        return;
    }
    if (*(uint8_t *)(v33 + v35 + 20) != 4) {
        return;
    }
    sub_143ba9510(a3, &local_d8);
    return;
}

void sub_141ac8cb0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    struct class_146212f10 *v5;
    struct s_141ac8cb0_32 *v6;
    uint32_t v7, v8;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    local_70 = (uint64_t)a1;
    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (struct class_146212f10 *)sub_140871a00();
    if (v5 == NULL) {
        v6 = (struct s_141ac8cb0_32 *)local_70;
        v5 = NULL;
    } else {
        v7 = *(uint32_u *)v1;
        v8 = *(uint32_u *)v2;
        local_58 = *(uint128_t *)v3;
        local_68 = *(uint128_t *)v4;
        ((struct class_146212f10 *)(v5))->ctor(*(uint32_u *)a2, ((struct s_140001440_32 *)(*(uint64_u *)a3)), ((struct s_1400016d0_33 *)(*(uint64_u *)a4)), ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), v8, v7);
        v6 = (struct s_141ac8cb0_32 *)local_70;
    }
    sub_140871790(v6->f0x9c_32, v5); return;
}

struct class_146212f10 *class_146212f10::ctor(uint128_t a2, struct s_140001440_32 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_141ac8d80_32 *v5;
    uint128_t v8, v9, v10;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a7;
    local_38 = *(uint128_t *)a6;
    local_48 = *(uint128_t *)v1;
    if (a4 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    local_4c = v4;
    ((struct class_146212a90 *)((struct class_146212a90 *)this))->ctor(a2, &local_4c, &local_48, ((uint64_t)(&local_38)), v3, v2, 0);
    this->vt = ((struct class_146212f10_vtbl *)((void *)&g_146212f10));
    this->f0x10_32 = 85;
    if (a3 == NULL) {
        v7 = 0;
    } else {
        sub_141ac8ea0(((struct class_14653e240 *)(sub_144e63d10(a3->f0x9c_32))), &local_28, a4);
        v8 = local_28;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    }
    this->f0xf0_32 = v7;
    return this;
}
