#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffefb0.h"
#include "americas/src/sub_story/game/animation/animation_143149710.h"
#include "americas/src/sub_story/game/animation/animation_1431611e0.h"
#include "americas/src/sub_story/game/physics/physics_144890a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cfa50.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

struct class_1465b2740 *class_1465b2740::vf0(uint32_t a2)
{
    struct s_1407b2b00_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499feeb0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465b2740::ctor()
{
    void *v1, *v5, *v6, *v8, *v10;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v11;

    this->vt = ((struct class_1465b2740_vtbl *)((void *)&g_1465b2740));
    this->vf4();
    ((struct class_14647a890 *)((struct class_14647a890 *)((uint64_t)this + 784)))->dtor();
    v1 = (void *)this->f0x300_64;
    v2 = this->f0x2fc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 52) = 0;
            v6 = ((char *)(v5)) + 56;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 48) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v8 = ((char *)(v5)) + 40;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v10 = ((char *)(v5)) + 24;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v10 = 0;
            v4 = v4 + 72;
        } while (v3 != v4);
        v1 = (void *)this->f0x300_64;
    }
    this->f0x2fc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    ((struct class_1465b2580 *)((struct class_1465b2580 *)this))->ctor(); return;
}

void class_14647a890::dtor()
{
    this->vt = ((struct class_14647a890_vtbl *)((void *)&g_14647a890));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 384)));
    ((struct class_14647a810 *)((struct class_14647a810 *)this))->dtor(); return;
}

uint64_t class_1465b2740::vf4()
{
    ((struct class_14647a890 *)((struct class_14647a890 *)((uint64_t)this + 784)))->vf2();
    this->f0x2f0_32 = 0;
    this->f0x284_8 = this->f0x284_8 & 0xf9;
    sub_1407b3080(this);
    return ((struct class_1465b2580 *)((struct class_1465b2580 *)this))->vf4();
}

uint64_t class_1465b2580::vf4()
{
    sub_1407b2ea0(this);
    this->f0x2e8_16 = 0;
    return ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf4(__noarg, __noarg);
}

void class_14647a890::vf2()
{
    ((struct class_14647a810 *)((struct class_14647a810 *)this))->vf2();
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 384)));
    this->f0x17f_8 = 0;
    return;
}

uint64_t class_1465b24e0::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    struct s_1407b2dc0_32 *v2, *v5;
    uint64_t local_18;

    if (__builtin_expect(!!((this->f0x284_8 & 0x10) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1407b2dc0_32 *)this->f0x98_64;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = sub_145449c70(v2->f0x9c_32);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        } else {
            v1 = (a3 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1407b2f40(this->f0x90_64, this->f0x24_32, v1);
    sub_14525fbb0(&local_18);
    v4 = local_18;
    this->f0x90_64 = v4;
    this->f0x284_8 = this->f0x284_8 & 0x9f;
    if (__builtin_expect(!!((int32_t)this->f0xa0_32 > 1), 0)) {
        sub_140522130(((struct s_14036b000_0 *)(this)), 1);
    }
    if (__builtin_expect(!!(this->f0x98_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = (struct s_1407b2dc0_32 *)this->f0x98_64;
        if (v5 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v5)), ((char *)((void *)this)) + 152);
        }
        this->f0x98_64 = 0;
        v4 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    this->f0xa4_32 = 0x1ffff;
    return v4;
}

void sub_1407b2ea0(struct s_1407b2ea0_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    struct s_1407b2ea0_32 *v5;
    uint8_t local_40[16];

    sub_1407b3290(((struct s_1407b3290_0 *)(((char *)((void *)a1)) + 664)));
    v1 = a1->f0x2dc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_40)), a1->f0x90_32, a1->f0x94_32);
    v2 = (void *)a1->f0x2e0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_14006aff0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0), 0)) {
            v6 = v5->f0x0_32;
            sub_1407b4870(((struct s_140014c20_0 *)(local_40)), v6);
            sub_1407b4980(((struct s_140014c20_0 *)(local_40)), v6);
        }
        sub_1407b3290(((struct s_1407b3290_0 *)(v5)));
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

