#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1570.h"
#include "americas/src/sub_story/game/network/network_1406fe730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/renderer/renderer_14455eb70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144563510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12bb0.h"
#include "americas/src/sub_story/game/text/text_145f19bd0.h"
#include "americas/src/sub_story/game/text/text_145f19c50.h"

struct class_146631d80 *class_146631d80::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146631d80::dtor()
{
    void *v1;
    struct s_1402ba350_1 *v2;
    uint64_t v3;
    struct class_14663bde0 *v4;

    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_146631d80_vtbl *)((void *)&g_146631d80));
    v2 = (struct s_1402ba350_1 *)this->f0x68_64;
    while (v2 != v1) {
        sub_1402ba350(this, v2);
        v2 = (struct s_1402ba350_1 *)this->f0x68_64;
    }
    v3 = this->f0x80_64;
    if (v3 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v3);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

int32_t class_1466322c0::vf2()
{
    return ((uint32_t)(this->f0x18_64 - 1) & 0xf) << 4;
}

int32_t class_1466322c0::vf3()
{
    return ((uint32_t)(this->f0x18_64 - 1) & 0xf) << 4;
}

int32_t class_1466322c0::vf4(float a2, float a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    v1 = this->f0x18_64;
    v2 = v1 >> 4;
    if (v2 >= this->f0x20_64) {
        sub_1456d2be0(((struct s_1404f1450_0 *)(((char *)((void *)this)) + 16)), v2);
        v1 = this->f0x18_64;
    }
    v3 = ((uint32_t)v1 & 0xf) << 4;
    v4 = *(uint64_u *)(this->f0x30_64 + (v2 << 3)) + v3;
    *(float_u *)v4 = a2;
    *(float_u *)(v4 + 4) = a3;
    *(uint32_u *)(v4 + 8) = 0;
    *(uint16_u *)(v4 + 12) = 1;
    *(uint8_t *)(v4 + 14) = 0;
    this->f0x18_64 = this->f0x18_64 + 1;
    return v3;
}

int8_t class_146632340::vf5()
{
    uint64_t v1;

    v1 = sub_1407146f0(((struct s_1407146f0_0 *)(((char *)((void *)this)) + 64)));
    this->f0x38_8 = 1;
    return v1;
}

uint64_t class_146632340::vf7(struct s_144580910_1 *a2)
{
    struct class_146632340 *self = this;
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint128_t v6;
    float v7, v8, v9;

    *(uint64_u *)&self->f0xc8_32 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)((void *)self)) + 208) = 0xf149f2caf149f2ca;
    v1 = self->f0x70_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)self->f0x88_64;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)(v2)) + (v3 >> 4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 12;
        v5 = *(uint64_u *)v4;
        v6 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + a2->f0xc_f32;
        *(float_u *)v4 = v7;
        v8 = f32_fma(as_f32((uint32_t)(v5 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v5), a2->f0x10_f32, a2->f0x1c_f32));
        *(float_u *)(v4 + 4) = v8;
        if (__builtin_expect(!!(self->f0xc8_f32 > v7), 0)) {
            self->f0xc8_f32 = v7;
        }
        if (__builtin_expect(!!(self->f0xcc_f32 > v8), 0)) {
            self->f0xcc_f32 = v8;
        }
        v9 = *(float_u *)v4;
        if (v9 > self->f0xd0_f32) {
            self->f0xd0_f32 = v9;
        }
        if (__builtin_expect(!!(v8 > self->f0xd4_f32), 0)) {
            self->f0xd4_f32 = v8;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return v1;
}

int8_t class_146632340::vf10()
{
    return this->f0x98_64 != 0;
}

int32_t class_146632340::vf12()
{
    return this->f0x98_32;
}

int32_t class_146632340::vf13(uint64_t a2, struct s_140291a00_59 *a3)
{
    uint32_t v1;

    a3->f0x0_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)a3)) + 8) = 0;
    v1 = this->f0x70_32;
    a3->f0x18_32 = v1;
    return v1;
}

int32_t class_146632340::vf14(struct s_140050480_35 *a2, struct s_144580a40_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v5;
    void *v3;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = this->f0x70_64;
        v3 = (void *)this->f0x88_64;
        v4 = a2->f0x14_32;
        v1 = 0;
        do {
            if (v2 <= v4) {
                return v1;
            }
            v5 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v4 >> 4) << 3)) + (uint64_t)(v4 & 0xf) * 12;
            a3->f0x0_64 = *(uint64_u *)v5;
            a3->f0x8_32 = 0;
            a3->f0xc_16 = *(uint16_u *)(v5 + 8);
            a3->f0xe_16 = 0;
            v6 = v1 + 1;
            v7 = v4 + 1;
            a3->f0x10_16 = (uint32_t)(*(uint16_u *)(v5 + 10) != 0) << 1;
            a2->f0x14_32 = v7;
            v4 = v7;
            a3 = ((struct s_144580a40_2 *)(((char *)((void *)a3)) + 20));
            v1 = v6;
        } while (a4 != v1);
        v1 = a4;
    }
    return v1;
}

void class_146632340::vf15(uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5;
    uint128_t v6;

    v1 = a5;
    if (v1 != 0) {
        v2 = (void *)this->f0xb0_64;
        v3 = ((uint64_t)v1 << 1) + ((uint64_t)v1 << 2);
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)a4 >> 4) << 3)) + (uint64_t)((uint32_t)a4 & 0xf) * 12;
            v6 = *(uint64_u *)v5;
            v7 = ((char *)(a3)) + v4;
            *(uint32_u *)v7 = v_shuffle16x8(v6, v6, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v7)) + 4) = *(uint16_u *)(v5 + 8);
            v4 = v4 + 6;
            a4 = (uint32_t)a4 + 1;
        } while (v3 != v4);
    }
    return;
}

