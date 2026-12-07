#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b77a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/system/system_140b604b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/network/network_140de8b70.h"
#include "americas/src/sub_story/game/audio/audio_141cc32f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145f1ad20.h"

uint64_t class_146634ce0::vf59(uint8_t a2)
{
    struct s_1445b77a0_33 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9;
    void *v5;

    sub_140d07d00(((struct class_146635500 *)(this)), a2);
    v1 = ((struct s_140b604b0_33 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2 == 0) {
        v3 = v1->f0x52d0_32;
        v2 = this->f0xb8_32;
        if ((uint8_t)((v3 >> 11) & 1) == (uint8_t)((v2 & 8) >> 3)) {
            return v3;
        }
        if (__builtin_expect(!!((v3 >> 11) & 1), 1)) {
            v4 = v2 | 8;
            v5 = ((char *)((void *)this)) + 184;
        } else {
            v6 = v2;
            v5 = ((char *)((void *)this)) + 184;
            v4 = v6 & 0xfffffff7;
        }
    } else {
        v7 = this->f0xb8_32;
        if (((uint8_t)v7 & 8) == 0) {
            return (uint64_t)v1;
        }
        v8 = v7;
        v5 = ((char *)((void *)this)) + 184;
        v4 = v8 & 0xfffffff7;
    }
    this->f0xb8_32 = v4;
    v9 = (uint32_t)this->vf105((v4 & 0x600000) == 0x200000);
    if (v9 == -1) {
        *(uint32_u *)v5 = v4 | 0x400000;
    } else if (v9 == 1) {
        sub_14518ab40(((struct class_14663d2d0 *)(this)));
    }
    v1 = (struct s_1445b77a0_33 *)this->f0x38_64;
    if (v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 184) & 8) == 0) {
        return this->vt->vf106(this);
    }
    return (uint64_t)v1;
}

void *class_146634ce0::vf63(uint64_t a2, void *a3)
{
    uint64_t v1, v3, v8, v9, v10, v12;
    uint32_t v2, v18;
    void *v4, *v5, *v7, *v14, *v20;
    uint128_t v6, v13, v15, v16;
    uint8_t v11, v17;
    bool v19;
    uint8_t local_d8[112];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = this->f0x168_32;
    v3 = v1 + 40;
    *(uint64_u *)v3 = a2;
    v4 = ((char *)((void *)this)) + ((uint32_t)sub_141cc32f0(v2) << 5);
    v5 = ((char *)(v4)) + 240;
    if (*(uint64_u *)v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((char *)(v4)) + 232;
        v9 = v1 + 64;
        v8 = v1 + 48;
        v10 = 0;
        v11 = 0;
        v6 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(*(uint64_u *)v7 + v10);
            *(v256_t *)v9 = *(v256_u *)a3;
            sub_1445b8fb0(((void *)(v8)), ((void *)(v9)), v14);
            v15 = *(uint128_t *)v8;
            v16 = v_shuffle64x2(v15, v15, 1, 2);
            v17 = (uint8_t)(v_fcmp_oeq32x4(v16, v15) >> 32) & (!f32_lessgreater(as_f32((uint32_t)v16), as_f32((uint32_t)v15)) & !f32_unordered(as_f32((uint32_t)v16), as_f32((uint32_t)v15)));
            v18 = (v17 ^ 1) | v11;
            v19 = v17 != 0;
            if (__builtin_expect(!!(!v19), 0)) {
                v13 = v15;
            }
            if (v19 || (v11 & 1) == 0) {
                v6 = v13;
            } else {
                v18 = 1;
                v6 = v_select32x4(v_fcmp_olt32x4(v15, v6), v_shuffle32x4(v6, v15, 4, 5, 2, 3), v_shuffle32x4(v15, v6, 4, 5, 2, 3));
            }
            v12 = v12 + 1;
            v10 = v10 + 16;
            v11 = v18;
            v13 = v6;
        } while (v12 < *(uint64_u *)v5);
    }
    v20 = *(ptr_u *)v3;
    *(uint128_t *)v20 = v6;
    return v20;
}

void *class_146634ce0::vf64(uint64_t a2, void *a3)
{
    uint64_t v1, v3, v8, v9, v10, v12;
    uint32_t v2, v18;
    void *v4, *v5, *v7, *v14, *v20;
    uint128_t v6, v13, v15, v16;
    uint8_t v11, v17;
    bool v19;
    uint8_t local_d8[112];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = this->f0x168_32;
    v3 = v1 + 40;
    *(uint64_u *)v3 = a2;
    v4 = ((char *)((void *)this)) + ((uint32_t)sub_141cc32f0(v2) << 5);
    v5 = ((char *)(v4)) + 240;
    if (*(uint64_u *)v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((char *)(v4)) + 232;
        v9 = v1 + 64;
        v8 = v1 + 48;
        v10 = 0;
        v11 = 0;
        v6 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(*(uint64_u *)v7 + v10);
            *(v256_t *)v9 = *(v256_u *)a3;
            sub_1445b92b0(((void *)(v8)), ((void *)(v9)), v14);
            v15 = *(uint128_t *)v8;
            v16 = v_shuffle64x2(v15, v15, 1, 2);
            v17 = (uint8_t)(v_fcmp_oeq32x4(v16, v15) >> 32) & (!f32_lessgreater(as_f32((uint32_t)v16), as_f32((uint32_t)v15)) & !f32_unordered(as_f32((uint32_t)v16), as_f32((uint32_t)v15)));
            v18 = (v17 ^ 1) | v11;
            v19 = v17 != 0;
            if (__builtin_expect(!!(!v19), 0)) {
                v13 = v15;
            }
            if (v19 || (v11 & 1) == 0) {
                v6 = v13;
            } else {
                v18 = 1;
                v6 = v_select32x4(v_fcmp_olt32x4(v15, v6), v_shuffle32x4(v6, v15, 4, 5, 2, 3), v_shuffle32x4(v15, v6, 4, 5, 2, 3));
            }
            v12 = v12 + 1;
            v10 = v10 + 16;
            v11 = v18;
            v13 = v6;
        } while (v12 < *(uint64_u *)v5);
    }
    v20 = *(ptr_u *)v3;
    *(uint128_t *)v20 = v6;
    return v20;
}

