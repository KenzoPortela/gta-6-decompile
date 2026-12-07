#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412e5060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_1407a0760.h"
#include "americas/src/sub_story/game/physics/physics_142115d50.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1412e5060(struct s_1412e5060_0 *a1, struct class_146622660 *a2)
{
    struct class_146622660 *v1, *v20;
    uint64_t v2, v7, v10, v11, v13, v17, v19;
    uint16_t v3;
    uint32_t v4, v15;
    struct s_1412e5060_34 *v5, *v18;
    void *v6, *v16;
    struct s_1412e5060_35 *v8;
    uint8_t v9;
    struct s_1412e5060_36 *v12;
    struct s_1412e5060_37 *v14;
    uint8_t local_58[24];

    v1 = (struct class_146622660 *)a1->f0x20_64;
    ((struct class_146622660 *)(a2))->sub_1412e5860(v1);
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint8_t *)&local_58[4] = 1;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0), 0)) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v4 = *(uint16_u *)v2;
        } else {
            v4 = v3;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_1412e5060_34 *)a1->f0x38_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            if (*(uint16_u *)v7 == 0) {
                v10 = 0;
            } else {
                v11 = v5->f0xa8_64;
                v12 = (struct s_1412e5060_36 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v13 = 0;
                do {
                    if (v9 == 0) {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v9 = v14->f0x8_8;
                    }
                    if (v12->f0x0_64 == v11) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        *(uint32_u *)local_58 = v13;
                        goto L_b1;
                    }
                    v10 = *(uint16_u *)v7;
                    v13 = v13 + 1;
                    v12 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 16));
                } while (v13 < v10);
            }
            *(uint16_u *)v7 = v10 + 1;
            v15 = (uint16_t)v10;
            *(uint32_u *)local_58 = v15;
            if (v9 == 0) {
                sub_1455db994();
            }
            v16 = (void *)v5->f0xa8_64;
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4);
            *(ptr_u *)(v17 + 4848) = v16;
            *(uint16_u *)(v17 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v16)) + 8)));
        }
    }
L_b1:
    *(ptr_u *)&local_58[8] = a1;
    v18 = (struct s_1412e5060_34 *)a1->f0x38_64;
    *(ptr_u *)&local_58[16] = v18;
    do {
        if ((a1->f0x1c_8 & 8) == 0 || a1->f0x20_64 != 0) {
            a1->f0x20_64 = (uint64_t)a2;
            v19 = sub_1407a0760(((struct class_14667ad00 *)(a2)), a1);
            a1->f0x1c_8 = (a1->f0x1c_8 & 0xfb) | ((uint8_t)v19 << 2);
        }
        if (a1->f0x10_32 != 0) {
            a1->f0x18_8 = a1->f0x18_8 | 2;
            v20 = (struct class_146622660 *)a1->f0x20_64;
            if (v20 != NULL) {
                v20->f0x26e_8 = v20->f0x26e_8 | 8;
            }
        }
        if (v18 == NULL) break;
        v18 = (struct s_1412e5060_34 *)v18->f0xa0_64;
        if (v18 == NULL) break;
        a1 = (struct s_1412e5060_0 *)v18->f0x80_64;
    } while (a1 != NULL);
    sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
    return sub_1412e5280(v1);
}

uint64_t sub_1412e5280(void *a1)
{
    struct s_1412e5280_32 *v1;
    uint64_t v2, v3, v4;
    bool v5;

    sub_144ec6720();
    v1 = ((struct s_1412e5280_32 *)(*(ptr_u *)&g_14a95dee0));
    VCALL(a1, 0)(a1, 0);
    v2 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a1 - v1->f0x1d8_32) / v1->f0x1e4_32) << 32;
    v3 = v1->f0x1d0_64;
    for (;;) {
        *(uint16_u *)a1 = (uint16_t)(v3 >> 32);
        v4 = atomic_cas64((uint64_t)&v1->f0x1d0_64, v3, (uint32_t)(v3 + 1) | (((v3 & 0xffff000000000000) | v2) + 0x1000000000000));
        v5 = v3 == v4;
        if (v3 != v4) {
            v3 = v5 ? v3 : v4;
        } else {
            break;
        }
    }
    return sub_144ec6670();
}

struct class_146622660 *class_146622660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

