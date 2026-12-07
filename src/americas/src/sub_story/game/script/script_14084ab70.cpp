#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_14084bb60.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/script/script_14084bf60.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133bc0.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"
#include "americas/src/sub_story/game/animation/animation_143153be0.h"
#include "americas/src/sub_story/game/task/ai_143c3e180.h"
#include "americas/src/sub_story/game/task/ai_144839e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/physics/physics_1453f82a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d910.h"

void class_146687200::vf62(struct s_14084ab70_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14084abf0(((struct class_1463cda20 *)(((char *)((void *)this)) + 160)));
    if ((a2->f0x496_8 & 0x10) != 0) {
        this->vt->vf45(this);
    }
    sub_14084b010(((struct s_140047cd0_0 *)(this)), 0);
    sub_1453f82a0(this); return;
}

void class_1466854c0::vf45()
{
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf45(); return;
}

void class_1466851e0::vf45()
{
    this->sub_14084b670(); return;
}

uint64_t sub_14084abf0(struct s_14084abf0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v6, v7;
    int64_t v3;
    struct s_14084abf0_32 *v5;

    v1 = a1->f0x1c_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = a1->f0x30_64;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_14084abf0_32 *)(*(ptr_u *)(a1->f0x20_64 + v4 - 8)));
        v6 = v5->f0x38_64;
        if (v6 != 0) {
            sub_14084abf0(((struct class_1463cda20 *)(v6)));
            v5 = ((struct s_14084abf0_32 *)(*(ptr_u *)(a1->f0x20_64 + v4 - 8)));
        }
        if (a1->f0x28_8 != 1) {
            v7 = sub_143133ce0(a1, v5);
        } else {
            v7 = VCALL(v5, 48)(v5, v2);
        }
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return v7;
}

void class_1463cd890::vf48(struct s_14084acf0_0 *a2)
{
    struct s_14084ac60_32 *v1;
    int64_t v2;
    void *v3;

    if (a2 == NULL) {
        return;
    }
    sub_14084acf0(a2, this);
    v1 = (struct s_14084ac60_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_14084ace0(this);
        this->vt->vf45(this, a2); return;
    }
    if ((int32_t)v1->f0x1c_32 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x20_64 + (v2 << 3));
            VCALL(v3, 48)(v3, a2);
            v1 = (struct s_14084ac60_32 *)this->f0x38_64;
            v2 = v2 + 1;
        } while (v2 < (int32_t)v1->f0x1c_32);
    }
    sub_14084ace0(this);
    this->vt->vf45(this, a2); return;
}

void sub_14084ace0(struct s_14084ace0_0 *a1)
{
    a1->f0x88_64 = 0;
    return;
}

void sub_14084acf0(struct s_14084acf0_0 *a1, struct class_1463cd890 *a2)
{
    struct s_14084acf0_32 *v1, *v2, *v3;
    void *v4;

    v1 = (struct s_14084acf0_32 *)a1->f0xb30_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        v2 = NULL;
        v3 = v1;
    } else {
        v2 = v1;
        for (;;) {
            v3 = (struct s_14084acf0_32 *)v2->f0x28_64;
            if (v3 == NULL) {
                return;
            }
            if ((void *)v3 != a2) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    if (a1->f0xb38_64 == (uint64_t)a2) {
        a1->f0xb38_64 = (uint64_t)v2;
    }
    if (v2 == NULL) {
        v3 = v1;
        v4 = ((char *)((void *)a1)) + 2864;
    } else {
        v2->f0x28_64 = 0;
        v4 = ((char *)((void *)v2)) + 40;
    }
    *(uint64_u *)v4 = v3->f0x28_64;
    v3->f0x28_64 = 0;
    v3->f0x32_8 = 0;
    return;
}

void class_146705a30::vf45()
{
    struct s_14084ad70_32 *v1;
    uint64_t local_18;

    if (__builtin_expect(!!(this->f0x68_64 != 0), 0)) {
        if ((uint8_t)sub_14084ae80(this) != 0) {
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
            v1 = (struct s_14084ad70_32 *)local_18;
            sub_14084bb60(v1->f0x110_32, (uint8_t)v1->f0x430_32);
        }
    }
    return;
}

uint64_t class_146687ad0::vf45()
{
    struct s_14084adc0_32 *v1;
    void *v2, *v7, *v9, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v8, v10;

    this->sub_14084af20(((struct class_1463cd830 *)(this->f0x48_64)), 0);
    v1 = (struct s_14084adc0_32 *)this->f0x48_64;
    v2 = (void *)v1->f0xb98_64;
    v3 = v1->f0xb94_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint64_t)v3 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v2)) + v6;
            if (*(uint64_u *)v7 == (uint64_t)this) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return (uint64_t)v2;
            }
        }
        if (v5 != v6) {
            v8 = v6 + 8;
            do {
                v9 = *(ptr_u *)(((char *)(v2)) + v8);
                if (v9 != this) {
                    *(ptr_u *)v7 = v9;
                    v7 = ((char *)(v7)) + 8;
                }
                v8 = v8 + 8;
            } while (v4 != v8);
        }
    } else {
        v7 = v2;
    }
    v10 = (uint64_t)v3 << 3;
    v11 = ((char *)(v2)) + v10;
    if (__builtin_expect(!!(v7 != v11), 0)) {
        v2 = (void *)memmove(v7, v11, v10 + v1->f0xb98_64 - (uint64_t)v11);
        v1->f0xb94_32 = v1->f0xb94_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v7) >> 3);
    }
    return (uint64_t)v2;
}