int8_t class_146634ce0::vf65(struct s_140089a50_32 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19;
    uint8_t v2;
    float v5, v6;
    void *v11, *v17;
    uint8_t local_f8[184];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    if ((this->f0xb9_8 & 8) != 0) {
        return 0;
    }
    v2 = (uint8_t)a3 & 2;
    if (v2 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   == 0) {
            return 0;
        }
    }
    if ((this->f0x6a_8 & 1) == 0) {
        v3 = v1 + 64;
        sub_14538eaf0(((struct s_140185980_3 *)(v3)));
        v4 = v1 + 48;
        this->vt->vf63(this, v4, v3);
        v5 = a2->f0x0_f32;
        if (!(*(float_u *)(v1 + 56) >= v5) || !(v5 >= *(float_u *)v4)) {
            return 0;
        }
        v6 = a2->f0x4_f32;
        if (!(*(float_u *)(v1 + 60) >= v6) || !(v6 >= *(float_u *)(v1 + 52))) {
            return 0;
        }
        if (((uint8_t)a3 & 1) == 0) {
            return 1;
        }
    }
    v7 = this->f0x150_64;
    if (v7 == 0) {
        return 0;
    }
    v8 = v1 + 64;
    if (v2 != 0) {
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(this->f0x148_64 + v9);
            if (v11 == NULL) goto continue_b19;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 60))(v11)   != 0) {
                v12 = VCALL(v11, 3)(v11);
                v13 = v1 + 128;
                *(v256_t *)v13 = *(v256_u *)v12;
                sub_1445b22f0(((void *)(v13)), ((struct s_140008a30_3 *)(v8)), a2);
                v14 = VCALL(v11, 65)(v11, v8, a3);
                if ((uint8_t)v14 != 0) {
                    return 1;
                }
            }
        continue_b19:
            v10 = v10 + 1;
            if (v10 >= this->f0x150_64) {
                return 0;
            }
            v9 = v9 + 16;
        }
    } else {
        v15 = 0;
        v16 = 0;
    }
    do {
        v17 = *(ptr_u *)(this->f0x148_64 + v15);
        if (v17 == NULL) goto continue_b14;
        v18 = VCALL(v17, 3)(v17);
        v19 = v1 + 96;
        *(v256_t *)v19 = *(v256_u *)v18;
        sub_1445b22f0(((void *)(v19)), ((struct s_140008a30_3 *)(v8)), a2);
        v14 = VCALL(v17, 65)(v17, v8, a3);
        if ((uint8_t)v14 != 0) {
            return 1;
        }
        v7 = this->f0x150_64;
    continue_b14:
        v16 = v16 + 1;
        v15 = v15 + 16;
    } while (v16 < v7);
    return 0;
}

int32_t class_146634ce0::vf66(struct s_140089a50_32 *a2, struct s_1445b7cc0_2 *a3)
{
    uint64_t v1, v2, v3;
    struct s_1445b7cc0_33 *v4;
    uint64_t local_48;
    uint8_t local_40[8];

    a3->f0x0_64 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   == 0) {
        return 2;
    }
    if (a3->f0x10_64 == (uint64_t)this) {
        return 2;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf87)(this, *(uint64_u *)(this->f0x20_64 + 16), a3->f0x20_32)   == 0) {
        return 2;
    }
    if ((uint8_t)sub_1445b9200(((struct class_1466357b0 *)(this)), ((struct s_140094bc0_1 *)(&local_48)), a2) == 0) {
        return 2;
    }
    v1 = this->f0x150_64;
    if (v1 == 0) {
        a3->f0x8_64 = local_48;
        return 3;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x148_64 + v2)));
        if (v4 == NULL) goto continue_b9;
        sub_1445b2130(v4, ((struct s_140008a30_3 *)(local_40)), ((struct s_140089a50_32 *)(&local_48)), 1);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 65))(v4, local_40, 1)   != 0) {
            a3->f0x0_64 = (uint64_t)this;
            return 1;
        }
        v1 = this->f0x150_64;
    continue_b9:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v1);
    a3->f0x8_64 = local_48;
    return 3;
}

