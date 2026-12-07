#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dac40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_1420dac40(struct class_146521cc0 *a1)
{
    void *v1, *v9, *v10, *v15, *v17, *v22, *v24, *v29;
    struct s_1420dac40_32 *v2;
    uint128_t v3, v12, v19, v26;
    uint32_t v4;
    float v5;
    struct s_1420dac40_33 *v6, *v16, *v23, *v30;
    struct s_1420dac40_37 *v7;
    uint16_t v8, v14, v21, v28;
    struct s_1420dac40_34 *v11;
    struct s_1420dac40_38 *v13;
    struct s_1420dac40_35 *v18;
    struct s_1420dac40_39 *v20;
    struct s_1420dac40_36 *v25;
    struct s_1420dac40_40 *v27;

    v1 = (void *)a1 + 284;
    v2 = (struct s_1420dac40_32 *)sub_144da31b0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        __unknown("unlifted vcvtph2ps",   v2->f0x6a_16,   &v3);
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            v4 = 0;
            v5 = 0.0f;
            v6 = NULL;
        } else {
            v7 = (struct s_1420dac40_37 *)sub_144da31b0(v1);
            v8 = v7->f0xd6_16;
            if (v8 == 0xffff) {
                v5 = as_f32((uint32_t)v3);
                v6 = NULL;
                v4 = 0;
            } else {
                v9 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0);
                if (__builtin_expect(!!(v9 == NULL), 1)) {
                    v5 = as_f32((uint32_t)v3);
                    v6 = NULL;
                    v4 = 0;
                } else {
                    v6 = *(ptr_u *)(v9 + v8 * *(uint32_u *)&g_14ab73a8c + 824);
                    if (v6 == NULL) {
                        v5 = as_f32((uint32_t)v3);
                        v6 = NULL;
                        v4 = 0;
                    } else {
                        v5 = as_f32((uint32_t)v3);
                        v4 = v6->f0x2cc_32;
                    }
                }
            }
        }
    } else {
        v4 = 0;
        v5 = 0.0f;
        v6 = NULL;
    }
    v10 = (void *)a1 + 348;
    v11 = (struct s_1420dac40_34 *)sub_144da31b0(v10);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        __unknown("unlifted vcvtph2ps",   v11->f0x6a_16,   &v12);
        if (as_f32((uint32_t)v12) > v5) {
            v13 = (struct s_1420dac40_38 *)sub_144da31b0(v10);
            v14 = v13->f0xd6_16;
            if (v14 == 0xffff) {
                v5 = as_f32((uint32_t)v12);
            } else {
                v15 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0);
                if (v15 == NULL) {
                    v5 = as_f32((uint32_t)v12);
                } else {
                    v16 = *(ptr_u *)(v15 + v14 * *(uint32_u *)&g_14ab73a8c + 824);
                    if (v16 == NULL) {
                        v5 = as_f32((uint32_t)v12);
                    } else {
                        v5 = as_f32((uint32_t)v12);
                        v6 = v16;
                        v4 = v16->f0x2cc_32;
                    }
                }
            }
        }
    }
    v17 = (void *)a1 + 412;
    v18 = (struct s_1420dac40_35 *)sub_144da31b0(v17);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        __unknown("unlifted vcvtph2ps",   v18->f0x6a_16,   &v19);
        if (as_f32((uint32_t)v19) > v5) {
            v20 = (struct s_1420dac40_39 *)sub_144da31b0(v17);
            v21 = v20->f0xd6_16;
            if (v21 == 0xffff) {
                v5 = as_f32((uint32_t)v19);
            } else {
                v22 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0);
                if (v22 == NULL) {
                    v5 = as_f32((uint32_t)v19);
                } else {
                    v23 = *(ptr_u *)(v22 + v21 * *(uint32_u *)&g_14ab73a8c + 824);
                    if (v23 == NULL) {
                        v5 = as_f32((uint32_t)v19);
                    } else {
                        v5 = as_f32((uint32_t)v19);
                        v6 = v23;
                        v4 = v23->f0x2cc_32;
                    }
                }
            }
        }
    }
    v24 = (void *)a1 + 476;
    v25 = (struct s_1420dac40_36 *)sub_144da31b0(v24);
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        __unknown("unlifted vcvtph2ps",   v25->f0x6a_16,   &v26);
        if (as_f32((uint32_t)v26) > v5) {
            v27 = (struct s_1420dac40_40 *)sub_144da31b0(v24);
            v28 = v27->f0xd6_16;
            if (v28 == 0xffff) {
                v5 = as_f32((uint32_t)v26);
            } else {
                v29 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0);
                if (v29 == NULL) {
                    v5 = as_f32((uint32_t)v26);
                } else {
                    v30 = *(ptr_u *)(v29 + v28 * *(uint32_u *)&g_14ab73a8c + 824);
                    if (v30 == NULL) {
                        v5 = as_f32((uint32_t)v26);
                    } else {
                        v4 = v30->f0x2cc_32;
                        v5 = as_f32((uint32_t)v26);
                        v6 = v30;
                    }
                }
            }
        }
    }
    a1->f0xf4_32 = v4;
    a1->f0xf0_f32 = v5;
    a1->f0xe8_64 = (uint64_t)v6;
    return;
}