int32_t sub_14084ae80(struct class_146705a30 *a1)
{
    struct s_14084ae80_32 *v1;
    struct s_145359720_0 *v2;
    struct s_145359720_1 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_28;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_28);
    v1 = (struct s_14084ae80_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        return 0;
    }
    v3 = (struct s_145359720_1 *)v1->f0x48_64;
    v2 = (struct s_145359720_0 *)v1->f0x8_64;
    v4 = ((uint64_t)(sub_145359720(v2, v3, 12)));
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    v6 = *(uint32_u *)(a1->f0x8_64 + 136);
    if ((int8_t)v6 < 0) {
        return v5;
    }
    if ((uint8_t)sub_145359720(v2, v3, 13) != 0) {
        return v5;
    }
    return (v6 >> 8) & 1;
}

void class_146687ad0::sub_14084af20(struct class_1463cd830 *a2, uint8_t a3)
{
    struct s_14084af20_33 *v1;
    struct s_144d9f880_0 *v2;
    uint32_t v3;
    struct s_14084af20_34 *v4;
    uint64_t local_20;

    if (this->f0x10c_8 != 1) {
        if (this->f0x10e_8 == 1) {
            sub_140381130(((struct s_140049600_0 *)(this)), this->f0x10d_8, a2);
        }
    } else {
        this->sub_14084b450(a2);
    }
    if (__builtin_expect(!!(a3 == 0 && this->f0x10e_8 == 1), 0)) {
        v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
        if (v1 != NULL) {
            v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
            if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dea7d0))) != 0) {
                v3 = *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 64) + 16);
                if (v3 != 0) {
                    sub_140240750(a2, &local_20, v3, 1, 0);
                    v4 = (struct s_14084af20_34 *)local_20;
                    if (v4 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0) {
                            sub_141191450(((struct s_141191450_0 *)(v4)), this);
                        }
                    }
                }
            }
        }
    }
    this->f0x10c_8 = 0;
    this->f0x10e_8 = 0;
    return;
}