uint64_t class_146634ce0::vf72()
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15;
    void *v4, *v8, *v12, *v16;

    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0xc0_8 = 0;
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0xe8_64 + v2);
            if (v4 != NULL) {
                VCALL(v4, 72)(v4);
                v1 = this->f0xf0_64;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v1);
    }
    v5 = this->f0x110_64;
    if (v5 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x108_64 + v6);
            if (v8 != NULL) {
                VCALL(v8, 72)(v8);
                v5 = this->f0x110_64;
            }
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < v5);
    }
    v9 = this->f0x130_64;
    if (v9 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(this->f0x128_64 + v10);
            if (v12 != NULL) {
                VCALL(v12, 72)(v12);
                v9 = this->f0x130_64;
            }
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < v9);
    }
    v13 = this->f0x150_64;
    if (v13 == 0) {
        return v13;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(this->f0x148_64 + v14);
        if (v16 != NULL) {
            VCALL(v16, 72)(v16);
            v13 = this->f0x150_64;
        }
        v15 = v15 + 1;
        v14 = v14 + 16;
    } while (v15 < v13);
    return v13;
}

void class_146634ce0::vf73(uint8_t a2)
{
    uint8_t v1;
    void *v2, *v3;
    uint8_t local_14[20];

    if (a2 != 0) {
        v1 = this->f0x6d_8;
        if (v1 != 0) {
            v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
            v3 = (void *)VCALL(v2, 3)(v2);
            *(uint32_u *)local_14 = 2;
            *(uint64_u *)&local_14[4] = 0;
            *(uint8_t *)&local_14[12] = 0;
            *(uint32_u *)&local_14[16] = 0xff00;
            VCALL(v3, 8)(v3, local_14);
        }
    }
    return;
}

uint64_t class_146634ce0::vf75()
{
    ((struct class_146636050 *)((struct class_146636050 *)this))->vf75();
    return sub_1445b91d0(((struct class_14663d2d0 *)(this)));
}

uint64_t class_146634ce0::vf77()
{
    this->f0x6b_8 = this->f0x6b_8 | 0x10;
    sub_1445b9020(this, 0);
    sub_1445b9020(this, 1);
    sub_1445b9020(this, 2);
    sub_1445b9020(this, 3);
    return ((struct class_146636050 *)((struct class_146636050 *)this))->vf77();
}

uint64_t class_146634ce0::vf81(uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15;
    void *v4, *v8, *v12, *v16;

    this->f0xb8_32 = (((uint32_t)(uint8_t)a2 & 0xf) << 16) | (this->f0xb8_32 & 0xfff0ffff);
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0xe8_64 + v2);
            if (v4 != NULL) {
                VCALL(v4, 81)(v4, a2);
                v1 = this->f0xf0_64;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v1);
    }
    v5 = this->f0x110_64;
    if (v5 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x108_64 + v6);
            if (v8 != NULL) {
                VCALL(v8, 81)(v8, a2);
                v5 = this->f0x110_64;
            }
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < v5);
    }
    v9 = this->f0x130_64;
    if (v9 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(this->f0x128_64 + v10);
            if (v12 != NULL) {
                VCALL(v12, 81)(v12, a2);
                v9 = this->f0x130_64;
            }
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < v9);
    }
    v13 = this->f0x150_64;
    if (v13 == 0) {
        return v13;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(this->f0x148_64 + v14);
        if (v16 != NULL) {
            VCALL(v16, 81)(v16, a2);
            v13 = this->f0x150_64;
        }
        v15 = v15 + 1;
        v14 = v14 + 16;
    } while (v15 < v13);
    return v13;
}

void class_146634ce0::vf93(uint8_t a2, uint32_t a3)
{
    uint8_t local_14[20];

    if (a3 == 2) {
        *(uint64_u *)local_14 = 8192;
        *(uint32_u *)&local_14[8] = 9;
        *(uint8_t *)&local_14[12] = 0;
        *(uint8_t *)&local_14[16] = 0;
        *(uint16_u *)&local_14[18] = 0;
        *(uint8_t *)&local_14[17] = a2;
        this->vt->vf102(this, local_14);
    }
    return;
}

int8_t class_146634ce0::vf94(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint8_t v2;
    uint8_t local_14[20];

    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    v2 = *(uint8_t *)(((char *)(v1)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v1)) + a3 + 0x52a4) * 3) << 5) + 0x4cf0);
    if (v2 == 1) {
        *(uint64_u *)local_14 = 0x4000;
        *(uint32_u *)&local_14[8] = 9;
        *(uint8_t *)&local_14[12] = 0;
        *(uint8_t *)&local_14[16] = 0;
        *(uint16_u *)&local_14[18] = 0;
        *(uint8_t *)&local_14[17] = a3;
        this->vt->vf102(this, local_14);
    }
    return 1;
}

