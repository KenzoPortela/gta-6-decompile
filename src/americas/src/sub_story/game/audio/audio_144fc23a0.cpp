#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140116100.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bc10.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/camera/camera_14509fb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void class_146500670::vf2(struct s_1400016d0_33 *a2)
{
    struct s_144fc23a0_35 *v1;
    int16_t v2, v5;
    uint64_t v3, v13, v18, v26, v28, v29, v30, v36, v37;
    struct s_144fc23a0_42 *v4;
    uint32_t v6, v14, v16, v22, v23;
    struct s_144fc23a0_32 *v7;
    struct s_144fc23a0_33 *v8;
    struct s_144fc23a0_34 *v9;
    bool v10, v15, v21, v27, v32;
    float v11, v12, v19, v20, v25, v33;
    uint128_t v17, v24, v34;
    uint8_t v31;
    struct s_144fc23a0_38 *v35;
    uint8_t local_70[8];
    uint128_t local_68;
    uint8_t local_58[16];

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x30_8 == 4), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144fc2800(((uint64_t)this & 0xffffffffffffff00) | this->f0x38_8) == 0), 1)) {
            v1 = (struct s_144fc23a0_35 *)sub_1450ed6c0(a2->f0x9c_32);
            if (v1 != NULL) {
                if (__builtin_expect(!!(VCALL(a2, 21)(a2)   != 0), 0)) {
                    v2 = v1->f0x14a_16;
                    if (v2 != -1) {
                        *(uint32_u *)local_70 = 0;
                        sub_140a61320(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), (uint32_t)v2, local_70);
                        if ((uint8_t)sub_140116100(a2, *(uint32_u *)local_70) != 0) {
                            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                            goto L_b19;
                        }
                    }
                }
                v4 = (struct s_144fc23a0_42 *)v1->f0x10_64;
                if (v4 != NULL) {
                    if (VCALL(v4, 21)(v4)   != 0) {
                        v5 = v1->f0x148_16;
                        if (v5 != -1) {
                            *(uint32_u *)local_70 = 0;
                            sub_140a61320(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), (uint32_t)v5, local_70);
                            v3 = (uint32_t)sub_140116100(v4, *(uint32_u *)local_70);
                            goto L_b19;
                        }
                    }
                }
            }
            v3 = 0;
        L_b19:
            sub_144fc2810(this, v3);
        }
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_144fc23a0_32 *)sub_14509f480(v6);
    if (v7 != NULL) {
        v8 = (struct s_144fc23a0_33 *)sub_144fc2820(v7->f0x14_32, ((void *)(v7->f0x18_64)));
    } else {
        v8 = NULL;
    }
    if (__builtin_expect(!!(a2->f0x30_8 == 2), 1)) {
        v9 = (struct s_144fc23a0_34 *)sub_144e9dbe0(v6);
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v10 = (uint8_t)sub_14006bd80(v9->f0x8_64, v9->f0x61_8) != 0;
            if (v10) {
                v11 = 1.0f;
            } else {
                v11 = 0.0f;
            }
            v12 = this->f0x20_f32;
            v13 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v10 ? (uint64_t)&g_149f361d0 : (uint64_t)&g_14a958670) + 40) + 24) - *(uint64_u *)&g_14a943aa8;
            v14 = v13 >> 5;
            v15 = f32_unordered(v12, v11);
            if (__builtin_expect(!!(!f32_lessgreater(v12, v11) && !v15), 1)) {
                if (this->f0x30_32 == (uint32_t)(v13 >> 5) && this->f0x34_32 == (uint32_t)(v13 >> 5)) goto L_b4;
            }
            this->f0x20_f32 = v11;
            goto L_b26;
        }
    }
