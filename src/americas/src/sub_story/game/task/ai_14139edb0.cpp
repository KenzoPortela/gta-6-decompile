#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/control/control_141392610.h"
#include "americas/src/sub_story/game/frontend/frontend_14139f3f0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/text/text_143610910.h"
#include "americas/src/sub_story/game/text/text_143610920.h"
#include "americas/src/sub_story/game/text/text_143610930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/audio/audio_1457c1ae0.h"

struct class_14652e0f0 *class_14652e0f0::deleting_dtor(uint32_t a2)
{
    struct s_14139edb0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14139f240(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1464770c0::ctor_2()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1464770c0_vtbl *)((void *)&g_1464770c0));
    if ((this->f0xf4_8 & 1) == 0) {
        sub_14139f0c0(this);
    }
    if ((uint8_t)sub_141445a90(this->f0xc0_32, this->f0xc4_32) != 0) {
        sub_1457c1ae0(((struct s_1457c1ae0_0 *)(((char *)((void *)this)) + 144)));
    }
    v1 = (void *)this->f0x80_64;
    v2 = this->f0x78_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 96)));
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

void sub_14139f0c0(struct class_1464770c0 *a1)
{
    struct s_14139f0c0_32 *v1;
    struct s_14139f0c0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    struct s_1402191e0_0 *v6;
    void *v8;
    struct s_141231090_0 *v9, *v11;
    struct s_14139f0c0_34 *v10;
    struct s_14139f0c0_35 *v12;
    uint8_t local_27[2];
    uint8_t local_25;
    uint32_t local_24;

    v1 = (struct s_14139f0c0_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        v2 = (struct s_14139f0c0_33 *)a1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_14139f0c0_32 *)v2->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v4)));
        sub_1402191e0(v6, 0x867e5059);
        sub_1402191e0(v6, 0xc94008b3);
        local_25 = 255;
        sub_140ac7480(v6, 0xe01f1598, ((uint64_t)(sub_143610910)), a1, ((uint64_t)(&local_25)));
        v5 = v1->f0x9c_32;
    }
    v7 = ((uint64_t)(sub_144d9f7c0(v5)));
    if (v7 != 0) {
        v8 = (void *)(v7 + 8144);
        sub_140986260(((struct s_140030170_0 *)(v8)), ((uint64_t)(sub_143610920)), a1);
        sub_140ac7530(((struct s_140030170_0 *)(v8)), ((uint64_t)(sub_143610930)), a1);
    }
    if (a1->f0x10_64 == 0) {
        a1->f0xf4_8 = a1->f0xf4_8 | 1;
        return;
    }
    v9 = (struct s_141231090_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v9 == NULL) {
        a1->f0xf4_8 = a1->f0xf4_8 | 1;
        return;
    }
    sub_145302b30(local_27, 1);
    v10 = (struct s_14139f0c0_34 *)sub_14532e230(((struct s_1402112f0_0 *)(v9)));
    if (v10 != NULL) {
        if (v10->f0x1008_64 == (uint64_t)a1) {
            v10->f0x1008_64 = 0;
            v11 = ((struct s_1400856c0_33 *)(*(ptr_u *)(a1->f0x10_64 + 24)));
            if (v11 != NULL) {
                local_24 = 0x974d2537;
                v12 = (struct s_14139f0c0_35 *)sub_141231090(v11, &local_24);
                if (v12 != NULL && (v12->f0xf4_8 & 1) == 0) {
                    v10->f0x1008_64 = (uint64_t)v12;
                }
            }
        }
    }
    sub_140133500(*(uint8_t *)local_27, *(uint8_t *)&local_27[1]);
    a1->f0xf4_8 = a1->f0xf4_8 | 1;
    return;
}

void sub_14139f240(struct class_14652e0f0 *a1)
{
    uint64_t v1, v5, v6;
    struct s_1452e2b10_0 *v2;
    struct s_14139f240_32 *v3;
    uint16_t v4;

    sub_14139f3c0(a1);
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_14199e860(((void *)(v1)));
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2288)));
    a1->f0x8c8_64 = 8;
    v2 = (struct s_1452e2b10_0 *)a1->f0x8a8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x8a0_16);
    }
    a1->f0x8a8_64 = 0;
    sub_1452a2430(((char *)((void *)a1)) + 1088);
    sub_1452a2430(((char *)((void *)a1)) + 992);
    sub_1452a2430(((char *)((void *)a1)) + 960);
    sub_1452a2430(((char *)((void *)a1)) + 952);
    a1->f0x330_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x348_64 != 0) {
        v3 = (struct s_14139f240_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 816)));
        if (v3 != NULL) {
            v4 = a1->f0x340_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(a1->f0x338_64 + (v5 << 2)), a1->f0x348_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x340_16 = 0;
    a1->f0x350_64 = 0;
    a1->f0x330_64 = (uint64_t)&g_146187b70;
    if (a1->f0x342_16 != 0) {
        v6 = a1->f0x338_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_1465f6450 *)((struct class_1465f6450 *)((uint64_t)a1 + 640)))->dtor();
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 304)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_14139f3c0(struct class_14652e0f0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x120_32;
    if (v1 != 0) {
        sub_14571bc60(v1);
        a1->f0x120_32 = 0;
    }
    return;
}