struct class_14667ad00 *class_14667ad00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_14667ad00::dtor()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v23, v24, v29, v30, v35, v36, v41, v44, v46, v54;
    uint64_t v2, v3, v6, v8, v10, v12, v16, v19, v25, v26, v27, v31, v32, v33, v37, v38, v39, v42, v48,
        v49, v50, v52, v55;
    uint16_t v4, v7, v15, v47;
    uint8_t v9, v22;
    void *v11, *v13, *v14, *v17, *v20, *v43, *v45;
    struct s_1412e5370_33 *v18;
    struct s_1412e5370_34 *v21;
    bool v28, v34, v40, v51;
    struct s_142115d50_0 *v53;
    uint8_t local_58[8];
    uint8_t local_50[12];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    this->vt = ((struct class_14667ad00_vtbl *)((void *)&g_14667ad00));
    sub_1402d3700(this);
    v1 = this->f0x414_32;
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)(uint8_t)v1 << 4;
        __chkstk();
        v2 = (uint64_t)local_58 - v3;
    }
    v4 = this->f0x524_16;
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = 0;
        v7 = v4;
        do {
            v8 = this->f0x528_64 + (v6 << 5);
            if (*(uint8_t *)(v8 + 24) != 1) goto continue_b14;
            v9 = this->f0x414_8;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = (void *)this->f0x538_64;
                v12 = 0;
                v10 = 0;
                do {
                    v13 = ((char *)((void *)this)) + (v12 << 3);
                    v14 = ((char *)(v11)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(v13)) + 792) + 474) << 6);
                    if (v6 == *(uint16_u *)(((char *)(v14)) + 44)) {
                        v15 = *(uint16_u *)(((char *)(v14)) + 62);
                        v16 = v2 + ((uint64_t)(uint32_t)v10 << 4);
                        *(uint64_u *)v16 = *(uint64_u *)(((char *)(v13)) + 1048);
                        *(uint16_u *)(v16 + 8) = v15;
                        v10 = (uint32_t)v10 + 1;
                    }
                    v12 = v12 + 1;
                } while (v12 < v9);
            }
            v17 = *(ptr_u *)v8;
            *(uint64_u *)local_50 = v2;
            *(uint32_u *)&local_50[8] = v10;
            VCALL(v17, 87)(v17, local_50, v10);
            v7 = this->f0x524_16;
        continue_b14:
            v6 = v6 + 1;
        } while (v6 < v7);
        v5 = this->f0x414_32;
    }
    v18 = ((struct s_1412e5370_33 *)(*(ptr_u *)&g_14a95dee0));
    if (v5 != 0) {
        v19 = (uint64_t)this + ((uint64_t)v5 << 3) + 1048;
        v20 = ((char *)((void *)this)) + 1048;
        do {
            v21 = ((struct s_1412e5370_34 *)(*(ptr_u *)v20));
            v22 = v21->f0x9c_8;
            if (v22 == 2) {
                v23 = (uint32_t)(uint64_t)v21 - v18->f0x278_32;
                v24 = v18->f0x284_32;
                if (__builtin_expect(!!((v18->f0x280_32 - 1) * v24 < v23), 1)) {
                    VCALL(v21, 0)(v21, 1);
                } else if (v23 % v24 != 0) {
                    VCALL(v21, 0)(v21, 1);
                } else {
                    VCALL(v21, 0)(v21, 0);
                    v25 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v21 - v18->f0x278_32) / v18->f0x284_32) << 32;
                    v26 = v18->f0x270_64;
                    for (;;) {
                        v21->f0x0_16 = (uint16_t)(v26 >> 32);
                        v27 = atomic_cas64((uint64_t)&v18->f0x270_64, v26, (uint32_t)(v26 + 1) | v25 | ((v26 & 0xffff000000000000) + 0x1000000000000));
                        v28 = v26 == v27;
                        v26 = v28 ? v26 : v27;
                        if (v28) break;
                    }
                }
            } else if (v22 == 1) {
                v29 = (uint32_t)(uint64_t)v21 - v18->f0x258_32;
                v30 = v18->f0x264_32;
                if ((v18->f0x260_32 - 1) * v30 < v29) {
                    VCALL(v21, 0)(v21, 1);
                } else if (v29 % v30 != 0) {
                    VCALL(v21, 0)(v21, 1);
                } else {
                    VCALL(v21, 0)(v21, 0);
                    v31 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v21 - v18->f0x258_32) / v18->f0x264_32) << 32;
                    v32 = v18->f0x250_64;
                    for (;;) {
                        v21->f0x0_16 = (uint16_t)(v32 >> 32);
                        v33 = atomic_cas64((uint64_t)&v18->f0x250_64, v32, (uint32_t)(v32 + 1) | v31 | ((v32 & 0xffff000000000000) + 0x1000000000000));
                        v34 = v32 == v33;
                        v32 = v34 ? v32 : v33;
                        if (v34) break;
                    }
                }
            } else if (v22 != 0) {
                sub_1406e9ba0();
            } else {
                v35 = (uint32_t)(uint64_t)v21 - v18->f0x238_32;
                v36 = v18->f0x244_32;
                if ((v18->f0x240_32 - 1) * v36 < v35) {
                    VCALL(v21, 0)(v21, 1);
                } else if (v35 % v36 != 0) {
                    VCALL(v21, 0)(v21, 1);
                } else {
                    VCALL(v21, 0)(v21, 0);
                    v37 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v21 - v18->f0x238_32) / v18->f0x244_32) << 32;
                    v38 = v18->f0x230_64;
                    for (;;) {
                        v21->f0x0_16 = (uint16_t)(v38 >> 32);
                        v39 = atomic_cas64((uint64_t)&v18->f0x230_64, v38, (uint32_t)(v38 + 1) | v37 | ((v38 & 0xffff000000000000) + 0x1000000000000));
                        v40 = v38 == v39;
                        v38 = v40 ? v38 : v39;
                        if (v40) break;
                    }
                }
            }
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != v19);
    }
    v41 = this->f0x30c_32;
    if (v41 != 0) {
        v42 = (uint64_t)this + ((uint64_t)v41 << 3) + 784;
        v43 = ((char *)((void *)this)) + 784;
        do {
            v44 = v18->f0x224_32;
            v45 = *(ptr_u *)v43;
            v46 = (uint32_t)(uint64_t)v45 - v18->f0x218_32;
            if ((v18->f0x220_32 - 1) * v44 >= v46) {
                v47 = v46 / v44;
                if (v46 % v44 == 0) {
                    if (v45 == NULL) goto continue_b48;
                    v48 = (uint64_t)v47 << 32;
                    v49 = v18->f0x210_64;
                    for (;;) {
                        *(uint16_u *)v45 = (uint16_t)(v49 >> 32);
                        v50 = atomic_cas64((uint64_t)&v18->f0x210_64, v49, (uint32_t)(v49 + 1) | v48 | ((v49 & 0xffff000000000000) + 0x1000000000000));
                        v51 = v49 == v50;
                        if (v49 == v50) goto continue_b48;
                        v49 = v51 ? v49 : v50;
                    }
                }
            }
            if (v45 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 224);
            }
        continue_b48:
            v43 = ((char *)(v43)) + 8;
        } while ((uint64_t)v43 != v42);
    }
    this->f0x534_32 = 0;
    v52 = this->f0x538_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    this->f0x530_32 = 0;
    this->f0x538_64 = 0;
    v53 = (struct s_142115d50_0 *)this->f0x528_64;
    v54 = this->f0x524_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 << 5;
        do {
            sub_142115d50(v53);
            v53 = ((struct s_1402e1a80_35 *)(((char *)((void *)v53)) + 32));
            v55 = v55 - 32;
        } while (v55 != 0);
        v53 = (struct s_142115d50_0 *)this->f0x528_64;
    }
    this->f0x524_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    this->f0x520_32 = 0;
    this->f0x528_64 = 0;
    sub_1447b6e40(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768)));
    ((struct class_146622660 *)((struct class_146622660 *)this))->dtor();
    return;
}