uint64_t class_146632340::sub_144580b30(struct s_14071f550_32 *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    struct class_146632340 *self = this;
    float v1, v4, v5, v9, v10, v12, v13, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v34, v35;
    int8_t v2, v14, v15, v17, v18;
    struct s_144580b30_32 *v3;
    bool v6, v7;
    uint32_t v8, v11, v29, v30, v32, v33, v40, v51, v52, v60, v61, v71, v78, v79, v90;
    uint64_t v31, v36, v37, v39, v41, v42, v43, v46, v48, v49, v50, v53, v55, v57, v58, v59, v62, v63,
        v64, v67, v69, v70, v72, v73, v75, v76, v77, v80, v81, v82, v85, v87, v88, v89, v91, v93, v94;
    uint128_t v38;
    struct s_1453a36d0_0 *v44, *v65, *v83;
    void *v45, *v47, *v54, *v56, *v66, *v68, *v74, *v84, *v86, *v92;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;

    v1 = as_f32(a5);
    v2 = a7;
    v3 = (struct s_144580b30_32 *)a6;
    v4 = v3->f0x0_f32;
    v5 = v3->f0x4_f32;
    v6 = v2 == 0;
    v7 = v2 != 0;
    if (v7) {
        v8 = as_u32(v5);
        v5 = v4;
        v4 = as_f32(v8);
    }
    v9 = v3->f0x10_f32;
    v10 = v3->f0xc_f32;
    if (v7) {
        v11 = as_u32(v9);
        v9 = v10;
        v10 = as_f32(v11);
    }
    v12 = a2->f0x0_f32;
    v13 = a2->f0x4_f32;
    v14 = v3->f0x36_8;
    v15 = v3->f0x37_8;
    v16 = 1.0f / v1;
    v17 = v7 ? (uint32_t)v15 : (uint32_t)v14;
    v18 = v6 ? (uint32_t)v15 : (uint32_t)v14;
    v19 = v16 * (v12 - a3);
    v20 = v16 * (a4 - v13);
    v21 = v20 * v4;
    v22 = v19 * v4;
    v23 = v20 * v5;
    v24 = v19 * v5;
    v25 = v20 * v10;
    v26 = v19 * v10;
    v27 = v20 * v9;
    v28 = v19 * v9;
    if ((v14 & 1) == 0) {
        local_f4 = 0;
        local_f8 = 0;
        if ((v15 & 1) == 0) {
            v29 = 0;
            v30 = 0;
            v31 = v15;
            v32 = 0;
            v33 = 0;
            goto L_b15;
        }
    }
    v34 = (v26 - (v22 + v24) + v28) * 0.5f;
    v35 = (v23 + (v21 - (v25 + v27))) * 0.5f;
    v36 = self->sub_140721a60(insert128(0x3f800000, as_u32(v34 + (v12 - v21)), 0, 32), insert128(0x3f800000, as_u32(v35 + (v13 - v22)), 0, 32), (uint16_t)self->f0x18_32, 0);
    v29 = v36;
    if (__builtin_expect(!!(v3->f0x38_8 != 1), 0)) {
        v30 = v29;
        v31 = v36;
    } else {
        v31 = self->sub_140721a60(insert128(0x3f800000, as_u32(v34 + v23 + a2->f0x0_f32), 0, 32), insert128(0x3f800000, as_u32(v35 + v24 + a2->f0x4_f32), 0, 32), (uint16_t)self->f0x1c_32, 0);
        v30 = v31;
    }
    local_f4 = v36;
    if ((v17 & 1) == 0) {
        v33 = v36;
    } else {
        v31 = self->sub_140721a60(insert128(0x3f800000, as_u32(v34 - v25 + a2->f0x0_f32), 0, 32), insert128(0x3f800000, as_u32(v35 - v26 + a2->f0x4_f32), 0, 32), (uint16_t)self->f0x18_32, 0);
        local_f4 = v31;
        v33 = v31;
    }
    if ((v18 & 1) == 0) {
        local_f8 = v30;
        v32 = v30;
    } else {
        v31 = self->sub_140721a60(insert128(0x3f800000, as_u32(v34 + v27 + a2->f0x0_f32), 0, 32), insert128(0x3f800000, as_u32(v35 + v28 + a2->f0x4_f32), 0, 32), (uint16_t)self->f0x1c_32, 0);
        local_f8 = v31;
        v32 = v31;
    }
L_b15:
    if (v6) {
        v37 = self->sub_140721a60(a2->f0x0_f32 - v21, a2->f0x4_f32 - v22, (uint16_t)self->f0x18_32, 1);
        self->f0xb8_32 = v37;
        if (v3->f0x36_8 == 1) {
            v37 = self->sub_140721a60(a2->f0x0_f32 - v25, a2->f0x4_f32 - v26, (uint16_t)self->f0x18_32, 0);
        }
        self->f0xc0_32 = v37;
        if (v3->f0x38_8 != 1) {
            v31 = self->f0xb8_32;
        } else {
            v31 = self->sub_140721a60(insert128(0x3f800000, as_u32(v23 + a2->f0x0_f32), 0, 32), insert128(0x3f800000, as_u32(v24 + a2->f0x4_f32), 0, 32), (uint16_t)self->f0x1c_32, 1);
        }
        self->f0xbc_32 = v31;
        if (v3->f0x37_8 == 1) {
            v31 = self->sub_140721a60(insert128(0x3f800000, as_u32(v27 + a2->f0x0_f32), 0, 32), insert128(0x3f800000, as_u32(v28 + a2->f0x4_f32), 0, 32), (uint16_t)self->f0x1c_32, 0);
        }
        self->f0xc4_32 = v31;
    } else {
        v38 = *(uint128_u *)&self->f0xb8_32;
        *(uint128_u *)&self->f0xb8_32 = v_shuffle32x4(v38, v38, 1, 0, 3, 2);
    }
    if ((v3->f0x36_8 != 0 || v3->f0x37_8 == 1) && (v3->f0x34_8 != 0 || v3->f0x35_8 == 1)) {
        v39 = self->f0x98_64;
        v40 = self->f0xb8_32;
        v41 = self->f0xa0_64;
        v42 = v39 >> 4;
        if (v42 >= v41) {
            v43 = self->f0xa8_64;
            if (v43 <= v42) {
                v44 = (struct s_1453a36d0_0 *)self->f0x90_64;
                if (__builtin_expect(!!(self->f0xb0_64 == 0), 0)) {
                    self->f0xa8_64 = 16;
                    self->f0xb0_64 = ((uint64_t)(sub_1453a36d0(v44, 128)));
                } else {
                    v45 = (void *)sub_1453a36d0(v44, v43 << 4);
                    memcpy(v45, ((void *)(self->f0xb0_64)), self->f0xa0_64 << 3);
                    self->f0xb0_64 = (uint64_t)v45;
                    self->f0xa8_64 = self->f0xa8_64 << 1;
                }
            }
            v46 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), 192)));
            *(uint64_u *)(self->f0xb0_64 + (v42 << 3)) = v46;
            v39 = self->f0x98_64;
            v41 = self->f0xa0_64 + 1;
            self->f0xa0_64 = v41;
        }
        v47 = (void *)self->f0xb0_64;
        v48 = v39 + 1;
        v49 = v48 >> 4;
        v50 = *(uint64_u *)(((char *)(v47)) + (v42 << 3)) + (uint64_t)((uint32_t)v39 & 0xf) * 12;
        *(uint32_u *)v50 = v29;
        *(uint32_u *)(v50 + 4) = v30;
        *(uint32_u *)(v50 + 8) = v40;
        self->f0x98_64 = v48;
        v51 = self->f0xb8_32;
        v52 = self->f0xbc_32;
        if (__builtin_expect(!!(v49 >= v41), 0)) {
            v53 = self->f0xa8_64;
            if (v53 <= v49) {
                v54 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), v53 << 4);
                v55 = self->f0xa0_64;
                v56 = (void *)self->f0xb0_64;
                local_f0 = (uint64_t)v54;
                memcpy(v54, v56, v55 << 3);
                self->f0xb0_64 = (uint64_t)v54;
                self->f0xa8_64 = self->f0xa8_64 << 1;
            }
            v57 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), 192)));
            *(uint64_u *)(self->f0xb0_64 + (v49 << 3)) = v57;
            self->f0xa0_64 = self->f0xa0_64 + 1;
            v47 = (void *)self->f0xb0_64;
            v48 = self->f0x98_64;
        }
        v31 = v48 + 1;
        v58 = *(uint64_u *)(((char *)(v47)) + (v49 << 3)) + (uint64_t)((uint32_t)v48 & 0xf) * 12;
        *(uint32_u *)v58 = v51;
        *(uint32_u *)(v58 + 4) = v30;
        *(uint32_u *)(v58 + 8) = v52;
        self->f0x98_64 = v31;
    }
    if ((v17 & 1) != 0) {
        v60 = self->f0xc0_32;
        v59 = self->f0x98_64;
        v61 = self->f0xb8_32;
        v62 = self->f0xa0_64;
        v63 = v59 >> 4;
        if (v63 >= v62) {
            v64 = self->f0xa8_64;
            if (__builtin_expect(!!(v64 <= v63), 0)) {
                v65 = (struct s_1453a36d0_0 *)self->f0x90_64;
                if (__builtin_expect(!!(self->f0xb0_64 == 0), 0)) {
                    self->f0xa8_64 = 16;
                    self->f0xb0_64 = ((uint64_t)(sub_1453a36d0(v65, 128)));
                } else {
                    v66 = (void *)sub_1453a36d0(v65, v64 << 4);
                    memcpy(v66, ((void *)(self->f0xb0_64)), self->f0xa0_64 << 3);
                    self->f0xb0_64 = (uint64_t)v66;
                    self->f0xa8_64 = self->f0xa8_64 << 1;
                }
            }
            v67 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), 192)));
            *(uint64_u *)(self->f0xb0_64 + (v63 << 3)) = v67;
            v59 = self->f0x98_64;
            v62 = self->f0xa0_64 + 1;
            self->f0xa0_64 = v62;
        }
        v68 = (void *)self->f0xb0_64;
        v69 = v59 + 1;
        v70 = *(uint64_u *)(((char *)(v68)) + (v63 << 3)) + (uint64_t)((uint32_t)v59 & 0xf) * 12;
        *(uint32_u *)v70 = v61;
        *(uint32_u *)(v70 + 4) = v60;
        *(uint32_u *)(v70 + 8) = v33;
        self->f0x98_64 = v69;
        v71 = self->f0xb8_32;
        v72 = v69 >> 4;
        if (v72 >= v62) {
            v73 = self->f0xa8_64;
            if (__builtin_expect(!!(v73 <= v72), 0)) {
                v74 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), v73 << 4);
                memcpy(v74, ((void *)(self->f0xb0_64)), self->f0xa0_64 << 3);
                self->f0xb0_64 = (uint64_t)v74;
                self->f0xa8_64 = self->f0xa8_64 << 1;
            }
            v75 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), 192)));
            *(uint64_u *)(self->f0xb0_64 + (v72 << 3)) = v75;
            self->f0xa0_64 = self->f0xa0_64 + 1;
            v68 = (void *)self->f0xb0_64;
            v69 = self->f0x98_64;
        }
        v31 = v69 + 1;
        v76 = *(uint64_u *)(((char *)(v68)) + (v72 << 3)) + (uint64_t)((uint32_t)v69 & 0xf) * 12;
        *(uint32_u *)v76 = v71;
        *(uint32_u *)(v76 + 4) = v33;
        *(uint32_u *)(v76 + 8) = v29;
        self->f0x98_64 = v31;
    }
    if ((v18 & 1) == 0) {
        return v31;
    }
    v77 = self->f0x98_64;
    v78 = self->f0xc4_32;
    v79 = self->f0xbc_32;
    v80 = self->f0xa0_64;
    v81 = v77 >> 4;
    if (v81 >= v80) {
        v82 = self->f0xa8_64;
        if (__builtin_expect(!!(v82 <= v81), 0)) {
            v83 = (struct s_1453a36d0_0 *)self->f0x90_64;
            if (__builtin_expect(!!(self->f0xb0_64 == 0), 0)) {
                self->f0xa8_64 = 16;
                self->f0xb0_64 = ((uint64_t)(sub_1453a36d0(v83, 128)));
            } else {
                v84 = (void *)sub_1453a36d0(v83, v82 << 4);
                memcpy(v84, ((void *)(self->f0xb0_64)), self->f0xa0_64 << 3);
                self->f0xb0_64 = (uint64_t)v84;
                self->f0xa8_64 = self->f0xa8_64 << 1;
            }
        }
        v85 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), 192)));
        *(uint64_u *)(self->f0xb0_64 + (v81 << 3)) = v85;
        v77 = self->f0x98_64;
        v80 = self->f0xa0_64 + 1;
        self->f0xa0_64 = v80;
    }
    v86 = (void *)self->f0xb0_64;
    v87 = v77 + 1;
    v88 = v87 >> 4;
    v89 = *(uint64_u *)(((char *)(v86)) + (v81 << 3)) + (uint64_t)((uint32_t)v77 & 0xf) * 12;
    *(uint32_u *)v89 = v79;
    *(uint32_u *)(v89 + 4) = v32;
    *(uint32_u *)(v89 + 8) = v78;
    self->f0x98_64 = v87;
    v90 = self->f0xbc_32;
    if (v88 >= v80) {
        v91 = self->f0xa8_64;
        if (__builtin_expect(!!(v91 <= v88), 0)) {
            v92 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), v91 << 4);
            memcpy(v92, ((void *)(self->f0xb0_64)), self->f0xa0_64 << 3);
            self->f0xb0_64 = (uint64_t)v92;
            self->f0xa8_64 = self->f0xa8_64 << 1;
        }
        v93 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(self->f0x90_64)), 192)));
        *(uint64_u *)(self->f0xb0_64 + (v88 << 3)) = v93;
        self->f0xa0_64 = self->f0xa0_64 + 1;
        v86 = (void *)self->f0xb0_64;
        v87 = self->f0x98_64;
    }
    v31 = v87 + 1;
    v94 = *(uint64_u *)(((char *)(v86)) + (v88 << 3)) + (uint64_t)((uint32_t)v87 & 0xf) * 12;
    *(uint32_u *)v94 = v90;
    *(uint32_u *)(v94 + 4) = v30;
    *(uint32_u *)(v94 + 8) = v32;
    self->f0x98_64 = v31;
    return v31;
}