void *class_146634ce0::vf95(void *a2)
{
    uint128_t v1, v4, v7, v10, v13;
    float v2, v5, v8, v11;
    bool v3, v6, v9, v12;
    uint8_t local_58[16];
    uint8_t local_48[40];

    sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
    sub_1445b8ea0(this, local_58, local_48, 3);
    v1 = *(uint128_t *)local_58;
    v2 = *(float_u *)&local_58[8];
    v3 = f32_unordered(v2, as_f32((uint32_t)v1));
    if (__builtin_expect(!!(f32_lessgreater(v2, as_f32((uint32_t)v1)) || v3), 0)) {
        *(uint128_t *)a2 = v1;
        return a2;
    }
    v4 = *(uint32_u *)&local_58[12];
    if (((uint8_t)(v_fcmp_oeq32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1) >> 32) & 1) == 0) {
        *(uint128_t *)a2 = v1;
        return a2;
    }
    sub_1445b8ea0(this, local_58, local_48, 2);
    v1 = *(uint128_t *)local_58;
    v5 = *(float_u *)&local_58[8];
    v6 = f32_unordered(v5, as_f32((uint32_t)v1));
    if (f32_lessgreater(v5, as_f32((uint32_t)v1)) || v6 || (v7 = *(uint32_u *)&local_58[12], ((uint8_t)(v_fcmp_oeq32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1) >> 32) & 1) == 0)) {
        *(uint128_t *)a2 = v1;
        return a2;
    }
    sub_1445b8ea0(this, local_58, local_48, 1);
    v1 = *(uint128_t *)local_58;
    v8 = *(float_u *)&local_58[8];
    v9 = f32_unordered(v8, as_f32((uint32_t)v1));
    if (f32_lessgreater(v8, as_f32((uint32_t)v1)) || v9 || (v10 = *(uint32_u *)&local_58[12], ((uint8_t)(v_fcmp_oeq32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1) >> 32) & 1) == 0)) {
        *(uint128_t *)a2 = v1;
        return a2;
    }
    sub_1445b8ea0(this, local_58, local_48, 0);
    v1 = *(uint128_t *)local_58;
    v11 = *(float_u *)&local_58[8];
    v12 = f32_unordered(v11, as_f32((uint32_t)v1));
    if (!f32_lessgreater(v11, as_f32((uint32_t)v1)) && !v12) {
        v13 = *(uint32_u *)&local_58[12];
        if (((uint8_t)(v_fcmp_oeq32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v1) >> 32) & 1) != 0) {
            this->vt->vf63(this, a2, local_48);
            return a2;
        }
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

int8_t class_146634ce0::vf98(struct s_1445b8300_1 *a2, struct s_140132610_33 *a3)
{
    uint8_t v1, v5, v13, v14;
    uint64_t v2, v6, v11;
    void *v3, *v4;
    uint32_t v7, v8, v9, v12;
    struct s_1445b8300_33 *v10;
    uint8_t local_44[20];

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v4 = (void *)VCALL(v3, 3)(v3);
        VCALL(v4, 24)(v4, a2, a3,   &v2);
    }
    if (a2->f0x0_32 != 64) {
        return 1;
    }
    if ((a3->f0x2_8 & 1) == 0) {
        v5 = a2->f0xc_8;
        if (v5 != 0) {
            v6 = (v2 & 0xffffffffffffff00) | v5;
        } else {
            v7 = a2->f0x4_32;
            if (v7 - 32 < 96) {
                v6 = v7;
            } else {
                v8 = a2->f0x8_32;
                if (v8 < 32) {
                    v6 = 0;
                } else {
                    v6 = sub_1445b8e40(v8, a2->f0x12_8);
                }
            }
        }
        v9 = a2->f0x8_32;
        *(uint64_u *)local_44 = 0x20000;
        *(uint32_u *)&local_44[8] = v9;
        *(uint8_t *)&local_44[12] = v6;
        *(uint32_u *)&local_44[16] = 0;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf102)(this, local_44)   != 0) {
            a3->f0x2_8 = a3->f0x2_8 | 1;
        }
    }
    v10 = ((struct s_1445b8300_33 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    v11 = (uint64_t)v10 + (uint32_t)(int8_t)a2->f0x11_8 + 0x52a4;
    if ((uint8_t)sub_145f1ad20(((struct s_145f1ad20_0 *)(((char *)((void *)v10)) + ((uint32_t)((uint64_t)*(uint8_t *)v11 * 3) << 5) + 0x4ca0)), ((struct class_146636050 *)(this))) == 0) {
        return 1;
    }
    if (*(uint8_t *)(((char *)((void *)v10)) + 0x4ca0 + ((uint32_t)((uint64_t)*(uint8_t *)v11 * 3) << 5) + 80) != 1) {
        return 1;
    }
    v12 = a2->f0x8_32;
    if (v12 == 32 || v12 == 13) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf90)(this, __noarg)   == 0) {
            if ((v10->f0x52d0_32 & 0xc000000) != 0x4000000) {
                return 1;
            }
        }
        v13 = a2->f0x11_8;
        *(uint64_u *)local_44 = 1024;
        *(uint32_u *)&local_44[8] = 13;
        *(uint8_t *)&local_44[12] = 0;
        *(uint8_t *)&local_44[16] = 0;
        *(uint16_u *)&local_44[18] = 0;
        *(uint8_t *)&local_44[17] = v13;
        this->vt->vf102(this, local_44);
        this->f0x8_32 = this->f0x8_32 + 1;
        VCALL(v10, 22)(v10, 0.0, 0, 1);
        v14 = a2->f0x11_8;
        *(uint64_u *)local_44 = 2048;
        *(uint32_u *)&local_44[8] = 13;
        *(uint8_t *)&local_44[12] = 0;
        *(uint8_t *)&local_44[16] = 0;
        *(uint16_u *)&local_44[18] = 0;
        *(uint8_t *)&local_44[17] = v14;
        this->vt->vf102(this, local_44);
        sub_145189ef0(((struct class_14663d2d0 *)(this)));
    }
    return 1;
}

uint64_t class_146634ce0::vf101(struct s_1445b5d80_1 *a2)
{
    if (a2->f0x0_32 == 8) {
        sub_1445b6280(this, (uint32_t)(int8_t)a2->f0x11_8);
    }
    return this->vt->vf74(this);
}

