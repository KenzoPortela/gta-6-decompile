#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/control/control_1410364e0.h"
#include "americas/src/sub_story/game/stats/stats_141cb33c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_146393b60 *class_146393b60::vf0(uint32_t a2)
{
    struct s_1410c2720_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1568));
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

void class_146393b60::ctor_2()
{
    struct s_1410c2c60_0 *v1, *v14, *v15;
    void *v2, *v7, *v8, *v10, *v28, *v35;
    int32_t v3;
    uint64_t v4, v5, v6, v12, v13, v20, v22, v24, v30, v31, v32, v33, v34, v37;
    uint8_t v9;
    uint32_t v11, v17, v18, v19, v21, v23, v36;
    struct s_1410c2800_32 *v16;
    bool v25;
    struct class_146396ed0 *v26;
    struct class_146396e20 *v27;
    struct class_146397030 *v29;

    this->vt = ((struct class_146393b60_vtbl *)((void *)&g_146393b60));
    this->f0x130_64 = 0;
    v1 = (struct s_1410c2c60_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1410c2c60(v1, this);
    }
    v2 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    this->f0x68_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = this->f0x1c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    if (v3 >= 1) {
        v4 = (int64_t)v3 << 4;
        v5 = 0;
        do {
            v6 = this->f0x20_64 + v5;
            v7 = *(ptr_u *)v6;
            v8 = (void *)(v6 + 8);
            v9 = (v7 != NULL) & *(uint8_t *)v8;
            if (__builtin_expect(!!(v9 == 1), 0)) {
                *(uint8_t *)v8 = 0;
                VCALL(v7, 14)(v7, v9);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v10 = (void *)this->f0x20_64;
    v11 = this->f0x1c_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 4;
        do {
            sub_140433170(v10);
            v10 = ((char *)(v10)) + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
        v10 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    if (this->f0x10_64 != 0) {
        v13 = this->vt->vf1__purecall(this);
        if (__builtin_expect(!!((uint8_t)sub_140b7cb70((uint32_t)v13) == 0), 1)) {
            v14 = (struct s_1410c2c60_0 *)this->f0x10_64;
            if (v14 != NULL) {
                sub_1410c2cc0(v14);
                this->f0x10_64 = 0;
                v15 = (struct s_1410c2c60_0 *)this->f0x10_64;
                if (v15 != NULL) {
                    sub_1410c35d0(v15);
                    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
                    v17 = ((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32;
                    v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                    v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                    v20 = v16->f0x20_64;
                    v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                    v22 = v19 & 0x1ffff;
                    v23 = v19 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                        v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v22) + 0x100000000);
                        v25 = v20 == v24;
                        if (v20 != v24) {
                            v20 = v25 ? v20 : v24;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!(v16->f0x18_64 != 0), 0)) {
                        sub_140189080(v16, v15);
                    }
                }
            }
        }
    }
    this->f0x8_32 = 0xffffffff;
    this->f0xe0_64 = 9;
    v26 = (struct class_146396ed0 *)this->f0x518_64;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        v26->vt->vf0_deleting_dtor(v26, 1);
        this->f0x518_64 = 0;
    }
    v27 = (struct class_146396e20 *)this->f0x510_64;
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v27->vt->vf0_deleting_dtor(v27, 1);
        this->f0x510_64 = 0;
    }
    v28 = (void *)this->f0x520_64;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        VCALL(v28, 0)(v28, 1);
        this->f0x520_64 = 0;
    }
    v29 = (struct class_146397030 *)this->f0x528_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        v29->vt->vf0_deleting_dtor(v29, 1);
        this->f0x528_64 = 0;
    }
    this->f0x4e0_64 = (uint64_t)&g_146396ba0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 1280)));
    v30 = this->f0x508_64;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        sub_144d9c130(v30);
    }
    this->f0x508_64 = 0;
    this->f0x4f4_32 = 0;
    v31 = this->f0x4f8_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x4f0_32 = 0;
    this->f0x4f8_64 = 0;
    ((struct class_146396d00 *)((struct class_146396d00 *)((uint64_t)this + 400)))->dtor();
    this->f0x158_64 = (uint64_t)&g_146396f80;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)this)) + 376)));
    v32 = this->f0x180_64;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        sub_144d9c130(v32);
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 360)));
    v33 = this->f0x170_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0x170_64 = 0;
    this->f0x138_64 = (uint64_t)&g_146396c50;
    sub_1410c2d60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 328)));
    v34 = this->f0x150_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x150_64 = 0;
    this->f0xe0_64 = 9;
    v35 = (void *)this->f0x20_64;
    v36 = this->f0x1c_32;
    if (__builtin_expect(!!(v36 != 0), 0)) {
        v37 = (uint64_t)v36 << 4;
        do {
            sub_140433170(v35);
            v35 = ((char *)(v35)) + 16;
            v37 = v37 - 16;
        } while (v37 != 0);
        v35 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void sub_1410c2c60(struct s_1410c2c60_0 *a1, struct class_146393b60 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    uint64_t v3, v4, v5;

    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x80_64;
    if (*(uint64_u *)v2 == (uint64_t)a2) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                return;
            }
            v3 = v5 + 1;
            if (*(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8) != (uint64_t)a2) {
                v5 = v3;
            } else {
                break;
            }
        }
    }
    v6 = ((char *)(v2)) + (v3 << 3);
    v7 = ((char *)(v6)) + 8;
    memmove(v6, v7, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v7)));
    a1->f0x7c_32 = a1->f0x7c_32 - 1;
    return;
}