int32_t class_146631a90::vf2()
{
    return (uint32_t)(this->f0x50_64 - 1) & 0xf;
}

int32_t class_146631a90::vf3()
{
    return (uint32_t)(this->f0x50_64 - 1) & 0xf;
}

int32_t class_146631a90::vf4(float a2, float a3)
{
    uint64_t v1, v2, v3, v6, v8;
    struct s_1453a36d0_0 *v4;
    void *v5;
    uint32_t v7;

    v1 = this->f0x50_64;
    v2 = v1 >> 4;
    if (v2 >= this->f0x58_64) {
        v3 = this->f0x60_64;
        if (v3 <= v2) {
            v4 = (struct s_1453a36d0_0 *)this->f0x48_64;
            if (this->f0x68_64 == 0) {
                this->f0x60_64 = 16;
                this->f0x68_64 = ((uint64_t)(sub_1453a36d0(v4, 128)));
            } else {
                v5 = (void *)sub_1453a36d0(v4, v3 << 4);
                memcpy(v5, ((void *)(this->f0x68_64)), this->f0x58_64 << 3);
                this->f0x68_64 = (uint64_t)v5;
                this->f0x60_64 = this->f0x60_64 << 1;
            }
        }
        v6 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(this->f0x48_64)), 128)));
        *(uint64_u *)(this->f0x68_64 + (v2 << 3)) = v6;
        this->f0x58_64 = this->f0x58_64 + 1;
        v1 = this->f0x50_64;
    }
    v7 = (uint32_t)v1 & 0xf;
    v8 = *(uint64_u *)(this->f0x68_64 + (v2 << 3)) + ((uint64_t)v7 << 3);
    *(float_u *)v8 = a2;
    *(float_u *)(v8 + 4) = a3;
    this->f0x50_64 = this->f0x50_64 + 1;
    return v7;
}

int32_t class_146631a90::vf5()
{
    uint32_t v1, v9;
    uint64_t v2, v4, v6, v8;
    void *v3, *v5, *v7;

    v1 = this->f0xc0_32;
    v2 = this->f0x50_64;
    v3 = (void *)this->f0x68_64;
    v4 = v2 >> 4;
    v5 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(v1 >> 4) << 3));
    if (v4 >= this->f0x58_64) {
        v6 = this->f0x60_64;
        if (v6 <= v4) {
            v7 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(this->f0x48_64)), v6 << 4);
            memcpy(v7, ((void *)(this->f0x68_64)), this->f0x58_64 << 3);
            this->f0x68_64 = (uint64_t)v7;
            this->f0x60_64 = this->f0x60_64 << 1;
        }
        v8 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(this->f0x48_64)), 128)));
        *(uint64_u *)(this->f0x68_64 + (v4 << 3)) = v8;
        this->f0x58_64 = this->f0x58_64 + 1;
        v3 = (void *)this->f0x68_64;
        v2 = this->f0x50_64;
    }
    v9 = (uint32_t)v2 & 0xf;
    *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + ((uint64_t)v9 << 3)) = *(uint64_u *)(((char *)(v5)) + ((uint64_t)(v1 & 0xf) << 3));
    this->f0x50_64 = this->f0x50_64 + 1;
    return v9;
}