uint64_t class_146634ce0::vf102(struct s_1445b8510_1 *a2)
{
    uint8_t v1, v6;
    uint64_t v2;
    int32_t v3;
    uint32_t v4, v5;
    void *v7, *v8;

    if (((uint32_t)this->f0x6a_16 & 0x1010) != 0 || (int32_t)this->f0x2c_32 < -1) {
        return 0;
    }
    if (a2->f0x10_8 == 0) {
        v1 = a2->f0x11_8;
        v2 = v1 < 6 ? *(uint64_u *)(this->f0x20_64 + 16) + (uint64_t)(uint32_t)(int8_t)v1 * 80 + 8696 : 0;
        v3 = a2->f0x0_32;
        if (v3 < 4096) {
            if (__builtin_expect(!!(v3 > 1023), 0)) {
                if (v3 == 1024) {
                    this->f0x168_32 = 1;
                } else if (v3 == 2048) {
                    this->f0x168_32 = 2;
                }
            } else if (v3 == 16) {
                this->f0x168_32 = 1;
            } else if (v3 == 32) {
                this->f0x168_32 = 2;
            }
        } else if (v3 < 16384) {
            if (v3 == 4096) {
                this->f0x168_32 = 0;
            } else if (v3 == 8192) {
                if ((this->f0xb9_8 & 0x40) == 0 || (*(uint8_t *)(v2 + 52) & 1) == 0) {
                    if ((*(uint8_t *)(v2 + 48) & 1) != 0) {
                        return 0;
                    }
                    this->f0x168_32 = 2;
                } else {
                    this->f0x168_32 = 1;
                }
            }
        } else if (v3 == 65536) {
            if ((this->f0xb9_8 & 0x40) != 0) {
                this->f0x168_32 = 0;
            } else {
                this->f0x168_32 = 2;
            }
        } else if (v3 == 32768) {
            this->f0x168_32 = 1;
        } else if (v3 == 16384) {
            this->f0x168_32 = 0;
        }
        sub_1445b8df0(this);
    }
    v4 = *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x52d0) & 0x30000000;
    if (v4 == 0x10000000) {
        v5 = a2->f0x0_32;
        if ((v5 == 8192 || v5 == 0x4000) && a2->f0x8_32 != 0) {
            return 0;
        }
    }
    v6 = this->f0x6d_8;
    if (v6 != 0) {
        v7 = ((char *)((void *)this)) + ((uint64_t)v6 << 2);
        v8 = (void *)VCALL(v7, 3)(v7, a2, v4);
        return VCALL(v8, 23)(v8, a2);
    }
    return 0;
}

int32_t class_146634ce0::vf105(uint8_t a2)
{
    uint32_t v1;

    v1 = -(uint32_t)a2;
    return (this->f0xb8_8 & 0xc) != 0 ? v1 : (((uint8_t)this->f0x6a_16 & 0x40) != 0 ? v1 : (uint32_t)(a2 ^ 1));
}

void class_146634ce0::vf106()
{
    uint32_t v1, v5, v9, v13, v17;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15;
    struct s_1445b86b0_33 *v4;
    struct s_1445b86b0_34 *v8;
    struct s_1445b86b0_35 *v12;
    struct s_1445b86b0_36 *v16;

    if (*(uint64_u *)(this->f0x20_64 + 16) == 0) {
        return;
    }
    v1 = this->f0xb8_32;
    if (this->f0xf0_64 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0xe8_64 + v2)));
            if (v4 == NULL || (int8_t)v4->f0x6a_8 > -1) goto continue_b7;
            v4->f0xb8_32 = (v4->f0xb8_32 & 0xfffffff7) | ((this->f0xb8_32 | v1) & 8);
            VCALL(v4, 106)(v4);
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 105))(v4, (v4->f0xb8_32 & 0x600000) == 0x200000);
            if (__builtin_expect(!!(v5 == 1), 0)) {
                sub_14518ab40(v4);
            } else if (v5 == -1) {
                v4->f0xba_8 = v4->f0xba_8 | 0x40;
            }
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < this->f0xf0_64);
    }
    if (this->f0x110_64 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x108_64 + v6)));
            if (v8 == NULL || (int8_t)v8->f0x6a_8 > -1) goto continue_b17;
            v8->f0xb8_32 = (v8->f0xb8_32 & 0xfffffff7) | ((this->f0xb8_32 | v1) & 8);
            VCALL(v8, 106)(v8);
            v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 105))(v8, (v8->f0xb8_32 & 0x600000) == 0x200000);
            if (__builtin_expect(!!(v9 == 1), 0)) {
                sub_14518ab40(v8);
            } else if (v9 == -1) {
                v8->f0xba_8 = v8->f0xba_8 | 0x40;
            }
        continue_b17:
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < this->f0x110_64);
    }
    if (this->f0x130_64 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x128_64 + v10)));
            if (v12 == NULL || (int8_t)v12->f0x6a_8 > -1) goto continue_b27;
            v12->f0xb8_32 = (v12->f0xb8_32 & 0xfffffff7) | ((this->f0xb8_32 | v1) & 8);
            VCALL(v12, 106)(v12);
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 105))(v12, (v12->f0xb8_32 & 0x600000) == 0x200000);
            if (__builtin_expect(!!(v13 == 1), 1)) {
                sub_14518ab40(v12);
            } else if (v13 == -1) {
                v12->f0xba_8 = v12->f0xba_8 | 0x40;
            }
        continue_b27:
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < this->f0x130_64);
    }
    if (this->f0x150_64 == 0) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x148_64 + v14)));
        if (v16 == NULL || (int8_t)v16->f0x6a_8 > -1) goto continue_b37;
        v16->f0xb8_32 = (v16->f0xb8_32 & 0xfffffff7) | ((this->f0xb8_32 | v1) & 8);
        VCALL(v16, 106)(v16);
        v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 105))(v16, (v16->f0xb8_32 & 0x600000) == 0x200000);
        if (__builtin_expect(!!(v17 == 1), 0)) {
            sub_14518ab40(v16);
        } else if (v17 == -1) {
            v16->f0xba_8 = v16->f0xba_8 | 0x40;
        }
    continue_b37:
        v15 = v15 + 1;
        v14 = v14 + 16;
    } while (v15 < this->f0x150_64);
    return;
}