L_b4:
    v16 = a2->f0xbc_32;
    v17 = sub_14004bd60(v16);
    if (__builtin_expect(!!((uint8_t)sub_144fc2800(this->f0x38_8) != 0), 0)) {
        v18 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_149fd6430)));
        if (v8 == NULL || (uint8_t)v18 == 0) {
            v19 = this->f0x20_f32;
            if (v19 != 0.0f) {
                this->f0x20_32 = 0;
                sub_1450b6bd0(((struct class_1465006b0 *)(this))); return;
            }
            return;
        }
    }
    if (v16 != -1) {
        v20 = this->f0x20_f32;
        v21 = f32_unordered(v20, as_f32((uint32_t)v17));
        if (__builtin_expect(!!(f32_lessgreater(v20, as_f32((uint32_t)v17)) || v21), 0)) {
            this->f0x20_32 = v17;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
        sub_14004be40(local_70, v16);
        v22 = *(uint32_u *)local_70;
        if (v22 != 0) {
            v23 = v22;
        } else {
            v23 = 0xffffffff;
        }
        if (this->f0x24_32 != v23) {
            this->f0x24_32 = v23;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    if (v8 == NULL) {
        return;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v8->f0x0_64,   &v24);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v24) > 0.0f)), 0)) {
        v25 = this->f0x20_f32;
        v26 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
        v27 = f32_unordered(v25, as_f32((uint32_t)v17));
        if (__builtin_expect(!!(!f32_lessgreater(v25, as_f32((uint32_t)v17)) && !v27), 1)) {
            if (this->f0x30_32 == (uint32_t)(v26 >> 5) && this->f0x34_32 == (uint32_t)(v26 >> 5)) goto L_b29;
        }
        this->f0x30_32 = (uint32_t)(v26 >> 5);
        this->f0x34_32 = (uint32_t)(v26 >> 5);
        this->f0x20_32 = v17;
        sub_1450b6bd0(((struct class_1465006b0 *)(this))); return;
    }
L_b29:
    v28 = ((uint64_t)v16 & 0xffffffffffffff00) | this->f0x38_8;
    v29 = sub_144fc2800(v28);
    v30 = sub_140005970(v28);
    sub_14509fb40(v8, (uint32_t)v30, 0, 1.0f, (uint32_t)v17, (uint8_t)v29);
    v31 = v8->f0x27_8 & 1;
    this->f0x38_8 = (this->f0x38_8 & 0xfe) | v31;
    if (__builtin_expect(!!(v31 != 0), 1)) {
        v32 = f32_unordered(as_f32((uint32_t)v17), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || v32) {
            v33 = as_f32((uint32_t)v17);
        } else {
            __unknown("unlifted vcvtph2ps",   v8->f0x22_16,   &v34);
            v33 = as_f32((uint32_t)v34);
        }
        this->f0x20_f32 = v33;
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        sub_144e9dca0(v8, ((struct s_140008a30_3 *)(local_70)), local_58);
        this->f0x28_64 = *(uint64_u *)local_70;
        v35 = (struct s_144fc23a0_38 *)sub_144e9db60();
        v36 = *(uint64_u *)&g_14a943aa8;
        this->f0x30_32 = (uint32_t)((*(uint64_u *)(v35->f0x28_64 + 24) - v36) >> 5);
        this->f0x34_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e9db70())) + 40) + 24) - v36) >> 5);
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        return;
    }
    v37 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    v14 = v37 >> 5;
    if (this->f0x30_32 == (uint32_t)(v37 >> 5)) {
        if (this->f0x34_32 == (uint32_t)(v37 >> 5)) {
            return;
        }
    }
L_b26:
    this->f0x30_32 = v14;
    this->f0x34_32 = v14;
    sub_1450b6bd0(((struct class_1465006b0 *)(this))); return;
}

int8_t sub_144fc2800(uint8_t a1)
{
    return (a1 & 2) >> 1;
}

void sub_144fc2810(struct class_146500670 *a1, uint8_t a2)
{
    a1->f0x38_8 = (a1->f0x38_8 & 0xfd) | (a2 << 1);
    return;
}

void *sub_144fc2820(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 5);
        do {
            if ((*(uint8_t *)(((char *)(a2)) + 39) & 0x10) != 0) {
                return a2;
            }
            a2 = ((char *)(a2)) + 40;
            v2 = v2 - 40;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}