int32_t class_146631a90::vf6()
{
    uint32_t v1, v3, v10, v11;
    uint64_t v2, v4, v5, v6, v9;
    struct s_1453a36d0_0 *v7;
    void *v8;

    v2 = this->f0x50_64;
    v1 = this->f0xc0_32;
    v3 = v1 + 2;
    if (v3 <= (uint32_t)v2) {
        v4 = this->f0x28_64;
        v5 = v4 >> 4;
        if (v5 >= this->f0x30_64) {
            v6 = this->f0x38_64;
            if (v6 <= v5) {
                v7 = (struct s_1453a36d0_0 *)this->f0x20_64;
                if (this->f0x40_64 == 0) {
                    this->f0x38_64 = 4;
                    this->f0x40_64 = ((uint64_t)(sub_1453a36d0(v7, 32)));
                } else {
                    v8 = (void *)sub_1453a36d0(v7, v6 << 4);
                    memcpy(v8, ((void *)(this->f0x40_64)), this->f0x30_64 << 3);
                    this->f0x40_64 = (uint64_t)v8;
                    this->f0x38_64 = this->f0x38_64 << 1;
                }
            }
            v9 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(this->f0x20_64)), 128)));
            *(uint64_u *)(this->f0x40_64 + (v5 << 3)) = v9;
            this->f0x30_64 = this->f0x30_64 + 1;
            v4 = this->f0x28_64;
        }
        *(uint64_u *)(*(uint64_u *)(this->f0x40_64 + (v5 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 3)) = ((v2 << 32) | v1) + 0xffffffff00000000;
        this->f0x28_64 = this->f0x28_64 + 1;
        v10 = this->f0x50_32;
        this->f0xc0_32 = v10;
        v11 = v10;
    } else if (v2 <= v1) {
        v11 = v3;
    } else {
        this->f0x50_64 = v1;
        v11 = v3;
    }
    return v11;
}

uint64_t class_146631a90::vf7(struct s_144580910_1 *a2)
{
    struct class_146631a90 *self = this;
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint128_t v6;
    float v7, v8, v9;

    *(uint64_u *)&self->f0x1a0_32 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0xf149f2caf149f2ca;
    v1 = self->f0x78_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)self->f0x90_64;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)(v2)) + (v3 >> 4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 12;
        v5 = *(uint64_u *)v4;
        v6 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + a2->f0xc_f32;
        *(float_u *)v4 = v7;
        v8 = f32_fma(as_f32((uint32_t)(v5 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v5), a2->f0x10_f32, a2->f0x1c_f32));
        *(float_u *)(v4 + 4) = v8;
        if (self->f0x1a0_f32 > v7) {
            self->f0x1a0_f32 = v7;
        }
        if (self->f0x1a4_f32 > v8) {
            self->f0x1a4_f32 = v8;
        }
        v9 = *(float_u *)v4;
        if (v9 > self->f0x1a8_f32) {
            self->f0x1a8_f32 = v9;
        }
        if (v8 > self->f0x1ac_f32) {
            self->f0x1ac_f32 = v8;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return v1;
}

struct s_140185980_3 *class_146631a90::vf8(struct s_140185980_3 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    struct class_146631a90 *self = this;
    float v1, v2, v3, v4, v7, v13, v14, v20, v22;
    uint128_t v5, v6, v8;
    uint64_t v9, v11, v12, v15, v17, v18, v19;
    void *v10, *v16, *v21;
    uint8_t local_58[32];

    sub_14538eaf0(a2);
    v1 = self->f0x1a0_f32;
    v2 = self->f0x1a8_f32;
    if (!(v1 >= v2)) {
        v3 = self->f0x1a4_f32;
        v4 = self->f0x1ac_f32;
        if (__builtin_expect(!!(!(v3 >= v4)), 0)) {
            v5 = (uint128_t)as_u32(v2);
            v6 = (uint128_t)as_u32(v1);
            v7 = v4;
            v8 = (uint128_t)as_u32(v3);
            goto L_b13;
        }
    }
    *(uint64_u *)&self->f0x1a0_32 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0xf149f2caf149f2ca;
    v9 = self->f0x78_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return a2;
    }
    v10 = (void *)self->f0x90_64;
    v11 = 0;
    v6 = 0x7149f2ca;
    v8 = 0x7149f2ca;
    v5 = 0xf149f2ca;
    v7 = -1e30f;
    do {
        v12 = *(uint64_u *)(((char *)(v10)) + (v11 >> 4 << 3)) + (uint64_t)((uint32_t)v11 & 0xf) * 12;
        v13 = *(float_u *)v12;
        v14 = *(float_u *)(v12 + 4);
        if (as_f32((uint32_t)v6) > v13) {
            self->f0x1a0_f32 = v13;
            v6 = (uint128_t)as_u32(v13);
        }
        if (as_f32((uint32_t)v8) > v14) {
            self->f0x1a4_f32 = v14;
            v8 = (uint128_t)as_u32(v14);
        }
        if (v13 > as_f32((uint32_t)v5)) {
            self->f0x1a8_f32 = v13;
            v5 = (uint128_t)as_u32(v13);
        }
        if (v14 > v7) {
            self->f0x1ac_f32 = v14;
            v7 = v14;
        }
        v11 = v11 + 1;
    } while (v9 != v11);
L_b13:
    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
        return a2;
    }
    if (!(v7 > as_f32((uint32_t)v8))) {
        return a2;
    }
    sub_14071f270(a2, v6, v8, v5, v7, a3, a4, a5, a6);
    v15 = self->f0x78_64;
    v16 = (void *)self->f0x90_64;
    v17 = 0;
    while (v15 != v17) {
        v18 = v17 + 1;
        v19 = *(uint64_u *)(((char *)(v16)) + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 12;
        v20 = *(float_u *)v19;
        v21 = (void *)(v19 + 4);
        v22 = *(float_u *)v21;
        *(float_u *)v19 = f32_fma(v22, a2->f0x4_f32, f32_fma(v20, a2->f0x0_f32, a2->f0xc_f32));
        *(float_u *)v21 = f32_fma(v22, a2->f0x14_f32, f32_fma(v20, a2->f0x10_f32, a2->f0x1c_f32));
        v17 = v18;
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    sub_140283d50(a2, ((struct s_140283d50_1 *)(local_58)));
    return a2;
}

int32_t class_146631a90::sub_1445819c0()
{
    return this->f0x78_32;
}

int8_t class_146631a90::vf10()
{
    return this->f0xa0_64 != 0;
}

int32_t class_146631a90::vf13(uint64_t a2, struct s_140291a00_59 *a3)
{
    uint32_t v1;

    a3->f0x0_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)a3)) + 8) = 0;
    v1 = this->f0x78_32;
    a3->f0x18_32 = v1;
    return v1;
}

int32_t class_146631a90::vf14(struct s_140050480_35 *a2, struct s_140181130_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v5;
    void *v3;

    if (a4 == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x78_64;
        v3 = (void *)this->f0x90_64;
        v4 = a2->f0x14_32;
        v1 = 0;
        do {
            if (v2 <= v4) {
                return v1;
            }
            v5 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v4 >> 4) << 3)) + (uint64_t)(v4 & 0xf) * 12;
            a3->f0x0_64 = *(uint64_u *)v5;
            a3->f0x8_64 = 0x100000000;
            v6 = v1 + 1;
            v7 = v4 + 1;
            a3->f0x10_16 = (uint32_t)(*(uint32_u *)(v5 + 8) != 0) << 1;
            a2->f0x14_32 = v7;
            v4 = v7;
            a3 = ((struct s_140181130_2 *)(((char *)((void *)a3)) + 20));
            v1 = v6;
        } while (a4 != v1);
        v1 = a4;
    }
    return v1;
}

void class_146631a90::vf15(uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5;
    uint128_t v6;

    v1 = a5;
    if (v1 != 0) {
        v2 = (void *)this->f0xb8_64;
        v3 = ((uint64_t)v1 << 1) + ((uint64_t)v1 << 2);
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)a4 >> 4) << 3)) + (uint64_t)((uint32_t)a4 & 0xf) * 12;
            v6 = *(uint64_u *)v5;
            v7 = ((char *)(a3)) + v4;
            *(uint32_u *)v7 = v_shuffle16x8(v6, v6, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v7)) + 4) = *(uint16_u *)(v5 + 8);
            v4 = v4 + 6;
            a4 = (uint32_t)a4 + 1;
        } while (v3 != v4);
    }
    return;
}