void class_146634ce0::vf107()
{
    uint32_t v1, v5, v9, v13, v17;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15;
    struct s_1445b8970_33 *v4;
    struct s_1445b8970_34 *v8;
    struct s_1445b8970_35 *v12;
    struct s_1445b8970_36 *v16;

    if (*(uint64_u *)(this->f0x20_64 + 16) == 0) {
        return;
    }
    v1 = this->f0xb8_32;
    if (this->f0xf0_64 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0xe8_64 + v2)));
            if (v4 == NULL || (int8_t)v4->f0x6a_8 > -1) goto continue_b7;
            v4->f0xb8_32 = (v4->f0xb8_32 & 0xfffffffb) | ((this->f0xb8_32 | v1) & 4);
            VCALL(v4, 107)(v4);
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 105))(v4, (v4->f0xb8_32 & 0x600000) == 0x200000);
            if (__builtin_expect(!!(v5 == 1), 0)) {
                sub_14518ab40(v4);
            } else if (v5 == -1) {
                v4->f0xba_8 = v4->f0xba_8 | 0x40;
            }
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < this->f0xf0_64);
    }
    if (this->f0x110_64 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x108_64 + v6)));
            if (v8 == NULL || (int8_t)v8->f0x6a_8 > -1) goto continue_b17;
            v8->f0xb8_32 = (v8->f0xb8_32 & 0xfffffffb) | ((this->f0xb8_32 | v1) & 4);
            VCALL(v8, 107)(v8);
            v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 105))(v8, (v8->f0xb8_32 & 0x600000) == 0x200000);
            if (__builtin_expect(!!(v9 == 1), 0)) {
                sub_14518ab40(v8);
            } else if (v9 == -1) {
                v8->f0xba_8 = v8->f0xba_8 | 0x40;
            }
        continue_b17:
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < this->f0x110_64);
    }
    if (this->f0x130_64 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x128_64 + v10)));
            if (v12 == NULL || (int8_t)v12->f0x6a_8 > -1) goto continue_b27;
            v12->f0xb8_32 = (v12->f0xb8_32 & 0xfffffffb) | ((this->f0xb8_32 | v1) & 4);
            VCALL(v12, 107)(v12);
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 105))(v12, (v12->f0xb8_32 & 0x600000) == 0x200000);
            if (__builtin_expect(!!(v13 == 1), 1)) {
                sub_14518ab40(v12);
            } else if (v13 == -1) {
                v12->f0xba_8 = v12->f0xba_8 | 0x40;
            }
        continue_b27:
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < this->f0x130_64);
    }
    if (this->f0x150_64 == 0) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x148_64 + v14)));
        if (v16 == NULL || (int8_t)v16->f0x6a_8 > -1) goto continue_b37;
        v16->f0xb8_32 = (v16->f0xb8_32 & 0xfffffffb) | ((this->f0xb8_32 | v1) & 4);
        VCALL(v16, 107)(v16);
        v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 105))(v16, (v16->f0xb8_32 & 0x600000) == 0x200000);
        if (__builtin_expect(!!(v17 == 1), 0)) {
            sub_14518ab40(v16);
        } else if (v17 == -1) {
            v16->f0xba_8 = v16->f0xba_8 | 0x40;
        }
    continue_b37:
        v15 = v15 + 1;
        v14 = v14 + 16;
    } while (v15 < this->f0x150_64);
    return;
}