void sub_1410c2cc0(struct s_1410c2cc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9;
    uint64_t v2, v7, v10;
    void *v8;

    if (a1->f0x4_32 != 0) {
        sub_1410364e0(a1);
        v1 = a1->f0x4_32;
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = a1->f0x8_32;
                v5 = a1->f0x0_32;
                v6 = v2 + v4;
                v7 = v4 - (v6 < v5 ? 0 : v5) + (uint32_t)v2;
                v8 = *(ptr_u *)(a1->f0x10_64 + (v7 << 3));
                if (v8 != NULL) {
                    VCALL(v8, 3)(v8, 1, v7, v6);
                    v3 = a1->f0x4_32;
                }
                v9 = (uint32_t)v2 + 1;
                v2 = v9;
            } while (v9 < v3);
            if (v3 != 0) {
                a1->f0x4_32 = 0;
            }
        }
    }
    a1->f0x8_64 = 0;
    v10 = a1->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct s_1410c2d60_0 *sub_1410c2d60(struct s_1410c2d60_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 400;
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
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

void sub_1410c2ea0(struct s_1410c2ea0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 34) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 24);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 58) != 0) {
                v8 = *(uint64_u *)(((char *)(v5)) + 48);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 82) != 0) {
                v10 = *(uint64_u *)(((char *)(v5)) + 72);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 106) != 0) {
                v12 = *(uint64_u *)(((char *)(v5)) + 96);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 130) != 0) {
                v14 = *(uint64_u *)(((char *)(v5)) + 120);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 154) != 0) {
                v16 = *(uint64_u *)(((char *)(v5)) + 144);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 178) != 0) {
                v18 = *(uint64_u *)(((char *)(v5)) + 168);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 202) != 0) {
                v20 = *(uint64_u *)(((char *)(v5)) + 192);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 226) != 0) {
                v22 = *(uint64_u *)(((char *)(v5)) + 216);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 250) != 0) {
                v24 = *(uint64_u *)(((char *)(v5)) + 240);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 274) != 0) {
                v26 = *(uint64_u *)(((char *)(v5)) + 264);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 298) != 0) {
                v28 = *(uint64_u *)(((char *)(v5)) + 288);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 322) != 0) {
                v30 = *(uint64_u *)(((char *)(v5)) + 312);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 346) != 0) {
                v32 = *(uint64_u *)(((char *)(v5)) + 336);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 370) != 0) {
                v34 = *(uint64_u *)(((char *)(v5)) + 360);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
        *(uint8_t *)v35 = 128;
        if (*(uint16_u *)(((char *)(v5)) + 394) == 0) goto continue_b66;
        v36 = *(uint64_u *)(((char *)(v5)) + 384);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void class_146396d00::dtor()
{
    struct class_146396d00 *self = this;
    uint64_t v1, v2, v3, v4, v9, v10;
    void *v5, *v6, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26;
    uint32_t v8;

    self->vt = ((struct class_146396d00_vtbl *)((void *)&g_146396d00));
    self->f0x10_64 = (uint64_t)&g_146396db0;
    if (__builtin_expect(!!(self->f0x29a_16 != 0), 0)) {
        v1 = self->f0x290_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
        }
    }
    self->f0x25c_32 = 0;
    v2 = self->f0x260_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    self->f0x258_32 = 0;
    self->f0x260_64 = 0;
    self->f0x224_32 = 0;
    v3 = self->f0x228_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x220_32 = 0;
    self->f0x228_64 = 0;
    if (__builtin_expect(!!(self->f0x21a_16 != 0), 0)) {
        v4 = self->f0x210_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)self)) + 352)));
    v5 = (void *)self->f0x170_64;
    if (((v5 == NULL) | ((uint64_t)self + 384 == (uint64_t)v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0x170_64 = 0;
    sub_1410c3490(((struct s_1400056a0_0 *)(((char *)((void *)self)) + 48)));
    v6 = (void *)self->f0x40_64;
    if (((v6 == NULL) | ((uint64_t)self + 80 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    self->f0x40_64 = 0;
    v7 = (void *)self->f0x28_64;
    v8 = self->f0x20_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint64_t)v8 * 336;
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 336;
        } while (v9 != v10);
        v7 = (void *)self->f0x28_64;
    }
    self->f0x24_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    self->f0x20_32 = 0;
    self->f0x28_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x10_64))->dtor(); return;
}