void sub_1407b2f40(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_58[16];
    uint8_t local_48[28];

    if ((uint32_t)a1 == 0) {
        if (a1 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_48)), (uint32_t)a1, (uint32_t)(a1 >> 32));
            sub_140d85f20(((struct s_140006c10_32 *)(local_48)));
        }
    } else {
        if (a2 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_58)), (uint32_t)a1, (uint32_t)(a1 >> 32));
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) != 0) {
                if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_58))) != 0) {
                    if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_58)), a2, 2) != 0) {
                        if ((uint8_t)a3 != 0) {
                            if ((int32_t)sub_141ffefb0(((struct s_140014c20_0 *)(local_58))) >= 2) {
                                *(uint64_u *)&local_48[16] = 0x200000000;
                                *(uint64_u *)&local_48[8] = 0;
                                *(uint32_u *)&local_48[24] = 0;
                                *(uint32_u *)local_48 = a2;
                                sub_14197b5b0(((struct s_140014c20_0 *)(local_58)), ((struct s_14197b5b0_1 *)(local_48)));
                                sub_1431611e0(((struct s_140014c20_0 *)(local_58)), a2);
                            }
                        }
                        sub_1407b4870(((struct s_140014c20_0 *)(local_58)), a2);
                        sub_1407b4980(((struct s_140014c20_0 *)(local_58)), a2);
                    }
                }
            }
        }
        sub_140073530(((struct class_14670d520 *)(local_48)), (uint32_t)a1, (uint32_t)(a1 >> 32));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) != 0) {
            sub_140522380(((struct s_140014c20_0 *)(local_48)), 0);
        }
        ((struct class_14670d520 *)((struct class_14670d520 *)local_48))->vf3();
    }
    return;
}

void sub_1407b3080(struct class_1465b2740 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v10;
    uint64_t v3, v4, v7, v9, v11;

    v1 = a1->f0x2fc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x300_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 52) = 0;
            v6 = ((char *)(v5)) + 56;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 48) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v8 = ((char *)(v5)) + 40;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v10 = ((char *)(v5)) + 24;
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v10 = 0;
            v4 = v4 + 72;
        } while (v3 != v4);
    }
    a1->f0x2fc_32 = 0;
    a1->f0x4a8_8 = 0;
    return;
}

void class_1465b2580::ctor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1407b3fd0_0 *v5;
    struct s_1407b3150_32 *v6;

    this->vt = ((struct class_1465b2580_vtbl *)((void *)&g_1465b2580));
    this->vf4();
    v1 = (void *)this->f0x2e0_64;
    v2 = this->f0x2dc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1407b3290_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b6;
            sub_1407b3fd0(v5);
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee40));
            sub_1455060a0(v6, v5);
            if (__builtin_expect(!!(v6->f0x18_64 != 0), 0)) {
                sub_140189080(v6, v5);
            }
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x2e0_64;
    }
    this->f0x2dc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    sub_1407b3fd0(((struct s_1407b3290_0 *)(((char *)((void *)this)) + 664)));
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->ctor_2(__noarg, __noarg); return;
}

void sub_1407b3230(struct s_1407b3230_0 *a1)
{
    uint64_t v1, v3;
    struct class_146681060 *v2;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    v2 = (struct class_146681060 *)a1->f0x20_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = a1->f0x38_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 128); return;
    }
    return;
}