uint64_t class_146634ce0::vf119(void *a2)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v11, v13, v14, v15, v17, v19, v20, v21, v23;
    struct s_1445b8c30_32 *v4;
    struct s_145189ef0_0 *v6;
    struct s_1445b8c30_33 *v10;
    struct s_145189ef0_0 *v12;
    struct s_1445b8c30_34 *v16;
    struct s_145189ef0_0 *v18;
    struct s_1445b8c30_35 *v22;
    struct s_145189ef0_0 *v24;

    v1 = this->f0xf0_64;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((struct s_1445b8c30_32 *)(*(ptr_u *)(this->f0xe8_64 + v2)));
            if (v4 == NULL) goto continue_b9;
            if ((int8_t)v4->f0x6a_8 >= 0) {
                v4 = NULL;
            }
            if (v4 != a2) goto continue_b9;
            VCALL(v4, 77)(v4);
            v5 = this->f0xe8_64 + v2;
            v6 = ((struct class_14663d2d0 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_145189ef0(v6);
            }
            *(uint64_u *)v5 = 0;
            v1 = this->f0xf0_64;
        continue_b9:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v1);
    }
    v7 = this->f0x110_64;
    if (v7 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1445b8c30_32 *)(*(ptr_u *)(this->f0x108_64 + v8)));
            if (v10 == NULL) goto continue_b19;
            if ((int8_t)v10->f0x6a_8 >= 0) {
                v10 = NULL;
            }
            if (v10 != a2) goto continue_b19;
            VCALL(v10, 77)(v10);
            v11 = this->f0x108_64 + v8;
            v12 = ((struct class_14663d2d0 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_145189ef0(v12);
            }
            *(uint64_u *)v11 = 0;
            v7 = this->f0x110_64;
        continue_b19:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v7);
    }
    v13 = this->f0x130_64;
    if (v13 != 0) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = ((struct s_1445b8c30_32 *)(*(ptr_u *)(this->f0x128_64 + v14)));
            if (v16 == NULL) goto continue_b29;
            if ((int8_t)v16->f0x6a_8 >= 0) {
                v16 = NULL;
            }
            if (v16 != a2) goto continue_b29;
            VCALL(v16, 77)(v16);
            v17 = this->f0x128_64 + v14;
            v18 = ((struct class_14663d2d0 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_145189ef0(v18);
            }
            *(uint64_u *)v17 = 0;
            v13 = this->f0x130_64;
        continue_b29:
            v15 = v15 + 1;
            v14 = v14 + 16;
        } while (v15 < v13);
    }
    v19 = this->f0x150_64;
    if (v19 == 0) {
        return v19;
    }
    v20 = 0;
    v21 = 0;
    do {
        v22 = ((struct s_1445b8c30_32 *)(*(ptr_u *)(this->f0x148_64 + v20)));
        if (v22 == NULL) goto continue_b39;
        if ((int8_t)v22->f0x6a_8 >= 0) {
            v22 = NULL;
        }
        if (v22 != a2) goto continue_b39;
        VCALL(v22, 77)(v22);
        v23 = this->f0x148_64 + v20;
        v24 = ((struct class_14663d2d0 *)(*(ptr_u *)v23));
        if (v24 != NULL) {
            sub_145189ef0(v24);
        }
        *(uint64_u *)v23 = 0;
        v19 = this->f0x150_64;
    continue_b39:
        v21 = v21 + 1;
        v20 = v20 + 16;
    } while (v21 < v19);
    return v19;
}

void sub_1445b8df0(struct class_146634ce0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (__builtin_expect(!!(v1 == 0 || (a1->f0xb8_8 & 0x10) == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 3)(v2);
    VCALL(v3, 25)(v3, a1->f0x168_32); return;
}

int8_t sub_1445b8e40(uint64_t a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = ((a2 & 8) >> 3) ^ a2;
    v2 = a1 - 32;
    if (__builtin_expect(!!(v2 > 79), 0)) {
        v3 = (uint32_t)a1 - 186;
        if (__builtin_expect(!!(v3 > 36), 0)) {
            return 0;
        }
        if ((v1 & 1) == 0) {
            v4 = (uint64_t)";=,-./`";
            v5 = v3;
        } else {
            v4 = (uint64_t)":+<_>\?~";
            v5 = v3;
        }
    } else if ((v1 & 1) == 0) {
        v4 = (uint64_t)&g_146635f50;
        v5 = v2;
    } else {
        v4 = (uint64_t)&g_146635fa0;
        v5 = v2;
    }
    return *(uint8_t *)(v4 + v5);
}

void sub_1445b8ea0(struct class_146634ce0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v8, v9;
    void *v2, *v3, *v5, *v10;
    uint128_t v4, v11, v14, v15;
    float v12;
    bool v13, v16;
    uint8_t local_b8[96];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = ((char *)((void *)a1)) + ((uint64_t)a4 << 5);
    v3 = ((char *)(v2)) + 240;
    if (*(uint64_u *)v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((char *)(v2)) + 232;
        v6 = v1 + 48;
        v7 = v1 + 64;
        v8 = 0;
        v4 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(*(uint64_u *)v5 + v8);
            *(v256_t *)v7 = *(v256_u *)a3;
            sub_1445b8fb0(((void *)(v6)), ((void *)(v7)), v10);
            v11 = *(uint128_t *)v6;
            v12 = *(float_u *)(v1 + 56);
            v13 = f32_unordered(v12, as_f32((uint32_t)v11));
            if (__builtin_expect(!!(!f32_lessgreater(v12, as_f32((uint32_t)v11)) && !v13), 0)) {
                v14 = *(uint32_u *)(v1 + 60);
                if (((uint8_t)(v_fcmp_oeq32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v11) >> 32) & 1) != 0) goto continue_b10;
            }
            v15 = v_shuffle64x2(v4, v4, 1, 2);
            v16 = f32_unordered(as_f32((uint32_t)v15), as_f32((uint32_t)v4));
            if (!f32_lessgreater(as_f32((uint32_t)v15), as_f32((uint32_t)v4)) && !v16) {
                if (((uint8_t)(v_fcmp_oeq32x4(v15, v4) >> 32) & 1) != 0) {
                    v4 = v11;
                    goto continue_b10;
                }
            }
            v4 = v_select32x4(v_fcmp_olt32x4(v11, v4), v_shuffle32x4(v4, v11, 4, 5, 2, 3), v_shuffle32x4(v11, v4, 4, 5, 2, 3));
        continue_b10:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < *(uint64_u *)v3);
    }
    *(uint128_t *)a2 = v4;
    return;
}