struct class_146632400 *class_146632400::vf0(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int32_t class_146632400::vf9()
{
    return this->f0x320_32;
}

int32_t class_146632400::vf10()
{
    return this->f0x360_32;
}

int32_t class_146632400::vf11(uint32_t a2)
{
    uint64_t v1;

    v1 = a2 & 0xf;
    return *(uint32_u *)(*(uint64_u *)(this->f0x378_64 + ((uint64_t)(a2 >> 4) << 3)) + (v1 * 9 + v1 * 18 + v1) + 24);
}

int32_t class_146632400::vf12(uint32_t a2)
{
    return *(uint32_u *)(this->f0x388_64 + ((uint64_t)a2 << 5));
}

void *sub_144581b80(uint64_t a1, void *a2, uint64_t a3, void *a4)
{
    *(uint32_u *)a2 = *(uint32_u *)a4;
    return a2;
}

void *sub_144581b90(uint64_t a1, void *a2, void *a3)
{
    *(v256_u *)a2 = *(v256_u *)a3;
    return a2;
}

struct class_146633cf8 *class_146633cf8::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146633cf8_vtbl *)((void *)&g_146633cf8));
    sub_144581be0(this);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_144581be0(struct class_146633cf8 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    sub_14041edd0(a1, 1);
    sub_14041edd0(a1, 0);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_146633cf0 *class_146633cf0::deleting_dtor(uint32_t a2)
{
    struct s_144581c20_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v11;
    void *v4, *v10;
    struct class_14663bde0 *v6;
    struct s_144581c20_33 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;

    this->vt = ((struct class_146633cf0_vtbl *)((void *)&g_146633cf0));
    v1 = (struct s_144581c20_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        this->f0x20_64 = 0;
    }
    v7 = (struct s_144581c20_33 *)this->f0x18_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_64;
        v9 = v8 + 1;
        v10 = ((char *)((void *)v7)) + 16;
        v11 = v9 + (v8 == -1);
        do {
            if (*(uint64_u *)v10 != -2) {
                *(uint64_u *)v10 = 0xfffffffffffffffe;
            }
            v10 = ((char *)(v10)) + 24;
            v11 = v11 - 1;
        } while (v11 != 0);
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v7, v9);
        this->f0x18_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, this);
    }
    return this;
}

int8_t class_1466315c0::vf8()
{
    struct class_146631df0 *v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   != 0), 0)) {
        sub_144563540(((struct class_146630f80 *)(((char *)((void *)this)) + 16)));
        sub_144581be0(((struct class_146633cf8 *)(this->f0x240_64)));
        sub_1456c0630(((struct class_146631320 *)(this->f0x248_64)));
        v1 = (struct class_146631df0 *)this->f0x250_64;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        this->f0x250_64 = 0;
        sub_144582d00(((struct s_144582d00_0 *)(((char *)((void *)this)) + 4016)));
        this->vt->vf81(this);
        this->vt->vf23(this);
        this->vt->vf23(this);
        this->f0x5c_32 = 0;
        sub_14538ad00(this, 1);
    }
    return 1;
}

int8_t class_1466315c0::vf9()
{
    bool v1;

    v1 = (this->f0x5c_32 & 0x2001) == 1;
    if (__builtin_expect(!!(v1), 0)) {
        sub_1456c0630(((struct class_146631320 *)(this->f0x248_64)));
        sub_14538ad00(this, 2);
        this->f0x5c_32 = this->f0x5c_32 | 0x2000;
    }
    return v1;
}

int8_t class_1466315c0::vf10()
{
    bool v1;

    v1 = (this->f0x5c_32 & 0x2001) == 8193;
    if (__builtin_expect(!!(v1), 0)) {
        sub_145b131c0(((struct class_146631320 *)(this->f0x248_64)), this, ((char *)((void *)this)) + 536);
        sub_14538ad00(this, 3);
        this->f0x5c_32 = this->f0x5c_32 & 0xffffdfff;
    }
    return v1;
}

int8_t class_1466315c0::vf14()
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_14538a1f0(this, 1) == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x5c_32;
        v1 = ((uint8_t)v2 & 4) == 0;
    }
    return v1;
}

uint64_t class_1466315c0__vf35(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e300b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e300b0);
        if (*(uint32_u *)&g_149e300b0 == -1) {
            *(ptr_u *)&g_149e30040 = (void *)&g_146633e70;
            *(v256_u *)&g_149e30048 = v256(0, 0, 0, 0);
            *(v256_u *)&g_149e30068 = v256(0, 0, 0, 0);
            *(v256_u *)&g_149e30088 = v256(0, 0, 0, 0);
            *(uint8_t *)&g_149e300a8 = 0;
            sub_1455db934(&g_149e300b0);
        }
    }
    return (uint64_t)&g_149e30040;
}

uint128_t class_1466315c0::vf36(void *a2, uint8_t a3)
{
    void *v1, *v3;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 624;
    v2 = *(uint128_u *)v1;
    v3 = ((char *)((void *)this)) + 636;
    *(uint128_u *)(((char *)(a2)) + 12) = *(uint128_u *)v3;
    *(uint128_u *)a2 = v2;
    if (a3 != 0) {
        *(uint128_u *)v3 = 0;
        *(uint128_t *)v1 = 0;
        v2 = 0;
    }
    return v2;
}

void class_1466315c0::vf45(struct class_146568df0 *a2)
{
    struct s_144581f50_32 *v1;
    struct s_14503e5b0_0 *v2;

    v1 = (struct s_144581f50_32 *)this->f0x258_64;
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v2 = (struct s_14503e5b0_0 *)v1->f0x288_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v1->f0x288_64 = (uint64_t)a2;
    return;
}

struct class_146631d90 *class_1466315c0::vf46(struct s_144581f90_1 *a2)
{
    float v1, v4, v5, v6, v7;
    bool v2;
    uint128_t v3;
    struct class_146631d90 *v8;
    void *v9;

    v1 = a2->f0x0_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = 0;
    } else {
        v4 = a2->f0xc_f32;
        v5 = 1.0f / (v4 * v4) + 1.0f;
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = v6 * -0.5f;
        a2->f0x0_f32 = v7 * f32_fma(v6, v5 * v6, -3.0f) * 0.39370078f * a2->f0x8_f32;
        v3 = insert128(0x3f800000, as_u32(v7), 0, 32);
    }
    v8 = (struct class_146631d90 *)this->f0x258_64;
    v9 = (void *)v8->f0x288_64;
    if (v9 == NULL) {
        return v8;
    }
    return ((struct class_146631d90 *)(VCALL(v9, 1)(v9, v3)));
}

struct class_146631d90 *class_1466315c0::vf47(uint32_t a2)
{
    struct class_146631d90 *v1;

    v1 = (struct class_146631d90 *)this->f0x258_64;
    v1->f0x284_32 = a2;
    v1->f0x280_8 = 1;
    return v1;
}

void class_1466315c0::vf55(struct class_146568df0 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if ((uint8_t)sub_14538a1f0(this, 8) == 0) {
        return;
    }
    v1 = a2->f0x48_32;
    ((void (*)(FD_ANYARGS))sub_14503e5b0)(a2, 8);
    sub_144041540(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 352)), ((char *)((void *)this)) + 352, this->f0x168_64 + 1);
    v2 = (void *)this->f0x160_64;
    v3 = this->f0x168_64 << 5;
    sub_14503e5b0(a2);
    v4 = ((char *)(v2)) + v3;
    *(ptr_u *)(((char *)(v4)) - 32) = a2;
    *(uint16_u *)(((char *)(v4)) - 8) = 0;
    *(uint128_u *)(((char *)(v4)) - 24) = 0;
    sub_1406fe770(this, v1, 0, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
    sub_14503e5c0(a2); return;
}