void sub_14084b010(struct s_14084b010_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v15, *v16, *v19, *v28, *v35, *v37;
    struct s_14084b010_32 *v2;
    struct s_14084b010_33 *v3;
    struct s_14084b010_34 *v4;
    uint32_t v5, v7, v8, v9, v11, v13, v14, v17, v20, v21, v22, v23, v24, v27, v29, v30, v31, v34, v36,
        v38;
    uint64_t v10, v25, v32, v39;
    struct s_14084b010_35 *v12;
    struct s_14084b010_36 *v18;
    struct s_14084b010_37 *v26;
    struct s_14084b010_38 *v33;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (__builtin_expect(!!(a1->f0x8c_32 == 0), 1)) {
        return;
    }
    local_58 = (uint64_t)a1;
    v1 = ((char *)((void *)a1)) + 136;
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    if (a2 != 0) {
        v2 = (struct s_14084b010_32 *)sub_144f61f30(a2);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x344_8 != 7), 1)) {
            v3 = (struct s_14084b010_33 *)sub_144f61f30(a2);
            v4 = (struct s_14084b010_34 *)local_58;
            local_50 = (uint64_t)v1;
            v5 = v4->f0x88_32;
            v6 = (void *)v4->f0x90_64;
            v7 = v5 << 4;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
            if (__builtin_expect(!!(v10 == (uint64_t)(v5 & 0xfffffff) * 400), 0)) {
                sub_140644920(((struct s_140005030_32 *)(local_48)));
                return;
            }
            v11 = v3->f0x348_32;
            v12 = ((struct s_14004cb50_0 *)(((char *)(v6)) + (v10 + 16)));
            v13 = v7;
            for (;;) {
                v14 = v12->f0xc_32;
                if (v14 != 0) {
                    v15 = (void *)v12->f0x10_64;
                    v16 = v15;
                    v17 = v14;
                    for (;;) {
                        v18 = ((struct s_140001550_33 *)(*(ptr_u *)v15));
                        if (v18 != NULL) {
                            if (v18->f0x4_32 != v11) {
                                v15 = ((char *)(v15)) + 8;
                                goto L_b15;
                            }
                            sub_14131d9d0(v18);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 8);
                            v17 = v12->f0xc_32;
                        }
                        *(uint64_u *)v15 = 0;
                        v19 = ((char *)(v15)) + 8;
                        memmove(v15, v19, ((uint64_t)v17 << 3) + v12->f0x10_64 - (uint64_t)v19);
                        v4 = (struct s_14084b010_34 *)local_58;
                        v20 = v12->f0xc_32 - 1;
                        v12->f0xc_32 = v20;
                        v17 = v20;
                        v16 = (void *)v12->f0x10_64;
                    L_b15:
                        if ((uint64_t)v15 == (uint64_t)v16 + ((uint64_t)v17 << 3)) break;
                    }
                    if (v17 != 0) {
                        if (v8 == v13) {
                            v13 = v8;
                            goto continue_b32;
                        }
                        for (;;) {
                            v21 = v8 + 1;
                            if (v21 >= v13) {
                                if (v21 == v13) break;
                                v8 = v21;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v8 = v21;
                                    goto continue_b32;
                                }
                                v8 = v21;
                            }
                        }
                        v8 = v13;
                        goto continue_b32;
                    }
                }
                if (v8 != v13) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
                        v22 = v8 + 1;
                        if (v13 == v22) {
                            v8 = v13;
                            break;
                        }
                        v8 = v22;
                    }
                }
                sub_14084bd50(((struct s_140003fc0_0 *)(local_50)), v8);
                v4 = (struct s_14084b010_34 *)local_58;
                v6 = (void *)v4->f0x90_64;
                v23 = v4->f0x88_32 << 4;
                if (v8 == v23) {
                    v13 = v8;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) {
                            v13 = v23;
                            break;
                        }
                        v24 = v8 + 1;
                        if (v23 == v24) {
                            v13 = v23;
                            v8 = v13;
                            break;
                        }
                        v8 = v24;
                    }
                }
            continue_b32:
                v25 = (uint64_t)(v8 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v8 & 0xf) * 24;
                if (__builtin_expect(!!(v25 == (uint64_t)(v4->f0x88_32 & 0xfffffff) * 400 + v4->f0x90_64), 0)) {
                    sub_140644920(((struct s_140005030_32 *)(local_48)));
                    return;
                }
                v12 = (struct s_14084b010_35 *)(v25 + 16);
            }
        }
    }
    v26 = (struct s_14084b010_37 *)local_58;
    v27 = v26->f0x88_32;
    v28 = (void *)v26->f0x90_64;
    v29 = v27 << 4;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v30 = v29;
                break;
            }
            v30 = v31;
        }
    }
    v32 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24;
    if (v32 != (uint64_t)(v27 & 0xfffffff) * 400) {
        v33 = ((struct s_14004cb50_0 *)(((char *)(v28)) + (v32 + 16)));
        do {
            v34 = v33->f0xc_32;
            if (v34 != 0) {
                v35 = (void *)v33->f0x10_64;
                v36 = v34;
                do {
                    v37 = *(ptr_u *)v35;
                    if (v37 != NULL) {
                        sub_14131d9d0(v37);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 8);
                        v36 = v33->f0xc_32;
                    }
                    *(uint64_u *)v35 = 0;
                    v35 = ((char *)(v35)) + 8;
                } while ((uint64_t)v35 != ((uint64_t)v36 << 3) + v33->f0x10_64);
                v26 = (struct s_14084b010_37 *)local_58;
            }
            v33->f0xc_32 = 0;
            if (__builtin_expect(!!(v30 == v29), 0)) {
                v38 = v29;
                goto continue_b51;
            }
            v38 = v30 + 1;
            for (;;) {
                if (__builtin_expect(!!(v38 >= v29), 0)) {
                    if (__builtin_expect(!!(v38 == v29), 1)) {
                        v38 = v29;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf)))) break;
                v38 = v38 + 1;
            }
        continue_b51:
            v39 = (uint64_t)(v38 >> 4) * 400 + (uint64_t)v28 + (uint64_t)(v38 & 0xf) * 24;
            v33 = (struct s_14084b010_38 *)(v39 + 16);
            v30 = v38;
        } while (v39 != (uint64_t)(v26->f0x88_32 & 0xfffffff) * 400 + v26->f0x90_64);
    }
    sub_140486740(((struct s_140003fc0_0 *)(v1)));
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}

