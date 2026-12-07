#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426e96f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf400.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462137f0 *class_1462137f0::ctor(void *a2, void *a3, void *a4)
{
    struct class_1462137f0 *self = this;
    uint32_t v1, v3, v4, v6, v7, v9;
    struct s_1426e96f0_33 *v2;
    struct s_1426e96f0_34 *v5;
    struct s_1426e96f0_35 *v8;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)self))->ctor();
    self->vt = ((struct class_1462137f0_vtbl *)((void *)&g_1462137f0));
    self->f0xb8_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    self->f0xb8_32 = v1;
    self->f0xbc_32 = 0x1ffff;
    if (a4 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    self->f0xbc_32 = v4;
    self->f0xc0_32 = 0x1ffff;
    if (a2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    self->f0xc0_32 = v7;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    self->f0xc8_64 = (uint64_t)&self->f0xc8_64;
    self->f0xd0_32 = 0;
    self->f0xe0_32 = 0;
    self->f0xe4_8 = 0;
    self->f0xd8_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 232) = *(uint128_u *)&g_14ab767a0;
    self->f0xf8_64 = *(uint64_u *)&g_14ab767b0;
    self->f0x100_32 = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(((char *)((void *)self)) + 200)));
    self->f0x10_32 = 35;
    return self;
}

int32_t class_1462137f0::vf3()
{
    uint32_t v1, v3, v4, v6;
    struct s_1426e98c0_32 *v2;
    void *v5;
    struct s_1426e98c0_33 *v7;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        return 365;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 365;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 365;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = 365;
    } else {
        v7 = (struct s_1426e98c0_33 *)sub_144ef6380(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v7 != NULL) {
            if ((v7->f0x18_8 & 2) != 0) {
                return 241;
            }
        }
        v6 = 365;
    }
    return v6;
}

int8_t class_1462137f0::vf50(struct s_140001440_32 *a2, struct s_141188200_2 *a3)
{
    if ((uint8_t)sub_1426cf400(this, a2) != 0) {
        sub_141188200(((struct class_14620c0a0 *)(this)), a2, a3);
    }
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}

int32_t class_1462137f0::vf55(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v10;
    struct s_1426e9990_32 *v3;
    void *v6, *v11;
    uint64_t v7;
    struct s_1426e9990_33 *v9;
    struct s_1426e9990_34 *v12;

    if (a2 == NULL) {
        v1 = 55;
    } else {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            return 68;
        }
        v2 = this->f0xc0_32;
        if (v2 == 0x1ffff) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v7 = sub_144eb3780(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
        if (v7 == 0) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v8 = this->f0xbc_32;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((~v10 & v9->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
                    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
                }
            }
        }
        v11 = (void *)(v7 + 64);
        if (sub_14503f360(((struct s_1404e0980_0 *)(v11))) == 0) {
            v12 = (struct s_1426e9990_34 *)sub_144eb37f0(v11);
            if (v12 != NULL) {
                if ((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0) {
                    return 50;
                }
            }
        }
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v1;
}

void class_1462137f0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v15, v16, v18, v19, v22, v26, v27, v30, v31, v33, v34, v39,
        v43, v44, v47;
    struct s_1426e9ac0_33 *v2;
    struct s_1426e9ac0_32 *v3;
    uint64_t v7, v9, v23, v25, v36, v40, v42;
    struct s_1426e9ac0_38 *v8;
    uint8_t v13, v28, v45;
    struct s_1426e9ac0_37 *v14;
    struct s_1426e9ac0_34 *v17;
    void *v20, *v21, *v35, *v37;
    struct s_1426e9ac0_41 *v24;
    struct s_1426e9ac0_39 *v29;
    struct s_1426e9ac0_35 *v32;
    struct s_1426e9ac0_36 *v38;
    struct s_1426e9ac0_42 *v41;
    struct s_1426e9ac0_40 *v46;

    v1 = this->f0xc0_32;
    a3->f0x0_32 = 7;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1426e9ac0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a2->f0x130_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (v9 != (uint64_t)v2) {
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v12 = 0x1ffff;
        } else {
            v13 = v2->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x130_32 = v12;
    }
    v16 = this->f0xbc_32;
    if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
            v20 = (void *)v17->f0x0_64;
            if (v20 != NULL) {
                v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
                v22 = a2->f0x118_32;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v24 == NULL) {
                        v25 = 0;
                    } else {
                        v26 = v24->f0x30_32;
                        v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
                    }
                } else {
                    v25 = 0;
                }
                if (v25 != (uint64_t)v21) {
                    v28 = *(uint8_t *)(((char *)(v21)) + 48);
                    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                    v30 = (uint32_t)(((uint64_t)v21 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                    a2->f0x118_32 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                }
                sub_140886cc0(a3, ((struct s_1400016d0_33 *)(v21)));
                a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
                return;
            }
        }
    }
    v31 = this->f0xc0_32;
    if (v31 == 0x1ffff) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
        return;
    }
    v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v33 = v31 & 0x1ffff;
    v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
    if ((~v34 & v32->f0x30_32) != 0) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
        return;
    }
    if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
        return;
    }
    v35 = (void *)v32->f0x0_64;
    if (v35 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
        return;
    }
    v36 = sub_144eb3780(*(uint32_u *)(((char *)(v35)) + v33 * v32->f0x8_32 + 156));
    if (v36 == 0) {
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
        a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
        return;
    }
    v37 = (void *)(v36 + 64);
    v38 = (struct s_1426e9ac0_36 *)sub_14503f360(((struct s_1404e0980_0 *)(v37)));
    if (v38 == NULL) {
        v38 = (struct s_1426e9ac0_36 *)sub_144eb37f0(v37);
        if (v38 == NULL) {
            a2->f0xe3_8 = a2->f0xe3_8 | 8;
            a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
            return;
        }
    }
    v39 = a2->f0x118_32;
    v40 = (uint64_t)v39 & 0x1ffff;
    if (__builtin_expect(!!(v40 != 0x1ffff), 0)) {
        v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
        if (v41 == NULL) {
            v42 = 0;
        } else {
            v43 = v41->f0x30_32;
            v44 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
            v42 = (((v39 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) == 0 ? v41->f0x8_32 * (uint32_t)v40 + v41->f0x0_64 : 0;
        }
    } else {
        v42 = 0;
    }
    if (v42 == (uint64_t)v38) {
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
        a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
        return;
    }
    v45 = v38->f0x30_8;
    v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3))));
    v47 = (uint32_t)(((uint64_t)v38 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
    a2->f0x118_32 = (((uint32_t)v45 & 0x1f) << 17) | v47 | ((*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) << 5) & 0xffc00000);
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x47;
    return;
}