void sub_1407b3290(struct s_1407b3290_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v32, v52;
    void *v2, *v10, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v33, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v53, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70, *v71;
    uint64_t v6, v7, v8, v9, v14, v15, v34, v35, v54, v55;

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1, v7);
            }
            if (v4 == v3) {
                v11 = v3;
            } else {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (__builtin_expect(!!(v11 == v3), 1)) {
                            v11 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v7 = (uint8_t)(v11 << 4);
            v9 = (uint64_t)(v11 >> 4) * 272 + v7 + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    v12 = a1->f0x8_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x10_64;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        v15 = 0;
        for (;;) {
            v16 = ((char *)(v13)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 144;
            if (v14 == v15) break;
        }
    }
    a1->f0xc_32 = 0;
    v32 = a1->f0x18_32;
    if (v32 != 0) {
        v33 = (void *)a1->f0x20_64;
        v34 = (uint64_t)v32 * 272;
        v35 = 0;
        for (;;) {
            v36 = ((char *)(v33)) + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v36)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v36)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v36)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v36)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v36)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v36)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v36)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v36)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v36)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v36)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v36)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v36)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v36)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v36)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v36)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v35 = v35 + 272;
            if (v34 == v35) break;
        }
    }
    a1->f0x1c_32 = 0;
    v52 = a1->f0x28_32;
    if (v52 != 0) {
        v53 = (void *)a1->f0x30_64;
        v54 = (uint64_t)v52 * 400;
        v55 = 0;
        for (;;) {
            v56 = ((char *)(v53)) + v55;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 24)));
            }
            v57 = ((char *)(v56)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 48)));
            }
            v58 = ((char *)(v56)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 72)));
            }
            v59 = ((char *)(v56)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 96)));
            }
            v60 = ((char *)(v56)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 120)));
            }
            v61 = ((char *)(v56)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 144)));
            }
            v62 = ((char *)(v56)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 168)));
            }
            v63 = ((char *)(v56)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 192)));
            }
            v64 = ((char *)(v56)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 216)));
            }
            v65 = ((char *)(v56)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 240)));
            }
            v66 = ((char *)(v56)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 264)));
            }
            v67 = ((char *)(v56)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 288)));
            }
            v68 = ((char *)(v56)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 312)));
            }
            v69 = ((char *)(v56)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 336)));
            }
            v70 = ((char *)(v56)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 360)));
            }
            v71 = ((char *)(v56)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v56)) + 384)));
            }
            v55 = v55 + 400;
            if (v54 == v55) break;
        }
    }
    a1->f0x2c_32 = 0;
    a1->f0x38_32 = 0;
    return;
}