void class_146687ad0::sub_14084b450(struct class_1463cd830 *a2)
{
    struct s_14084b450_33 *v1, *v3, *v6, *v13;
    uint64_t v2, v5, v10, v12, v17, v18;
    uint32_t v4, v7, v14;
    struct s_14084b450_36 *v8;
    struct s_14084b450_37 *v9;
    struct s_140264ac0_0 *v11;
    struct s_14084b450_34 *v15;
    struct s_14084b450_35 *v16;
    void *v19, *v27;
    uint8_t v20, v21, v22, v23, v24, v25, v26;
    uint64_t local_20;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dea750), 0)) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4); return;
        }
    } else {
        v5 = VCALL(v3, 1)(v3);
        v6 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
        if (__builtin_expect(!!(v5 == *(uint64_u *)&g_146dea858), 0)) {
            if (v6->f0x18_32 == 0) {
                return;
            }
            v7 = v6->f0x10_32;
            if (v7 == 0) {
                return;
            }
            sub_140240750(a2, &local_20, v7, 1, 0);
            v8 = (struct s_14084b450_36 *)local_20;
            if (v8 == NULL) {
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
                v9 = (struct s_14084b450_37 *)sub_1450fb340(v8->f0x110_32);
                if (v9 != NULL) {
                    v10 = sub_144e6ea40(v9->f0x9c_32);
                    if (v10 != 0) {
                        v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
                        sub_143c3e180(v11, v6->f0x1c_32, v6->f0x18_32, this->f0x10d_8, 0);
                    }
                }
            }
        } else {
            v12 = VCALL(v6, 1)(v6);
            if (v12 != *(uint64_u *)&g_146dea8d8) {
                return;
            }
            v13 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
            if (v13->f0x18_32 == 0) {
                return;
            }
            v14 = v13->f0x10_32;
            if (v14 == 0) {
                return;
            }
            sub_140240750(a2, &local_20, v14, 1, 0);
            v15 = (struct s_14084b450_34 *)local_20;
            if (v15 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 17))(v15)   == 0) {
                return;
            }
            v16 = (struct s_14084b450_35 *)sub_144dd0bd0(v15->f0x110_32);
            if (v16 == NULL) {
                return;
            }
            v17 = sub_144d9fa40(v16->f0x9c_32);
            if (v17 == 0) {
                return;
            }
            v18 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v19 = (void *)(v17 + v18);
            v20 = *(uint8_t *)(((char *)(v19)) + 24);
            if (v20 != 30) {
                v21 = v20;
            } else {
                v22 = *(uint8_t *)(((char *)(v19)) + 25);
                if (v22 != 30) {
                    v21 = v22;
                } else {
                    v23 = *(uint8_t *)(((char *)(v19)) + 26);
                    if (v23 != 30) {
                        v21 = v23;
                    } else {
                        v24 = *(uint8_t *)(((char *)(v19)) + 27);
                        if (v24 != 30) {
                            v21 = v24;
                        } else {
                            v25 = *(uint8_t *)(((char *)(v19)) + 28);
                            if (v25 != 30) {
                                v21 = v25;
                            } else {
                                v26 = *(uint8_t *)(((char *)(v19)) + 29);
                                if (v26 == 30) {
                                    return;
                                }
                                v21 = v26;
                            }
                        }
                    }
                }
            }
            v27 = *(ptr_u *)(v17 + ((uint64_t)v21 << 3) + 160);
            if (v27 != NULL) {
                sub_144839e20(((struct s_1400716e0_0 *)(((char *)(v27)) + 168)), v13->f0x18_64, 2);
            }
        }
    }
    return;
}