void class_146622660::sub_1412e5860(struct class_146622660 *a2)
{
    void *v1, *v3, *v6, *v8, *v11, *v12;
    v256_t v2, v4, v7, v9;
    uint8_t v5, v10;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = ((char *)((void *)this)) + 272;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)this)) + 304;
    v4 = *(v256_u *)v3;
    v5 = this->f0x26e_8 & 2;
    *(v256_u *)local_38 = v4;
    *(v256_u *)local_58 = v2;
    v6 = ((char *)((void *)this)) + 144;
    v7 = *(v256_u *)v6;
    v8 = ((char *)((void *)this)) + 176;
    v9 = *(v256_u *)v8;
    *(v256_u *)local_78 = v9;
    *(v256_u *)local_98 = v7;
    memcpy(((char *)((void *)this)) + 8, ((char *)((void *)a2)) + 8, 760);
    a2->f0x260_64 = 0;
    this->f0x26e_8 = (this->f0x26e_8 & 0x3d) | v5;
    *(v256_u *)v3 = v4;
    *(v256_u *)v1 = v2;
    *(v256_u *)v8 = v9;
    *(v256_u *)v6 = v7;
    v10 = a2->f0x26e_8;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if ((v10 & 2) == 0) {
            this->vt->vf25(this, trunc128_256(v9));
            v11 = (void *)this->f0x310_64;
            *(uint128_t *)(((char *)(v11)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 656);
            *(uint128_t *)(((char *)(v11)) + 400) = *(uint128_t *)(((char *)((void *)a2)) + 672);
            *(uint128_t *)(((char *)(v11)) + 416) = *(uint128_t *)(((char *)((void *)a2)) + 624);
            *(uint128_t *)(((char *)(v11)) + 432) = *(uint128_t *)(((char *)((void *)a2)) + 640);
        }
    } else if ((v10 & 2) != 0) {
        v12 = (void *)a2->f0x310_64;
        *(uint128_t *)(((char *)((void *)this)) + 656) = *(uint128_t *)(((char *)(v12)) + 384);
        *(uint128_t *)(((char *)((void *)this)) + 672) = *(uint128_t *)(((char *)(v12)) + 400);
        *(uint128_t *)(((char *)((void *)this)) + 624) = *(uint128_t *)(((char *)(v12)) + 416);
        *(uint128_t *)(((char *)((void *)this)) + 640) = *(uint128_t *)(((char *)(v12)) + 432);
    }
    return;
}