void class_14647a810::vf2()
{
    struct class_14647a810 *self = this;
    uint32_t v1, v6, v9, v10, v19;
    struct s_1452dfd90_0 *v2;
    v256_t v3, v18;
    uint64_t v4, v7, v13, v14, v20;
    void *v5, *v11, *v12, *v15;
    struct s_1450cb0e0_0 *v8;
    struct s_1450caf90_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_118[37];
    uint8_t local_f0[105];
    uint8_t local_80[66];

    v1 = self->f0x10_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_118)), v1, self->f0x14_32);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_118))->vf3();
    }
    sub_14525fbb0(local_118);
    self->f0x10_64 = *(uint64_u *)local_118;
    self->f0x18_32 = 0;
    if (__builtin_expect(!!(self->f0x20_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)self->f0x20_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)self)) + 32);
        }
        self->f0x20_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    self->sub_1407b3e10();
    sub_1407b3d40(((struct s_1407b3d40_0 *)(local_118)));
    self->f0x90_64 = *(uint64_u *)local_118;
    self->f0xad_64 = *(uint64_u *)&local_118[29];
    *(uint128_t *)(((char *)((void *)self)) + 160) = *(uint128_t *)&local_118[16];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 184)), ((struct s_1400028d0_0 *)(local_f0)));
    self->f0xd0_64 = *(uint64_u *)&local_f0[24];
    self->f0xe0_16 = *(uint16_u *)&local_f0[40];
    v3 = *(v256_u *)&local_f0[56];
    *(v256_u *)(((char *)((void *)self)) + 257) = *(v256_u *)&local_f0[73];
    *(v256_u *)(((char *)((void *)self)) + 240) = v3;
    if ((void *)local_80 == &self->f0x128_32) {
        v4 = *(uint64_u *)&local_80[8];
    } else {
        v5 = (void *)self->f0x130_64;
        v6 = self->f0x12c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (uint64_t)v6 << 3;
            do {
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v5);
                }
                *(uint64_u *)v5 = 0;
                v5 = ((char *)(v5)) + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
            v5 = (void *)self->f0x130_64;
        }
        self->f0x12c_32 = 0;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        self->f0x130_64 = 0;
        self->f0x128_32 = 0;
        v9 = *(uint32_u *)&local_80[4];
        if (v9 == 0 || *(uint32_u *)local_80 != 0) {
            self->f0x128_64 = *(uint64_u *)local_80;
            *(uint64_u *)local_80 = 0;
        } else {
            sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)self)) + 296)), v9);
            v10 = *(uint32_u *)&local_80[4];
            v11 = (void *)self->f0x130_64;
            if (v10 != 0) {
                v12 = *(ptr_u *)&local_80[8];
                v13 = (uint64_t)v10 << 3;
                v14 = 0;
                do {
                    v15 = ((char *)(v11)) + v14;
                    if (v15 == NULL) goto continue_b34;
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    *(ptr_u *)v15 = v16;
                    if (v16 != NULL) {
                        sub_1450caf90(v16, v15);
                    }
                continue_b34:
                    v14 = v14 + 8;
                } while (v13 != v14);
                do {
                    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                    if (v17 != NULL) {
                        sub_1450cb0e0(v17, v12);
                    }
                    *(uint64_u *)v12 = 0;
                    v12 = ((char *)(v12)) + 8;
                    v13 = v13 - 8;
                } while (v13 != 0);
                v11 = (void *)self->f0x130_64;
            }
            self->f0x128_64 = *(uint64_u *)local_80;
            *(uint64_u *)local_80 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
        }
        self->f0x130_64 = *(uint64_u *)&local_80[8];
        *(uint64_u *)&local_80[8] = 0;
        *(uint32_u *)local_80 = 0;
        v4 = 0;
    }
    v18 = *(v256_u *)&local_80[24];
    *(v256_u *)(((char *)((void *)self)) + 330) = *(v256_u *)&local_80[34];
    *(v256_u *)(((char *)((void *)self)) + 320) = v18;
    v19 = *(uint32_u *)&local_80[4];
    if (v19 != 0) {
        v20 = (uint64_t)v19 << 3;
        do {
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, ((void *)(v4)));
            }
            *(uint64_u *)v4 = 0;
            v4 = v4 + 8;
            v20 = v20 - 8;
        } while (v20 != 0);
        v4 = *(uint64_u *)&local_80[8];
    }
    *(uint32_u *)&local_80[4] = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x17c_16 = 0;
    self->f0x17e_8 = 0;
    self->f0x178_32 = 1;
    return;
}