void sub_1410c3490(struct s_1410c3490_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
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
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v21 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 1;
    return;
}

void sub_1410c35d0(struct s_1410c35d0_0 *a1)
{
    void *v1, *v3, *v25;
    uint64_t v2, v4, v23, v24, v28, v29;
    bool v5, v15;
    struct s_1410c35d0_32 *v6;
    struct s_1410c35d0_33 *v7;
    struct s_1410c35d0_34 *v8;
    struct s_1410c35d0_44 *v9;
    struct s_1410c35d0_35 *v10;
    struct s_1410c35d0_43 *v11;
    struct s_1410c35d0_36 *v12, *v22;
    struct s_1410c35d0_38 *v13, *v14;
    struct s_1410c35d0_39 *v16;
    struct s_1410c35d0_40 *v17;
    struct s_1410c35d0_41 *v18, *v19;
    struct s_1410c35d0_42 *v20, *v21;
    uint32_t v26;
    struct s_1410c35d0_45 *v27;

    v1 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_142eca070(a1, 0, ((void *)(&g_14671a200)), 0xe896bb24);
    a1->f0x7c_32 = 0;
    v2 = a1->f0x80_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x80_64 = 0;
    a1->f0x78_32 = 0;
    v3 = ((char *)((void *)a1)) + 176;
    if (a1->f0xb8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e89f0)));
        v4 = atomic_cas64((uint64_t)&a1->f0xd0_64, (uint64_t)&g_14a9e89d0, 0);
        v5 = v4 == (uint64_t)&g_14a9e89d0;
        if ((v5 ? (uint64_t)&g_14a9e89d0 : v4) == (uint64_t)&g_14a9e89d0) {
            v6 = ((struct s_1410c35d0_32 *)(*(ptr_u *)&g_14a9e89e8));
            for (; v6 != NULL; v6 = ((struct s_1410c35d0_32 *)(v6->f0x0_64))) {
                v7 = (struct s_1410c35d0_33 *)v6->f0x8_64;
                if (((v3 == v7) & ((uint64_t)v7 != v6->f0x18_64)) == 1) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14a9e89d0));
            if (__builtin_expect(!!(v8 == v3), 0)) {
                *(uint64_u *)&g_14a9e89d0 = v8->f0x10_64;
                a1->f0xc0_64 = 0;
                v9 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a9e89d0));
                if (__builtin_expect(!!(v9 != NULL), 0)) {
                    v9->f0x18_64 = 0;
                } else {
                    *(uint64_u *)&g_14a9e89d8 = 0;
                }
            } else {
                v10 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a9e89d8));
                if (v10 == v3) {
                    *(uint64_u *)&g_14a9e89d8 = v10->f0x18_64;
                    a1->f0xc8_64 = 0;
                    v11 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14a9e89d8));
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_1410c35d0_36 *)a1->f0xc0_64;
                    *(ptr_u *)(a1->f0xc8_64 + 16) = v12;
                    v12->f0x18_64 = a1->f0xc8_64;
                    *(uint128_u *)&a1->f0xc0_64 = 0;
                }
            }
            *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 - 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e89f0)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v13 = (struct s_1410c35d0_38 *)a1->f0xd0_64;
    if (v13 != NULL) {
        v14 = (struct s_1410c35d0_38 *)atomic_cas64((uint64_t)&a1->f0xd0_64, (uint64_t)v13, 0);
        v15 = v13 == v14;
        if ((uint64_t)v13 == (v15 ? (uint64_t)v13 : (uint64_t)v14)) {
            v16 = (struct s_1410c35d0_39 *)v13->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_1410c35d0_39 *)(v16->f0x0_64))) {
                v17 = (struct s_1410c35d0_40 *)v16->f0x8_64;
                if (((v3 == v17) & ((uint64_t)v17 != v16->f0x18_64)) == 1) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_1410c35d0_41 *)v13->f0x0_64;
            if (__builtin_expect(!!(v18 == v3), 0)) {
                v13->f0x0_64 = v18->f0x10_64;
                a1->f0xc0_64 = 0;
                v19 = (struct s_1410c35d0_41 *)v13->f0x0_64;
                if (__builtin_expect(!!(v19 != NULL), 0)) {
                    v19->f0x18_64 = 0;
                } else {
                    v13->f0x8_64 = 0;
                }
            } else {
                v20 = (struct s_1410c35d0_42 *)v13->f0x8_64;
                if (__builtin_expect(!!(v20 == v3), 0)) {
                    a1->f0xc8_64 = 0;
                    v13->f0x8_64 = v20->f0x18_64;
                    v21 = (struct s_1410c35d0_42 *)v13->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_1410c35d0_36 *)a1->f0xc0_64;
                    *(ptr_u *)(a1->f0xc8_64 + 16) = v22;
                    v22->f0x18_64 = a1->f0xc8_64;
                    *(uint128_u *)&a1->f0xc0_64 = 0;
                }
            }
            v13->f0x10_64 = v13->f0x10_64 - 1;
        }
    }
    a1->f0x7c_32 = 0;
    v23 = a1->f0x80_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    sub_141cb33c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)));
    v24 = a1->f0x68_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x68_64 = 0;
    v25 = (void *)a1->f0x58_64;
    v26 = a1->f0x54_32;
    if (v26 != 0) {
        v27 = ((struct s_140003fc0_0 *)(((char *)(v25)) + 8));
        v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4);
        do {
            sub_141cb33c0(v27);
            v29 = v27->f0x8_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            v27->f0x8_64 = 0;
            v27 = ((struct s_140003fc0_0 *)(((char *)((void *)v27)) + 24));
            v28 = v28 - 24;
        } while (v28 != 0);
        v25 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    sub_1410c2cc0(a1); return;
}