void class_1466851e0::sub_14084b670()
{
    struct s_14084b670_32 *v1;
    uint8_t v2;
    struct s_14084b670_33 *v3;
    uint32_t v4;
    uint32_t local_34;
    uint8_t local_30[32];

    if (this->f0x39e_8 != 0) {
        return;
    }
    this->f0x39e_8 = 1;
    sub_14084b780(this);
    sub_14084b800(this);
    v1 = (struct s_14084b670_32 *)sub_144dd0bd0(this->f0x110_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((this->f0x175_8 & 0x20) != 0), 0)) {
        v2 = v1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        local_34 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_144882f70;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_140242550(local_30);
    }
    sub_140662960((__clobbered_rcx & 0xffffffffffffff00) | this->f0x310_8, v1, 0);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf84)(this)   != 0) {
        sub_14570d910(this);
    }
    sub_14062a0e0(((struct s_14023dde0_0 *)(this)));
    return;
}

void sub_14084b780(struct s_14084b780_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14084b780_32 *v2;
    void *v5;
    struct s_142e7c930_0 *v6;

    v1 = a1->f0x198_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&g_14ab6c900));
                sub_140160150(v6, ((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
                a1->f0x198_32 = 0x1ffff;
            }
        }
    }
    return;
}

void sub_14084b800(struct s_14084b800_0 *a1)
{
    int32_t v1;
    struct s_1414ea9b0_0 *v2;

    v1 = a1->f0x3bc_32;
    a1->f0x3bc_32 = v1 - 1;
    if (v1 > 1) {
        if ((uint8_t)sub_145100650(((struct s_14023dde0_0 *)(a1))) == 0) {
            if ((uint8_t)sub_143153be0(((struct s_143153be0_0 *)(a1))) == 0) {
                return;
            }
        }
    }
    v2 = (struct s_1414ea9b0_0 *)a1->f0x3a8_64;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
        a1->f0x3a8_64 = 0;
    }
    a1->f0x3b0_32 = 0xffffffff;
    a1->f0x3bc_32 = 0;
    return;
}

void class_146685d60::vf62(struct s_140007de0_32 *a2)
{
    uint32_t v1, v4, v5, v11;
    uint64_t v2, v7, v10;
    struct s_14084b880_32 *v3;
    void *v6, *v8, *v9;
    uint64_t local_40;

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        ((struct class_146687200 *)((struct class_146687200 *)this))->vf62(((struct s_14084ab70_1 *)(a2)));
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        ((struct class_146687200 *)((struct class_146687200 *)this))->vf62(((struct s_14084ab70_1 *)(a2)));
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        ((struct class_146687200 *)((struct class_146687200 *)this))->vf62(((struct s_14084ab70_1 *)(a2)));
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        ((struct class_146687200 *)((struct class_146687200 *)this))->vf62(((struct s_14084ab70_1 *)(a2)));
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        ((struct class_146687200 *)((struct class_146687200 *)this))->vf62(((struct s_14084ab70_1 *)(a2)));
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v8 = ((char *)(v6)) + v7;
    v9 = ((char *)(v8)) + 156;
    v10 = ((uint64_t)(sub_1406663a0(*(uint32_u *)v9)));
    if (v10 != 0) {
        v11 = this->f0x84_32;
        sub_1454f86a0(((struct s_140005030_32 *)(&local_40)), a2->f0x60_32, 0);
        if ((uint8_t)sub_1406668d0(v10, local_40, v11) == 0 && !(((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1)) {
            sub_14084bf60(*(uint32_u *)v9);
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
    ((struct class_146687200 *)((struct class_146687200 *)this))->vf62(((struct s_14084ab70_1 *)(a2)));
    return;
}