uint64_t class_1462137f0::sub_1426e9ec0()
{
    uint32_t v1, v3, v4;
    struct s_1426e9ec0_32 *v2;

    v1 = this->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

int32_t class_1462137f0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v12;
    struct s_1426e9f10_32 *v3;
    void *v4;
    struct s_1426e9f10_33 *v11;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 61;
    }
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 9;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return 161;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = (void *)v3->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 & 0x1ffff) << 2));
    v6 = v3->f0x30_32;
    if ((~v5 & v6) != 0) {
        return 161;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 161;
    }
    if (v3->f0x0_64 == 0) {
        return 161;
    }
    v7 = this->f0xbc_32;
    if (v7 == 0x1ffff) {
        return 162;
    }
    v8 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v8 & v6) != 0 || (v8 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return 162;
    }
    v9 = this->f0xc0_32;
    if (v9 == 0x1ffff) {
        v10 = 163;
    } else {
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v12 & v11->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = 163;
        } else {
            v10 = v11->f0x0_64 == 0 ? (uint32_t)163 : 1;
        }
    }
    return v10;
}

int32_t class_1462137f0::vf95(struct class_1462e6510 *a2)
{
    uint32_t v1;

    v1 = (this->f0x100_32 & 1) | this->f0xd0_32;
    if (v1 != 0) {
        return sub_140332520(a2, ((struct s_1403315c0_1 *)(((char *)((void *)this)) + 200)));
    }
    return v1;
}

struct class_1462137f0 *class_1462137f0::vf140()
{
    struct s_1426ea080_16 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v15, v16;
    uint64_t v3, v8, v13;
    struct s_1426ea080_32 *v4;
    struct s_1426ea080_33 *v9;
    struct s_1426ea080_34 *v14;

    v1 = (struct s_1426ea080_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xb8_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    v12 = this->f0xc0_32;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = v12 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v13 = 0;
        } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v13 = 0;
        } else {
            v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
        }
    }
    ((struct class_1462137f0 *)((struct class_1462137f0 *)v1))->ctor(((void *)(v13)), ((void *)(v8)), ((void *)(v3)));
    *(v256_u *)&v1->f0xc8_64 = *(v256_u *)(((char *)((void *)this)) + 200);
    *(uint128_u *)(((char *)((void *)v1)) + 232) = *(uint128_u *)(((char *)((void *)this)) + 232);
    v1->f0xf8_64 = this->f0xf8_64;
    v1->f0xc8_64 = (uint64_t)&v1->f0xc8_64;
    v1->f0x100_32 = this->f0x100_32;
    return v1;
}