void class_1466315c0::vf56()
{
    int64_t v1, v11, v13, v15;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v12;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;
    uint8_t v14;

    if ((uint8_t)sub_14538a1f0(this, 8) == 0) {
        return;
    }
    v1 = this->f0x160_64 + (this->f0x168_64 << 5);
    v2 = (void *)(v1 - 32);
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        ((void (*)(FD_ANYARGS))sub_14503e5b0)(v3, 8);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    }
    v5 = (void *)(v1 - 24);
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        VCALL(v6, 1)(v6, 8);
        v7 = *(ptr_u *)v5;
    }
    v8 = (void *)(v1 - 16);
    v9 = *(ptr_u *)v8;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        VCALL(v9, 1)(v9);
        v10 = *(ptr_u *)v8;
    }
    v11 = this->f0x168_64;
    sub_144041540(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 352)), ((char *)((void *)this)) + 352, v11 - 1);
    if (v11 == 0) {
        v12 = (void *)this->f0x160_64;
        v13 = 0xffffffffffffffff;
        do {
            if (v12 != NULL) {
                *(uint128_u *)v12 = 0;
                *(uint64_u *)(((char *)(v12)) + 16) = 0;
            }
            v12 = ((char *)(v12)) + 32;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v14 = (this->f0x5c_32 & 0x10) >> 4;
    v15 = sub_144582c80(((void *)(this->f0x160_64)), this->f0x168_64);
    sub_1406fe770(this, (uint32_t)v15, 0, v14);
    if (v10 != NULL) {
        VCALL(v10, 2)(v10);
    }
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    if (v4 != NULL) {
        sub_14503e5c0(v4); return;
    }
    return;
}

void class_1466315c0::vf57(struct s_14403ef70_1 *a2, uint8_t a3)
{
    int32_t v1, v6;
    uint32_t v2, v7;
    struct s_144582230_34 *v3;
    struct s_144582230_36 *v4;
    bool v5, v8;
    uint8_t local_38[16];

    if ((uint8_t)sub_14538a1f0(this, 8) == 0) {
        return;
    }
    if (((a2->f0x18_32 == 0) & (a3 ^ 1)) != 0) {
        if (this->f0x60_32 == 1) {
            *(uint32_u *)(this->vt->vf25(this, 8)   + 44) = 0;
        }
        v1 = this->f0x115c_32;
        if (v1 < 0) {
            return;
        }
        v2 = v1 + 1;
    } else {
        if (a3 == 0) {
            sub_144582c60(a2, local_38, 2);
            v3 = ((struct s_144582230_34 *)(*(ptr_u *)local_38));
            if (v3 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, local_38)   != 3) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   != 2) {
                        if (*(uint64_u *)(v3->f0x20_64 + 16) == (uint64_t)a2) {
                            v4 = ((struct s_144582230_36 *)(*(ptr_u *)&local_38[8]));
                            v5 = v4 == NULL;
                            if (!v5) {
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)   == 3) goto L_b24;
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)   == 2) goto L_b24;
                                if (*(uint64_u *)(v4->f0x20_64 + 16) != (uint64_t)a2) goto L_b24;
                            }
                            this->f0x115c_32 = this->f0x115c_32 + 1;
                            if ((int32_t)this->f0x1160_32 > -1) {
                                return;
                            }
                            VCALL(v3, 5)(v3, 1);
                            if (!v5) {
                                VCALL(v4, 5)(v4, 1);
                            }
                            *(uint32_u *)(this->vt->vf25(this)   + 44) = 1;
                            this->f0x1160_32 = this->f0x115c_32;
                            return;
                        }
                    }
                }
            }
        L_b24:
            this->f0x115c_32 = this->f0x115c_32 + 1;
            sub_14455eff0(a2, 0, 0, 0);
            return;
        }
        v6 = this->f0x115c_32;
        if (v6 < 0) {
            return;
        }
        if ((uint32_t)v6 != this->f0x1160_32) {
            v7 = v6;
        } else {
            this->f0x1160_32 = 0xffffffff;
            v8 = this->f0x60_32 == 1;
            *(uint32_u *)(this->vt->vf25(this, 8)   + 44) = v8;
            v7 = this->f0x115c_32;
        }
        v2 = v7 - 1;
    }
    this->f0x115c_32 = v2;
    return;
}

void class_1466315c0::vf58(struct s_1445823e0_1 *a2)
{
    void *v1, *v6, *v7, *v9, *v10, *v11, *v13;
    bool v2;
    uint64_t v3, v12, v19, v20;
    uint32_t v4, v8;
    struct s_1445823e0_33 *v5;
    float v14, v15;
    uint128_t v16, v17, v18;
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((uint8_t)sub_14538a1f0(this, 8) == 0) {
        return;
    }
    v1 = (void *)this->vt->vf35(this, 8);
    VCALL(v1, 1)(v1, 12, "HAL::PushFilters");
    v2 = a2 == NULL;
    if (!v2) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf72)(this)   != 0) {
        if (__builtin_expect(!!((this->f0x5c_32 & 0x300) == 0), 0)) {
            v3 = this->f0x1a8_64 + this->f0x1b0_64 * 832;
            v4 = *(uint32_u *)(v3 - 44);
            if (v4 != 0) {
                if (*(uint64_u *)(*(uint64_u *)(v3 - 40) + (uint64_t)(v4 - 1) * 40 + 8) != 0) {
                    if (((uint8_t)this->f0x5c_32 & 0x40) != 0) {
                        this->vt->vf5(this, 0);
                    }
                    this->f0x214_8 = this->f0x214_8 & 0x7f;
                }
            }
            this->vt->vf88__purecall(this, 1, 0);
            this->vt->vf98__purecall(this, 0);
            if (a2->f0x18_32 == 0) {
                v5 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)a2->f0x30_64));
                v6 = ((char *)((void *)v5)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5) << 4);
                v7 = ((char *)(v6)) + 36;
                v8 = f64_to_i64_trunc((double)*(float_u *)v7 + 0.5);
                v9 = ((char *)(v6)) + 16;
                *(uint32_u *)local_38 = f64_to_i64_trunc((double)*(float_u *)v9 + 0.5);
                *(uint32_u *)&local_38[4] = v8;
                v10 = (void *)this->vt->vf2__purecall(this, local_38, 0, 0);
                if (v10 == NULL) {
                    sub_144582b60(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 376)), ((char *)((void *)this)) + 376, this->f0x180_64 + 1);
                    v11 = (void *)this->f0x178_64;
                    v12 = this->f0x180_64 << 4;
                    sub_14503e5b0(((struct class_146568df0 *)(a2)));
                    v13 = ((char *)(v11)) + v12;
                    *(ptr_u *)(((char *)(v13)) - 16) = a2;
                    *(uint64_u *)(((char *)(v13)) - 8) = 0;
                    sub_14503e5c0(((struct class_146568df0 *)(a2)));
                    return;
                }
                v14 = *(float_u *)(((char *)(v6)) + 28);
                v15 = *(float_u *)(((char *)(v6)) + 44);
                v16 = (uint128_t)as_u32(v14 + *(float_u *)v9);
                v17 = (uint128_t)as_u32(v15 + *(float_u *)v7);
                local_3c = 0;
                v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v15), 0, 4, 2, 3), v16, 0, 1, 4, 3), v17, 0, 1, 2, 4);
                *(uint128_t *)local_38 = v_sitof32x4(v_ftosi_rtz64to32x4(v_fadd64x4(v_select64x4(v_sext32to64x4(v_fcmp_olt32x4(0, v18)), v256(0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000), v256(0xbfe0000000000000, 0xbfe0000000000000, 0xbfe0000000000000, 0xbfe0000000000000)), v_fconvert32to64x4(v18))));
                this->vt->vf4(this, v10, 8, local_38, &local_3c);
                sub_1406fe770(this, 1, 0, 1);
            } else {
                this->f0x5c_32 = this->f0x5c_32 | 0x100;
                this->f0x1158_32 = this->f0x180_32;
                *(uint32_u *)(this->vt->vf25(this)   + 48) = 1;
                v10 = NULL;
            }
            this->f0x5c_32 = this->f0x5c_32 | 0x80;
            sub_144582b60(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 376)), ((char *)((void *)this)) + 376, this->f0x180_64 + 1);
            v19 = this->f0x178_64 + (this->f0x180_64 << 4);
            sub_14503e5b0(((struct class_146568df0 *)(a2)));
            *(ptr_u *)(v19 - 16) = a2;
            if (v10 == NULL) {
                *(uint64_u *)(v19 - 8) = 0;
                sub_14503e5c0(((struct class_146568df0 *)(a2)));
                return;
            }
            VCALL(v10, 1)(v10);
            *(ptr_u *)(v19 - 8) = v10;
            VCALL(v10, 2)(v10);
            sub_14503e5c0(((struct class_146568df0 *)(a2)));
            return;
        }
    }
    sub_144582b60(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 376)), ((char *)((void *)this)) + 376, this->f0x180_64 + 1);
    v20 = (this->f0x180_64 << 4) + this->f0x178_64;
    if (!v2) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
        *(ptr_u *)(v20 - 16) = a2;
        *(uint64_u *)(v20 - 8) = 0;
        sub_14503e5c0(((struct class_146568df0 *)(a2)));
        return;
    }
    *(ptr_u *)(v20 - 16) = a2;
    *(uint64_u *)(v20 - 8) = 0;
    return;
}