struct s_1407b3d40_0 *sub_1407b3d40(struct s_1407b3d40_0 *a1)
{
    a1->f0x0_64 = 0x3f00000000000000;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x50_16 = 256;
    sub_1407b3dd0(((struct s_1407b3dd0_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0xb0_32 = 0x1ffff;
    a1->f0xbc_64 = 0x3f490fdb00000000;
    a1->f0xb4_64 = 0x7f7fffff7f7fffff;
    a1->f0xc4_8 = 0;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xd0_64 = 0;
    a1->f0xd8_16 = 0;
    return a1;
}

struct s_1407b3dd0_0 *sub_1407b3dd0(struct s_1407b3dd0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_32 = 0x1010101;
    a1->f0x2c_8 = 1;
    a1->f0x2d_32 = 0;
    a1->f0x20_64 = 0x40400000bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    return a1;
}

void class_14647a810::sub_1407b3e10()
{
    uint32_t v1, v8, v9, v11, v12, v14;
    void *v2, *v3, *v5;
    struct s_1407b3e10_32 *v4;
    struct s_144e510e0_0 *v6;
    struct s_1407b3e10_33 *v7;
    uint64_t v10, v13, v15, v17;
    bool v16;
    uint64_t local_48;

    v1 = this->f0x84_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x88_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_14005b720_33 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b8;
            v5 = (void *)v4->f0x68_64;
            if (v5 != NULL) {
                v6 = ((struct class_1463708a0 *)(*(ptr_u *)v5));
                local_48 = (uint64_t)this;
                if (v6 != NULL) {
                    sub_144e510e0(v6);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            }
            v4->f0x68_64 = 0;
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_148ef9978));
            v8 = ((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32;
            v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v7->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v10 == v15;
                if (__builtin_expect(!!(v10 != v15), 0)) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (v7->f0x18_64 != 0) {
                sub_140189080(v7, v4);
            }
        continue_b8:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
        v17 = this->f0x88_64;
        this->f0x84_32 = 0;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        this->f0x88_64 = 0;
        this->f0x80_32 = 0;
    }
    this->f0x170_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return;
}

void sub_1407b3fd0(struct s_1407b3fd0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v15, v35;
    void *v2, *v10, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53;
    uint64_t v6, v7, v8, v9, v13, v16, v17, v36, v37;
    bool v12;

    v1 = a1->f0x18_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b89;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b89:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_1407b4340(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)));
    v13 = a1->f0x30_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x30_64 = 0;
    v14 = (void *)a1->f0x20_64;
    v15 = a1->f0x18_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 272;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 272;
        } while (v16 != v17);
        v14 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v34 = (void *)a1->f0x10_64;
    v35 = a1->f0x8_32;
    if (v35 != 0) {
        v36 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 7);
        v37 = 0;
        do {
            v38 = ((char *)(v34)) + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v38)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v38)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v38)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v38)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v38)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v38)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v38)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v38)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v38)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v38)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v38)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v38)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v38)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v38)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v38)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 144;
        } while (v36 != v37);
        v34 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1407b4340(struct s_1407b4340_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 48)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 72)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 96)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 120)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 144)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 168)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 192)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 216)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 240)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 264)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 288)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 312)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 336)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 360)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144d9c180(((struct s_140003c80_0 *)(((char *)(v5)) + 384)));
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void class_14647a810::dtor()
{
    uint32_t v1, v2, v9, v10, v12, v13, v15, v19;
    void *v3, *v4, *v6, *v18;
    struct s_1407b4540_32 *v5;
    struct s_144e510e0_0 *v7;
    struct s_1407b4540_33 *v8;
    uint64_t v11, v14, v16, v20, v22;
    bool v17;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v23;
    uint8_t local_50[16];

    this->vt = ((struct class_14647a810_vtbl *)((void *)&g_14647a810));
    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140073530(((struct class_14670d520 *)(local_50)), v1, this->f0x14_32);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_50))->vf3();
    }
    v2 = this->f0x84_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x88_64;
        v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
        do {
            v5 = ((struct s_14005b720_33 *)(*(ptr_u *)v3));
            if (v5 == NULL) goto continue_b8;
            v6 = (void *)v5->f0x68_64;
            if (v6 != NULL) {
                v7 = ((struct class_1463708a0 *)(*(ptr_u *)v6));
                if (v7 != NULL) {
                    sub_144e510e0(v7);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
            }
            v5->f0x68_64 = 0;
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_148ef9978));
            v9 = ((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = v8->f0x20_64;
            v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v14 = v12 & 0x1ffff;
            v15 = v12 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
                v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v14) + 0x100000000);
                v17 = v11 == v16;
                if (v11 != v16) {
                    v11 = v17 ? v11 : v16;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v5);
            }
        continue_b8:
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v4);
    }
    v18 = (void *)this->f0x130_64;
    v19 = this->f0x12c_32;
    if (v19 != 0) {
        v20 = (uint64_t)v19 << 3;
        do {
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, v18);
            }
            *(uint64_u *)v18 = 0;
            v18 = ((char *)(v18)) + 8;
            v20 = v20 - 8;
        } while (v20 != 0);
        v18 = (void *)this->f0x130_64;
    }
    this->f0x12c_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x84_32 = 0;
    v22 = this->f0x88_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v23 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    return;
}