void sub_1445b8fb0(void *a1, void *a2, void *a3)
{
    v256_t v1;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = *(v256_t *)a2;
    *(uint128_t *)a1 = 0;
    if (a3 != NULL) {
        *(v256_u *)local_48 = v1;
        sub_14511e990(((struct s_140185980_3 *)(local_48)), ((struct s_14455fc50_35 *)(VCALL(a3, 3)(a3, 0.0))));
        VCALL(a3, 63)(a3, &local_58, local_48);
        *(uint128_t *)a1 = local_58;
    }
    return;
}

void sub_1445b9020(struct class_146634ce0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v10, *v12;
    uint64_t v4, v5, v7, v9, v13;
    struct s_1445b9020_32 *v6;
    struct s_145189ef0_0 *v8;
    struct s_145189ef0_0 *v11;
    struct class_14663bde0 *v14;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v2 = ((char *)(v1)) + 232;
    v3 = ((char *)(v1)) + 240;
    if (*(uint64_u *)v3 == 0) {
        *(uint64_u *)v3 = 0;
        sub_1445b9130(a1, a2); return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_1402be610_32 *)(*(ptr_u *)(*(uint64_u *)v2 + v4)));
        if (v6 != NULL && ((uint32_t)v6->f0x6a_16 & 0x80) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 76))(v6)   != 0) {
                VCALL(v6, 77)(v6);
            }
        }
        v7 = *(uint64_u *)v2 + v4;
        v8 = ((struct class_14663d2d0 *)(*(ptr_u *)v7));
        if (v8 != NULL) {
            sub_145189ef0(v8);
        }
        *(uint64_u *)v7 = 0;
        v5 = v5 + 1;
        v9 = *(uint64_u *)v3;
        v4 = v4 + 16;
    } while (v5 < v9);
    if (v9 == 0) {
        *(uint64_u *)v3 = 0;
        sub_1445b9130(a1, a2); return;
    }
    v10 = (void *)(*(uint64_u *)v2 + (v9 << 4) - 16);
    do {
        v11 = ((struct class_14663d2d0 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            sub_145189ef0(v11);
        }
        v10 = ((char *)(v10)) - 16;
        v9 = v9 - 1;
    } while (v9 != 0);
    v12 = ((char *)(v1)) + 248;
    if (*(uint64_u *)v12 >= 2) {
        v13 = *(uint64_u *)v2;
        if (v13 != 0) {
            v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v14->vt->vf12__purecall(v14, v13);
            *(uint64_u *)v2 = 0;
        }
        *(uint64_u *)v12 = 0;
    }
    *(uint64_u *)v3 = 0;
    sub_1445b9130(a1, a2); return;
}

void sub_1445b9130(struct class_146634ce0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    struct s_140d466f0_0 *v2;
    struct s_1445b9130_32 *v3;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 5) + 224;
    v2 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1445b9130_32 *)sub_145159620(v2);
    v4 = v3->f0x90_64;
    if (v4 == 0) {
        v5 = 0;
    } else if (((uint8_t)v4 & 1) != 0) {
        v5 = *(uint64_u *)((v4 & 0xfffffffffffffffe) + 8);
    } else {
        v5 = 2 - (uint64_t)(v3->f0x98_64 == 0);
    }
    sub_140d466f0(v2, 0, v5);
    if (*(uint64_u *)(*(uint64_u *)v1 + 48) != 0) {
        sub_140d466f0(((struct s_14025e3c0_34 *)(a1->vt->vf71(a1))), 0, 1); return;
    }
    return;
}

uint64_t sub_1445b91d0(struct s_1445b91d0_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 3)(v2);
    return VCALL(v3, 22)(v3);
}

int32_t sub_1445b9200(struct class_1466357b0 *a1, struct s_1445b9200_1 *a2, struct s_14538ddc0_2 *a3)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_1445b9200_32 *v2;
    uint64_t v3;
    uint128_t v4;
    uint64_t local_20;

    if (a1->f0x80_64 == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        sub_1445b2130(((struct class_14663d2d0 *)(a1)), ((struct s_140008a30_3 *)(a2)), a3, 1);
    } else {
        sub_1445b2130(((struct class_14663d2d0 *)(a1)), ((struct s_140008a30_3 *)(&local_20)), a3, 1);
        v2 = (struct s_1445b9200_32 *)a1->f0x80_64;
        v3 = local_20;
        v4 = *(uint128_t *)v2;
        a2->f0x0_64 = v_fadd32x4((uint128_t)v3, (uint128_t)v_fconvert64to32x2(v4));
        if (0.0f > as_f32((uint32_t)v3)) {
            return 0;
        }
        if (!(0.0f > as_f32((uint32_t)(v3 >> 32))) && !((double)as_f32((uint32_t)v3) > v2->f0x10_f64 - as_f64((uint64_t)v4))) {
            if (!((double)as_f32((uint32_t)(v3 >> 32)) > v2->f0x18_f64 - as_f64((uint64_t)v_shuffle64x2(v4, v4, 1, 2)))) {
                return ((uint64_t)&local_20 & 0xffffffffffffff00) | 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_1445b92b0(void *a1, void *a2, void *a3)
{
    v256_t v1;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = *(v256_t *)a2;
    *(uint128_t *)a1 = 0;
    if (a3 != NULL) {
        *(v256_u *)local_48 = v1;
        sub_14511e990(((struct s_140185980_3 *)(local_48)), ((struct s_14455fc50_35 *)(VCALL(a3, 3)(a3, 0.0))));
        VCALL(a3, 64)(a3, &local_58, local_48);
        *(uint128_t *)a1 = local_58;
    }
    return;
}