uint64_t class_1466315c0::vf59()
{
    void *v1, *v3, *v6, *v7, *v8, *v10, *v13, *v16, *v17, *v18, *v20, *v23;
    int64_t v2, v9, v11, v12, v19, v21;
    struct s_14503e5b0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5b0_0 *v14;
    struct s_14503e5b0_0 *v15;
    bool v22;
    uint8_t local_40[16];

    v1 = (void *)this->vt->vf35(this);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf72)(this, *(uint64_u *)(this->f0x178_64 + (this->f0x180_64 << 4) - 16))   == 0) {
        v2 = this->f0x178_64 + (this->f0x180_64 << 4);
        v3 = (void *)(v2 - 16);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = NULL;
        } else {
            sub_14503e5b0(v4);
            v5 = ((struct class_146568df0 *)(*(ptr_u *)v3));
        }
        v6 = (void *)(v2 - 8);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            VCALL(v7, 1)(v7);
            v8 = *(ptr_u *)v6;
        }
        v9 = this->f0x180_64;
        sub_144582b60(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 376)), ((char *)((void *)this)) + 376, v9 - 1);
        if (v9 == 0) {
            v10 = (void *)this->f0x178_64;
            v11 = 0xffffffffffffffff;
            do {
                if (v10 != NULL) {
                    *(uint128_u *)v10 = 0;
                }
                v10 = ((char *)(v10)) + 16;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        if (v8 != NULL) {
            VCALL(v8, 2)(v8);
        }
        if (v5 == NULL) {
            return VCALL(v1, 2)(v1, 12);
        }
    } else {
        v12 = this->f0x178_64 + (this->f0x180_64 << 4);
        v13 = (void *)(v12 - 16);
        v14 = ((struct class_146568df0 *)(*(ptr_u *)v13));
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            sub_14503e5b0(v14);
            v15 = ((struct class_146568df0 *)(*(ptr_u *)v13));
        }
        v16 = (void *)(v12 - 8);
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            VCALL(v17, 1)(v17);
            v18 = *(ptr_u *)v16;
        }
        v19 = this->f0x180_64;
        sub_144582b60(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 376)), ((char *)((void *)this)) + 376, v19 - 1);
        if (v19 == 0) {
            v20 = (void *)this->f0x178_64;
            v21 = 0xffffffffffffffff;
            do {
                if (v20 != NULL) {
                    *(uint128_u *)v20 = 0;
                }
                v20 = ((char *)(v20)) + 16;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        v22 = v15 == NULL;
        if (!v22) {
            sub_14503e5b0(v15);
        }
        *(ptr_u *)local_40 = v15;
        if (v18 != NULL) {
            VCALL(v18, 1)(v18);
            VCALL(v18, 2)(v18);
        }
        *(ptr_u *)&local_40[8] = v18;
        if (!v22) {
            sub_14503e5c0(v15);
        }
        if (!((this->f0x5c_32 >> 9) & 1) && (!((this->f0x5c_32 >> 8) & 1) || (int32_t)this->f0x1158_32 >= (int32_t)this->f0x180_32)) {
            this->f0x1158_32 = 0xffffffff;
            if ((this->f0x5c_32 & 0x300) == 0) {
                this->vt->vf95(this, local_40);
            } else {
                this->vt->vf96(this, *(uint64_u *)local_40);
                *(uint32_u *)(this->vt->vf25(this)   + 48) = 0;
                this->f0x5c_32 = this->f0x5c_32 & 0xfffffcff;
            }
            if (this->f0x180_64 == 0) {
                this->f0x5c_32 = this->f0x5c_32 & 0xffffff7f;
            }
        }
        v23 = *(ptr_u *)&local_40[8];
        if (v23 != NULL) {
            VCALL(v23, 2)(v23);
        }
        v5 = ((struct class_146568df0 *)(*(ptr_u *)local_40));
        if (v5 == NULL) {
            return VCALL(v1, 2)(v1, 12);
        }
    }
    sub_14503e5c0(v5);
    return VCALL(v1, 2)(v1, 12);
}

void *class_1466315c0::vf60(uint64_t a2)
{
    void *v1;

    sub_144582aa0(((struct s_140064f50_2 *)(((char *)((void *)this)) + 448)), ((char *)((void *)this)) + 448, this->f0x1c8_64 + 1);
    v1 = (void *)this->f0x1c0_64;
    *(uint64_u *)(((char *)(v1)) + (this->f0x1c8_64 << 3) - 8) = a2;
    return v1;
}

uint64_t class_1466315c0::vf61()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 448;
    return sub_144582aa0(((struct s_140064f50_2 *)(v1)), v1, this->f0x1c8_64 - 1);
}

int32_t class_1466315c0__vf62(uint64_t a1, void *a2)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
        if (v2 > 26) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(g_146634988 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}

int8_t class_1466315c0::vf72()
{
    return (int8_t)this->f0x5a_8 > -1;
}

int8_t class_1466315c0::vf73(struct s_14001cf20_0 *a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = this->f0x58_32;
    if ((v1 >> 22) & 1) {
        return 0;
    }
    if ((v1 >> 21) & 1) {
        v2 = a2->f0x48_32 - 7;
        v3 = v2 < 0xfffffffe;
    } else {
        v3 = 1;
    }
    return v3;
}

void class_1466315c0::vf81()
{
    struct s_144582a70_32 *v1;

    if (this->f0x1b0_64 == 1) {
        v1 = ((struct s_140050480_35 *)(*(ptr_u *)this->f0x1a8_64));
        if (v1 != NULL) {
            if (v1->f0x14_32 == 1) {
                this->vt->vf5(this, 20); return;
            }
        }
    }
    return;
}

uint64_t sub_144582aa0(struct s_144582aa0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a3) {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return v1;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 >= v2) {
            a1->f0x8_64 = a3;
            return v1;
        }
        v3 = a1->f0x0_64;
        v4 = (v2 + 7) & 0xfffffffffffffff8;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_1c;
            goto L_b9;
        }
    } else {
        v7 = (v1 >= a3) | (v1 >> 1 <= a3);
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v1 = (v1 & 0xffffffffffffff00) | v7;
            a1->f0x8_64 = a3;
            return v1;
        }
        v3 = a1->f0x0_64;
        v4 = (a3 + 7) & 0xfffffffffffffff8;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_20;
            goto L_b9;
        }
    }
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1 = v8->vt->vf11__purecall(v8, v3, v5);
    goto L_b10;
L_b9:
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v6 = 2;
    v1 = v9->vt->vf14__purecall(v9, a2, v5, v6);
L_b10:
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return v1;
}

void sub_144582b60(struct s_144582b60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v13;
    void *v8, *v9;
    struct s_14503e5c0_0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 >= v3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = a1->f0x0_64;
        v5 = (v3 + 7) & 0xfffffffffffffff8;
        v6 = v5 << 4;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b15;
        }
    } else {
        v8 = (void *)((v1 << 4) + a1->f0x0_64 - 8);
        do {
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v10 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v8)) - 8)));
            if (v10 != NULL) {
                sub_14503e5c0(v10);
            }
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 16;
        } while (a3 != v1);
        v11 = a1->f0x10_64;
        if (((v11 >= a3) | (v11 >> 1 <= a3)) != 0) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = a1->f0x0_64;
        v5 = (a3 + 7) & 0xfffffffffffffff8;
        v6 = v5 << 4;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b15;
        }
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13 = v12->vt->vf11__purecall(v12, v4, v6);
    goto L_b16;
L_b15:
    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v7 = 2;
    v13 = v14->vt->vf14__purecall(v14, a2, v6, v7);