struct class_14647a910 *class_14647a910::deleting_dtor(uint32_t a2)
{
    struct s_1407b4790_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647a810 *)((struct class_14647a810 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff420));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1407b4870(struct s_1407b4870_0 *a1, uint32_t a2)
{
    struct s_1407b4870_32 *v1;
    struct s_1407b4870_33 *v2;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_50, a1->f0x8_32, 1);
    v1 = (struct s_1407b4870_32 *)local_50;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_50, a2, 1, 1);
        v2 = (struct s_1407b4870_33 *)local_50;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
                *(v256_u *)local_48 = v256(0, 0, 0, 0);
                sub_144890a40(((struct s_144890a40_0 *)(v2)), ((struct s_1400548c0_2 *)(local_48)));
            }
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_1407b4980(struct s_1407b4980_0 *a1, uint32_t a2)
{
    struct s_1407b4980_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v25;
    void *v3, *v8, *v11, *v17, *v20, *v23;
    uint128_t v5, v9;
    uint64_t v15, v16, v18, v19, v21, v22, v24, v27;
    struct s_1407b4980_33 *v26;
    uint32_t local_94;
    uint8_t local_90[104];

    local_94 = a2;
    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_90, a1->f0x8_32, 1);
    v1 = ((struct s_140522830_32 *)(*(ptr_u *)local_90));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = v1->f0x998_32;
        if (v2 == 0) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
            return;
        }
        v3 = (void *)v1->f0x9a0_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 5520;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 344) != a2) goto continue_1407b4af6;
                    if ((v13 | (v7 << 4)) == -1) {
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
                        return;
                    }
                    sub_143149710(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 2456)), ((struct s_1400155c0_1 *)(local_90)), &local_94);
                    v14 = *(uint32_u *)&local_90[12];
                    if (*(uint8_t *)&local_90[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_90;
                    } else {
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_90;
                        v15 = v14 >> 4;
                        v18 = v16 * 344 + (v15 * 5520 + (uint64_t)v17);
                        *(uint32_u *)(v18 + 16) = a2;
                        *(uint64_u *)(v18 + 24) = 0x10000000002;
                        *(uint32_u *)(v18 + 32) = 0;
                        *(uint128_u *)(v18 + 120) = 0;
                        *(uint64_u *)(v18 + 136) = 0;
                        *(uint128_u *)(v18 + 224) = 0;
                        *(uint64_u *)(v18 + 240) = 0;
                        *(uint128_u *)(v18 + 328) = 0;
                        *(uint64_u *)(v18 + 344) = 0;
                        *(uint32_u *)(v18 + 352) = 0x1ffff;
                    }
                    *(uint64_u *)&local_90[96] = 0;
                    *(uint128_u *)&local_90[80] = 0;
                    v19 = v16 * 344 + (v15 * 5520 + (uint64_t)v17);
                    if ((uint64_t)local_90 == v19 + 40) {
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
                        return;
                    }
                    v20 = (void *)(v19 + 136);
                    v21 = *(uint64_u *)v20;
                    if (v21 == 0) {
                        v22 = 0;
                    } else {
                        v23 = (void *)((v19 + 55) & 0xfffffffffffffff0);
                        ((fn_t)v21)(v23, v17);
                        v22 = *(uint64_u *)&local_90[88];
                        if (v22 != 0) {
                            ((fn_t)v22)(v23, (uint64_t)&local_90[15] & 0xfffffffffffffff0);
                        }
                    }
                    *(uint64_u *)(v19 + 120) = *(uint64_u *)&local_90[80];
                    *(uint64_u *)(v19 + 128) = v22;
                    v24 = *(uint64_u *)&local_90[96];
                    *(uint64_u *)v20 = v24;
                    if (v24 == 0) {
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
                        return;
                    }
                    ((fn_t)v24)((uint64_t)&local_90[15] & 0xfffffffffffffff0);
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
                    return;
                continue_1407b4af6:
                    v25 = (v12 - 1) & v12;
                    v12 = v25;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), local_90, a2, 1, 1);
        v26 = ((struct s_140231120_98 *)(*(ptr_u *)local_90));
        if (v26 == NULL) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 17))(v26)   != 0) {
            v27 = v26->f0x200_64;
            if (v27 != 0) {
                ((fn_t)v27)(((char *)((void *)v26)) + 416);
            }
            v26->f0x200_64 = 0;
            *(uint128_u *)(((char *)((void *)v26)) + 496) = 0;
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return;
}