L_b16:
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
}

void sub_144582c60(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = 0;
    do {
        v2 = v1 << 3;
        *(uint64_u *)(((char *)(a2)) + v2) = *(uint64_u *)(((char *)(a1)) + v2 + 32);
        v1 = v1 + 1;
    } while (a3 != v1);
    return;
}

int32_t sub_144582c80(void *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 1;
    }
    return *(uint32_u *)(*(uint64_u *)(((char *)(a1)) + (a2 << 5) - 32) + 72);
}

uint64_t sub_144582ca0(void *a1, uint64_t a2)
{
    void *v1;

    if (a2 >= 2) {
        v1 = ((char *)(a1)) + a2 * 832;
        if (*(uint64_u *)(((char *)(v1)) - 32) == 0) {
            return sub_144582cd0(*(uint32_u *)(((char *)(v1)) - 876), ((void *)(*(uint64_u *)(((char *)(v1)) - 872))));
        }
    }
    return 0;
}

uint64_t sub_144582cd0(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint32_t v2, v3;
    bool v4;
    uint64_t v5;

    v1 = a1 - 1;
    if (v1 < 0) {
        return 0;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = v2 != 0;
        v5 = *(uint64_u *)(((char *)(a2)) + (uint64_t)v2 * 40 + 8);
        v2 = v3;
    } while (v5 == 0 && v4);
    return v5;
}

void sub_144582d00(struct s_144582d00_0 *a1)
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_144582d30(struct s_144582d30_0 *a1, struct s_144582d30_1 *a2)
{
    struct s_14503e5b0_0 *v1;
    uint64_t v2, v4;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14503e5b0_0 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14503e5b0(v1);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    v3 = (void *)a2->f0x8_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        VCALL(v3, 1)(v3);
        v4 = a2->f0x8_64;
    }
    a1->f0x8_64 = v4;
    a1->f0x10_8 = a2->f0x10_8;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 20);
    return;
}

void class_1466315c0::ctor()
{
    struct class_1466315c0 *self = this;
    struct class_14663bde0 *v1;
    struct s_144582d90_32 *v2, *v4;
    struct class_14663bde0 *v3;
    void *v5, *v6, *v15, *v21, *v24, *v29, *v31, *v32, *v35, *v37, *v38, *v39;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5c0_0 *v8;
    struct class_146631d90 *v9;
    struct class_146631320 *v10;
    struct class_146633cf8 *v11;
    struct s_144582d90_33 *v12;
    uint64_t v13, v14, v16, v19, v20, v22, v30, v36;
    struct class_14663bde0 *v17;
    struct s_144582d90_34 *v18;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v28;
    struct s_14503e5c0_0 *v33;
    struct class_14663bde0 *v34;
    struct s_14503e5c0_0 *v40;
    struct class_14663bde0 *v41;

    self->vt = ((struct class_1466315c0_vtbl *)((void *)&g_1466315c0));
    self->f0x10_64 = (uint64_t)&g_1466318e0;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, self->f0x1140_64);
    v2 = (struct s_144582d90_32 *)self->f0x1118_64;
    while (v2 != NULL) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = (struct s_144582d90_32 *)v2->f0x3790_64;
        v3->vt->vf12__purecall(v3, v2);
        v2 = v4;
    }
    sub_1445830c0(((struct s_144582d00_0 *)(((char *)((void *)self)) + 4016)));
    ((struct class_146631d80 *)((struct class_146631d80 *)((uint64_t)self + 3880)))->dtor();
    v5 = ((char *)((void *)self)) + 3408;
    sub_145f19bd0(((struct s_1457f7d10_0 *)(((char *)((void *)self)) + 3448)));
    sub_145f19bd0(((struct s_1457f7d10_0 *)(v5)));
    v6 = ((char *)((void *)self)) + 680;
    sub_145f19bd0(((struct s_1457f7d10_0 *)(((char *)((void *)self)) + 800)));
    sub_145f19bd0(((struct s_1457f7d10_0 *)(((char *)((void *)self)) + 760)));
    sub_145f19bd0(((struct s_1457f7d10_0 *)(((char *)((void *)self)) + 720)));
    sub_145f19bd0(((struct s_1457f7d10_0 *)(v6)));
    v7 = (struct s_14503e5c0_0 *)self->f0x268_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = (struct s_14503e5c0_0 *)self->f0x260_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    v9 = (struct class_146631d90 *)self->f0x258_64;
    if (v9 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v9)));
    }
    v10 = (struct class_146631320 *)self->f0x248_64;
    if (v10 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v10)));
    }
    v11 = (struct class_146633cf8 *)self->f0x240_64;
    if (v11 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
    }
    self->f0x218_64 = (uint64_t)&g_146633cf0;
    v12 = (struct s_144582d90_33 *)self->f0x238_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_64;
        v14 = v13 + 1;
        v15 = ((char *)((void *)v12)) + 16;
        v16 = v14 + (v13 == -1);
        do {
            if (*(uint64_u *)v15 != -2) {
                *(uint64_u *)v15 = 0xfffffffffffffffe;
            }
            v15 = ((char *)(v15)) + 24;
            v16 = v16 - 1;
        } while (v16 != 0);
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, v12, v14);
        self->f0x238_64 = 0;
    }
    v18 = (struct s_144582d90_34 *)self->f0x230_64;
    if (v18 != NULL) {
        v19 = v18->f0x8_64;
        v20 = v19 + 1;
        v21 = ((char *)((void *)v18)) + 16;
        v22 = v20 + (v19 == -1);
        do {
            if (*(uint64_u *)v21 != -2) {
                *(uint64_u *)v21 = 0xfffffffffffffffe;
            }
            v21 = ((char *)(v21)) + 24;
            v22 = v22 - 1;
        } while (v22 != 0);
        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v23->vt->vf12__purecall(v23, v18, v20);
        self->f0x230_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x218_64))->dtor();
    v24 = (void *)self->f0x1f0_64;
    if (v24 != NULL) {
        VCALL(v24, 2)(v24);
    }
    v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v25->vt->vf12__purecall(v25, self->f0x1d8_64);
    v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v26->vt->vf12__purecall(v26, self->f0x1c0_64);
    sub_145f19c50(((void *)(self->f0x1a8_64)), self->f0x1b0_64);
    v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v27->vt->vf12__purecall(v27, self->f0x1a8_64);
    v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v28->vt->vf12__purecall(v28, self->f0x190_64);
    v29 = (void *)self->f0x178_64;
    v30 = self->f0x180_64;
    if (v30 != 0) {
        v31 = ((char *)(v29)) + (v30 << 4) - 8;
        do {
            v32 = *(ptr_u *)v31;
            if (v32 != NULL) {
                VCALL(v32, 2)(v32);
            }
            v33 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v31)) - 8)));
            if (v33 != NULL) {
                sub_14503e5c0(v33);
            }
            v31 = ((char *)(v31)) - 16;
            v30 = v30 - 1;
        } while (v30 != 0);
        v29 = (void *)self->f0x178_64;
    }
    v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v34->vt->vf12__purecall(v34, v29);
    v35 = (void *)self->f0x160_64;
    v36 = self->f0x168_64;
    if (v36 != 0) {
        v37 = ((char *)(v35)) + (v36 << 5) - 16;
        do {
            v38 = *(ptr_u *)v37;
            if (v38 != NULL) {
                VCALL(v38, 2)(v38);
            }
            v39 = *(ptr_u *)(((char *)(v37)) - 8);
            if (v39 != NULL) {
                VCALL(v39, 2)(v39);
            }
            v40 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v37)) - 16)));
            if (v40 != NULL) {
                sub_14503e5c0(v40);
            }
            v37 = ((char *)(v37)) - 32;
            v36 = v36 - 1;
        } while (v36 != 0);
        v35 = (void *)self->f0x160_64;
    }
    v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v41->vt->vf12__purecall(v41, v35);
    ((struct class_146630f80 *)((struct class_146630f80 *)&self->f0x10_64))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

void sub_1445830c0(struct s_144582d00_0 *a1)
{
    sub_144582d00(a1); return;
}
