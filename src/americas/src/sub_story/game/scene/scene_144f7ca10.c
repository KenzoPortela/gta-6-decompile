#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0580.h"
#include "americas/src/sub_story/game/scene/scene_1400f05a0.h"
#include "americas/src/sub_story/game/scene/scene_1400f05d0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0860.h"
#include "americas/src/sub_story/game/scene/scene_1400f09f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a60.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0b90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0be0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14257ed60.h"
#include "americas/src/sub_story/game/task/ai_14257ee80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"

int32_t sub_144f7ca10(struct s_144f7ca10_0 *a1)
{
    struct s_144f7ca10_32 *v1, *v2;

    v1 = (struct s_144f7ca10_32 *)a1->f0x50_64;
    if ((void *)v1 == &a1->f0x50_64) {
        return 1;
    }
    do {
        v2 = (struct s_144f7ca10_32 *)v1->f0x0_64;
        if (v1->f0x25_8 == 0) goto continue_b3;
        if ((uint32_t)sub_144f7ebf0(a1, v1) == 0) {
            return 0;
        }
    continue_b3:
        v1 = v2;
    } while ((void *)v1 != &a1->f0x50_64);
    return 1;
}

int32_t sub_144f7ca60(struct s_144f7ca60_0 *a1)
{
    struct s_144f7ca60_32 *v1;
    struct s_144f7cb70_0 *v2;
    struct s_144f7ca60_33 *v3;
    double v4, v5, v7, v8;
    bool v6, v9;
    struct s_144f7ca60_34 *v10;

    sub_144f7eae0(a1);
    if (a1->f0x8_32 != 0) {
        return 0;
    }
    if ((uint32_t)sub_144f7e700(a1) == 0 || a1->f0x8_32 != 0) {
        return 0;
    }
    sub_1400f0860(a1);
    while (a1->f0x8_32 == 0) {
        v1 = (struct s_144f7ca60_32 *)sub_144f7cbf0(a1->f0x90_64);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            a1->f0x98_64 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 8) + 32);
            sub_144f7e420(a1);
            sub_1400f0580(a1);
            return sub_144f7e470(a1, a1->f0x0_64);
        }
        for (;;) {
            v2 = (struct s_144f7cb70_0 *)a1->f0x90_64;
            v3 = (struct s_144f7ca60_33 *)sub_144f7cb70(v2);
            if (v3 == NULL) break;
            v4 = v3->f0x30_f64;
            v5 = v1->f0x30_f64;
            v6 = f64_unordered(v4, v5);
            if (f64_lessgreater(v4, v5) || v6) break;
            v7 = v3->f0x38_f64;
            v8 = v1->f0x38_f64;
            v9 = f64_unordered(v7, v8);
            if (f64_lessgreater(v7, v8) || v9) break;
            v10 = (struct s_144f7ca60_34 *)sub_144f7cbf0(v2);
            if (v10 == NULL) {
                a1->f0x8_32 = 1;
                return 0;
            }
            sub_1400f05d0(a1, v1->f0x10_64, v10->f0x10_64);
            if (a1->f0x8_32 != 0) {
                return 0;
            }
        }
        sub_144f7cca0(a1, v1);
    }
    return 0;
}

void *sub_144f7cb70(struct s_144f7cb70_0 *a1)
{
    int32_t v1;
    struct s_144f7cb70_32 *v2, *v3;
    struct s_144f7cb70_33 *v4;
    struct s_144f7cb70_35 *v5;
    double v6, v7;
    bool v8;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = (struct s_144f7cb70_32 *)a1->f0x0_64;
        return *(ptr_u *)(v2->f0x8_64 + ((int64_t)*(int32_u *)(v2->f0x0_64 + 4) << 4));
    }
    v3 = (struct s_144f7cb70_32 *)a1->f0x0_64;
    v4 = *(ptr_u *)*(uint64_u *)(a1->f0x10_64 + ((int64_t)v1 << 3) - 8);
    if (v3->f0x10_32 == 0) {
        return (void *)v4;
    }
    v5 = *(ptr_u *)(v3->f0x8_64 + ((int64_t)*(int32_u *)(v3->f0x0_64 + 4) << 4));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v5->f0x30_f64;
    v7 = v4->f0x30_f64;
    if (v7 > v6) {
        return (void *)v5;
    }
    v8 = f64_unordered(v6, v7);
    if (!f64_lessgreater(v6, v7) && !v8) {
        if (v4->f0x38_f64 >= v5->f0x38_f64) {
            return (void *)v5;
        }
    }
    return (void *)v4;
}

struct s_144f7cbf0_16 *sub_144f7cbf0(struct s_144f7cbf0_0 *a1)
{
    int32_t v1;
    void *v2;
    struct s_144f7cbf0_32 *v3;
    struct s_144f7cbf0_16 *v4;
    struct s_144f7cbf0_34 *v5;
    double v6, v7;
    bool v8;
    uint32_t v9, v10, v11;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return sub_144f7cf80(a1->f0x0_64);
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_144f7cbf0_32 *)a1->f0x0_64;
    v4 = *(ptr_u *)*(uint64_u *)(v2 + ((int64_t)v1 << 3) - 8);
    if (__builtin_expect(!!(v3->f0x10_32 != 0), 0)) {
        v5 = *(ptr_u *)(v3->f0x8_64 + ((int64_t)*(int32_u *)(v3->f0x0_64 + 4) << 4));
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            return NULL;
        }
        v6 = v5->f0x30_f64;
        v7 = v4->f0x30_f64;
        if (v7 > v6) {
            return sub_144f7cf80(v3);
        }
        v8 = f64_unordered(v6, v7);
        if (!f64_lessgreater(v6, v7) && !v8) {
            if (v4->f0x38_f64 >= v5->f0x38_f64) {
                return sub_144f7cf80(v3);
            }
        }
    }
    v9 = (v1 < 1 ? v1 : 1) - 1;
    v10 = v1;
    for (;;) {
        if ((int32_t)v10 < 2) break;
        v11 = v10 - 1;
        if (*(uint64_u *)*(uint64_u *)(v2 + ((uint64_t)v10 << 3) - 16) != 0) {
            a1->f0x18_32 = v11;
            return v4;
        }
        v10 = v11;
    }
    a1->f0x18_32 = v9;
    return v4;
}

void sub_144f7cca0(struct s_144f7cca0_0 *a1, struct s_144f7cca0_1 *a2)
{
    struct s_144f7cca0_32 *v1, *v2;
    struct s_144f7cd60_1 *v3;
    struct s_144f7cca0_33 *v4;
    struct s_144f7cca0_35 *v5;
    void *v6;
    struct s_144f7cca0_36 *v7;
    struct s_144f7d000_2 *v8;

    a1->f0x98_64 = (uint64_t)a2;
    v1 = (struct s_144f7cca0_32 *)a2->f0x10_64;
    v2 = v1;
    for (;;) {
        v3 = (struct s_144f7cd60_1 *)v2->f0x30_64;
        if (v3 != NULL) break;
        v2 = (struct s_144f7cca0_32 *)v2->f0x10_64;
        if (v2 == v1) {
            sub_144f7e4e0(a1, a2); return;
        }
    }
    v4 = (struct s_144f7cca0_33 *)sub_144f7cd60(a1, v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        a1->f0x8_32 = 1;
    } else {
        v5 = *(ptr_u *)*(uint64_u *)(v4->f0x8_64 + 16);
        v6 = (void *)v5->f0x0_64;
        v7 = (struct s_144f7cca0_36 *)sub_144f7cde0(a1, v5, 0);
        if (a1->f0x8_32 == 0) {
            v8 = (struct s_144f7d000_2 *)v7->f0x10_64;
            if (v8 == v6) {
                sub_144f7e7e0(a1, v4, v7); return;
            }
            sub_144f7d000(a1, v4, v8, v6, v6, 1);
        }
    }
    return;
}

void *sub_144f7cd60(void *a1, struct s_144f7cd60_1 *a2)
{
    uint64_t v1;
    struct s_144f7cd60_32 *v2;
    struct s_1400f0c20_2 *v3;

    v1 = *(uint64_u *)(a2->f0x0_64 + 32);
    do {
        a2 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 8);
        v2 = (struct s_144f7cd60_32 *)a2->f0x0_64;
    } while (v2->f0x20_64 == v1);
    if (__builtin_expect(!!(a2->f0x20_32 == 0), 1)) {
        return (void *)a2;
    }
    v3 = (struct s_1400f0c20_2 *)sub_144f7ee30(*(uint64_u *)a1, *(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(a2->f0x8_64 + 16) + 8), v2->f0x18_64);
    if (v3 != NULL) {
        if ((uint32_t)sub_1400f0c20(*(uint64_u *)a1, a2, v3) != 0) {
            a2 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 8);
            return (void *)a2;
        }
    }
    a2 = NULL;
    return (void *)a2;
}

void *sub_144f7cde0(struct s_144f7cde0_0 *a1, struct s_144f7cde0_1 *a2, void *a3)
{
    struct s_144f7cde0_32 *v1, *v3;
    struct s_144f7cde0_1 *v2;

    for (;;) {
        v1 = (struct s_144f7cde0_32 *)a2->f0x0_64;
        if (a2 == a3) break;
        a2->f0x20_32 = 0;
        v2 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 16);
        v3 = (struct s_144f7cde0_32 *)v2->f0x0_64;
        if (v3->f0x20_64 != v1->f0x20_64) {
            if (v2->f0x20_32 == 0) {
                if ((uint8_t)sub_144f7cee0(a1, a2) != 0) break;
                a1->f0x8_32 = 1;
                return NULL;
            }
            v3 = (struct s_144f7cde0_32 *)sub_144f7ee30(a1->f0x0_64, *(uint64_u *)(v1->f0x10_64 + 8), v3->f0x8_64);
            if (v3 == NULL) {
                a1->f0x8_32 = 1;
                return NULL;
            }
            if ((uint32_t)sub_1400f0c20(a1->f0x0_64, v2, v3) == 0) {
                a1->f0x8_32 = 1;
                return NULL;
            }
        }
        if (v1->f0x10_64 == (uint64_t)v3) goto continue_b6;
        if ((uint32_t)sub_144f7d460(a1->f0x0_64, *(uint64_u *)(v3->f0x8_64 + 24), v3) == 0) {
            a1->f0x8_32 = 1;
            return NULL;
        }
        if ((uint32_t)sub_144f7d460(a1->f0x0_64, v1, v3) == 0) {
            a1->f0x8_32 = 1;
            return NULL;
        }
    continue_b6:
        if ((uint8_t)sub_144f7cee0(a1, a2) == 0) {
            a1->f0x8_32 = 1;
            return NULL;
        }
        a2 = v2;
    }
    return (void *)v1;
}

int8_t sub_144f7cee0(struct s_144f7cf10_0 *a1, struct s_144f7cee0_1 *a2)
{
    struct s_144f7cee0_32 *v1;
    struct s_144f7cee0_33 *v2;
    uint8_t v3;

    v1 = (struct s_144f7cee0_32 *)a2->f0x0_64;
    v2 = (struct s_144f7cee0_33 *)v1->f0x28_64;
    if (v2 != NULL) {
        v3 = a2->f0x14_8;
        v2->f0x25_8 = v3;
        v2->f0x10_64 = (uint64_t)v1;
        ((void (*)(FD_ANYARGS))sub_144f7cf10)(a1, a2, v3);
    }
    return v2 != NULL;
}

void sub_144f7cf10(struct s_144f7cf10_0 *a1, struct s_144f7cf10_1 *a2)
{
    *(uint64_u *)(a2->f0x0_64 + 48) = 0;
    sub_144f7cf50(*(uint64_u *)(a1->f0x88_64 + 32), a2->f0x8_64);
    sub_144f7cf70(a1->f0xa0_64, a2); return;
}

void sub_144f7cf50(void *a1, struct s_144f7cf50_1 *a2)
{
    struct s_144f7cf50_32 *v1;
    struct s_144f7cf50_33 *v2;

    v1 = (struct s_144f7cf50_32 *)a2->f0x8_64;
    v2 = (struct s_144f7cf50_33 *)a2->f0x10_64;
    v1->f0x10_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v1;
    sub_144f7cf70(a1, a2); return;
}

void sub_144f7cf70(void *a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(ptr_u *)a1 = a2;
    return;
}

uint64_t sub_144f7cf80(struct s_144f7cf80_0 *a1)
{
    struct s_144f7cf80_32 *v1;
    void *v2, *v5;
    int32_t v3, v4, v7;
    uint64_t v6;

    v1 = (struct s_144f7cf80_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_32;
    v4 = v1->f0x4_32;
    v5 = v2 + ((int64_t)v4 << 4);
    v6 = *(uint64_u *)v5;
    if (v3 >= 1) {
        v7 = *(uint32_u *)((void *)v1 + ((int64_t)v3 << 2));
        v1->f0x4_32 = v7;
        *(uint32_u *)(v2 + ((int64_t)v7 << 4) + 8) = 1;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v5 + 8) = a1->f0x18_32;
        a1->f0x10_32 = v3 - 1;
        a1->f0x18_32 = v4;
        if (__builtin_expect(!!(v3 != 1), 0)) {
            sub_1400f0a90(a1, 1);
        }
    }
    return v6;
}

void sub_144f7d000(struct s_144f7d000_0 *a1, struct s_144f7d000_1 *a2, struct s_144f7d000_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_144f7d000_35 *v1;
    uint32_t v2, v6, v8;
    struct s_144f7d000_1 *v3, *v10;
    struct s_144f7d000_34 *v4, *v7, *v11;
    uint64_t v5, v9;

    v1 = (struct s_144f7d000_35 *)a5;
    v2 = a6;
    for (;;) {
        sub_144f7d260(a1, a2, a3->f0x8_64);
        if (a1->f0x8_32 != 0) break;
        a3 = (struct s_144f7d000_2 *)a3->f0x10_64;
        if (a3 == a4) {
            v3 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 16);
            v4 = *(ptr_u *)(v3->f0x0_64 + 8);
            if (v1 == NULL) {
                v1 = (struct s_144f7d000_35 *)v4->f0x10_64;
            }
            v5 = v4->f0x20_64;
            if (__builtin_expect(!!(v5 == v1->f0x20_64), 0)) {
                if (v4->f0x10_64 != (uint64_t)v1) {
                    if ((uint32_t)sub_144f7d460(a1->f0x0_64, *(uint64_u *)(v4->f0x8_64 + 24), v4) == 0) {
                        a1->f0x8_32 = 1;
                        return;
                    }
                    if ((uint32_t)sub_144f7d460(a1->f0x0_64, *(uint64_u *)(v1->f0x8_64 + 24), v4) == 0) {
                        a1->f0x8_32 = 1;
                        return;
                    }
                    v5 = v4->f0x20_64;
                }
                v6 = a2->f0x10_32 - v4->f0x38_32;
                v3->f0x10_32 = v6;
                v3->f0x14_32 = (uint32_t)sub_144f7d210(a1->f0x80_32, v6);
                a2->f0x1c_32 = 1;
                a2 = *(ptr_u *)*(uint64_u *)(v3->f0x8_64 + 16);
                v7 = *(ptr_u *)(a2->f0x0_64 + 8);
                if (v7->f0x20_64 == v5) {
                    for (;;) {
                        if (__builtin_expect(!!(v7->f0x10_64 != (uint64_t)v4), 0)) {
                            if ((uint32_t)sub_144f7d460(a1->f0x0_64, *(uint64_u *)(v7->f0x8_64 + 24), v7) == 0) {
                                a1->f0x8_32 = 1;
                                return;
                            }
                            if ((uint32_t)sub_144f7d460(a1->f0x0_64, *(uint64_u *)(v4->f0x8_64 + 24), v7) == 0) {
                                a1->f0x8_32 = 1;
                                return;
                            }
                        }
                        v8 = v3->f0x10_32 - v7->f0x38_32;
                        a2->f0x10_32 = v8;
                        a2->f0x14_32 = (uint32_t)sub_144f7d210(a1->f0x80_32, v8);
                        v3->f0x1c_32 = 1;
                        if (__builtin_expect(!!((uint32_t)sub_144f7d9c0(a1, v3) != 0), 0)) {
                            v7->f0x38_32 = v7->f0x38_32 + v4->f0x38_32;
                            v9 = v7->f0x8_64 + 56;
                            *(uint32_u *)v9 = *(uint32_u *)v9 + *(uint32_u *)(v4->f0x8_64 + 56);
                            sub_144f7cf10(a1, v3);
                            if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v4) == 0) {
                                a1->f0x8_32 = 1;
                                return;
                            }
                        }
                        v10 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 16);
                        v11 = *(ptr_u *)(v10->f0x0_64 + 8);
                        if (v11->f0x20_64 == v7->f0x20_64) {
                            v4 = v7;
                            v3 = a2;
                            a2 = v10;
                            v7 = v11;
                        } else {
                            break;
                        }
                    }
                } else {
                    a2 = v3;
                }
            }
            a2->f0x1c_32 = 1;
            if (v2 == 0) break;
            sub_144f7d5f0(a1, a2); return;
        }
    }
    return;
}

int32_t sub_144f7d210(uint32_t a1, int32_t a2)
{
    uint32_t v1;

    if (a1 == 2) {
        return a2 > 0;
    }
    if (a1 >= 5) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        return (uint32_t)a2 & 1;
    case 1:
        return a2 != 0;
    case 2:
        v1 = 0;
        break;
    case 3:
        return (uint32_t)a2 >> 31;
    case 4:
        v1 = (uint32_t)(a2 - 2) < 0xfffffffd;
        break;
    default:
        __unreachable();
    }
    return v1;
}

void *sub_144f7d260(struct s_144f7d260_0 *a1, struct s_144f7d260_1 *a2, struct s_144f7d260_2 *a3)
{
    struct s_144f7d260_32 *v1;
    uint64_t v2;

    v1 = (struct s_144f7d260_32 *)sub_144e76c40(a1->f0xa0_64);
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)a3;
        v2 = sub_144f7d2d0(a1->f0x88_64, a2->f0x8_64, v1);
        v1->f0x8_64 = v2;
        if (v2 != 0) {
            v1->f0x20_32 = 0;
            a3->f0x30_64 = (uint64_t)v1;
            v1->f0x18_64 = 0;
            return (void *)v1;
        }
    }
    a1->f0x8_32 = 1;
    return NULL;
}

uint64_t sub_144f7d2d0(struct s_144f7d2d0_0 *a1, struct s_144f7d2d0_1 *a2, void *a3)
{
    void *v1;
    struct s_144f7d2d0_32 *v2, *v4;
    struct s_144f7d2d0_1 *v3, *v8;
    struct s_144f7d380_0 *v5;
    uint64_t v6, v7;

    for (;;) {
        a2 = (struct s_144f7d2d0_1 *)a2->f0x10_64;
        v1 = (void *)a2->f0x0_64;
        if (v1 != NULL) {
            v2 = *(ptr_u *)v1;
            if (v2->f0x20_64 == 0) {
                v3 = NULL;
                break;
            }
            if (*(uint64_u *)(v2->f0x8_64 + 32) == 0) {
                v3 = NULL;
                break;
            }
            v4 = *(ptr_u *)a3;
            if (v4->f0x20_64 == 0 || *(uint64_u *)(v4->f0x8_64 + 32) == 0) {
                v3 = NULL;
                break;
            }
            v5 = (struct s_144f7d380_0 *)a1->f0x18_64;
            v6 = a1->f0x28_64;
            if (v6 != (uint64_t)sub_144f7d380) {
                v7 = ((fn_t)v6)(v5, v1);
                goto continue_b8;
            }
            v7 = sub_144f7d380(v5, v1, a3);
            goto continue_b8;
        }
    L_b9:
        v3 = (struct s_144f7d2d0_1 *)sub_144e76c40(a1->f0x20_64);
        if (v3 == NULL) break;
        v3->f0x0_64 = (uint64_t)a3;
        v8 = (struct s_144f7d2d0_1 *)a2->f0x8_64;
        v3->f0x8_64 = (uint64_t)v8;
        v8->f0x10_64 = (uint64_t)v3;
        v3->f0x10_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v3;
        break;
    continue_b8:
        if ((uint32_t)v7 != 0) goto L_b9;
    }
    return (uint64_t)v3;
}

int8_t sub_144f7d380(struct s_144f7d380_0 *a1, void *a2, void *a3)
{
    struct s_144f7d380_32 *v1;
    struct s_144f7d380_33 *v2, *v6, *v10;
    struct s_144f7d380_34 *v3;
    struct s_144f7d980_0 *v4;
    struct s_144f7d980_0 *v5;
    double v7, v8;
    bool v9;
    uint128_t v11;

    v1 = *(ptr_u *)a3;
    v2 = (struct s_144f7d380_33 *)a1->f0x98_64;
    v3 = *(ptr_u *)a2;
    v4 = *(ptr_u *)(v1->f0x8_64 + 32);
    v5 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (__builtin_expect(!!((void *)v5 == v2), 0)) {
        if (__builtin_expect(!!((void *)v4 == v2), 0)) {
            v6 = (struct s_144f7d380_33 *)v3->f0x20_64;
            v2 = (struct s_144f7d380_33 *)v1->f0x20_64;
            v7 = v6->f0x30_f64;
            v8 = v2->f0x30_f64;
            if (__builtin_expect(!!(!(v8 > v7) && (f64_lessgreater(v7, v8) || f64_unordered(v7, v8) || !(v2->f0x38_f64 >= v6->f0x38_f64))), 0)) {
                v9 = !(as_f64((uint64_t)sub_144f7d980(v5, v2, v6)) >= 0.0);
                return !v9;
            }
            v10 = v2;
            v2 = v6;
        } else {
            v10 = (struct s_144f7d380_33 *)v1->f0x20_64;
        }
        v9 = !(0.0 >= as_f64((uint64_t)sub_144f7d980(v4, v2, v10)));
        return !v9;
    }
    v6 = (struct s_144f7d380_33 *)v3->f0x20_64;
    if ((void *)v4 != v2) {
        v11 = sub_144f7f590(v5, v2, v6);
        v9 = !(as_f64((uint64_t)v11) >= as_f64((uint64_t)sub_144f7f590(v4, v2, v1->f0x20_64)));
        return !v9;
    }
    v9 = !(as_f64((uint64_t)sub_144f7d980(v5, v2, v6)) >= 0.0);
    return !v9;
}

int32_t sub_144f7d460(struct s_144f7d460_0 *a1, struct s_144f7d460_1 *a2, struct s_144f7d460_2 *a3)
{
    struct s_144f7d580_1 *v1;
    struct s_144f7d460_32 *v2;
    bool v3, v6;
    struct s_144f7d5b0_1 *v4;
    struct s_144f7d460_33 *v5;
    struct s_144e76ba0_0 *v7;
    struct s_144f7d540_0 *v8;
    uint32_t v9;

    if ((void *)a2 == a3) {
        return 1;
    }
    v1 = (struct s_144f7d580_1 *)a3->f0x20_64;
    v2 = (struct s_144f7d460_32 *)a2->f0x20_64;
    v3 = (void *)v1 == v2;
    if (!v3) {
        sub_144f7d580(a1, v1, v2);
    }
    v4 = (struct s_144f7d5b0_1 *)a3->f0x28_64;
    v5 = (struct s_144f7d460_33 *)a2->f0x28_64;
    v6 = (void *)v4 == v5;
    if (!v6) {
        sub_144f7d5b0(a1, v4, v5);
    }
    sub_144e76ae0(a3, a2);
    if (__builtin_expect(!!(v3), 0)) {
        v7 = (struct s_144e76ba0_0 *)sub_144e76c40(a1->f0x100_64);
        if (v7 == NULL) {
            return 0;
        }
        sub_144e76ba0(v7, a3, a2->f0x20_64);
        *(ptr_u *)(a2->f0x20_64 + 16) = a2;
        if (__builtin_expect(!!(!v6), 0)) {
            return 1;
        }
    } else if ((void *)v4 != v5) {
        return 1;
    }
    v8 = (struct s_144f7d540_0 *)sub_144e76c40(a1->f0x108_64);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 0;
    } else {
        sub_144f7d540(v8, a3, a2->f0x28_64);
        *(ptr_u *)(a2->f0x28_64 + 16) = a2;
        v9 = 1;
    }
    return v9;
}

void sub_144f7d540(struct s_144f7d540_0 *a1, struct s_144f7d540_1 *a2, struct s_144f7d540_0 *a3)
{
    struct s_144f7d540_0 *v1;
    struct s_144f7d540_1 *v2;

    v1 = (struct s_144f7d540_0 *)a3->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)a1;
    a1->f0x0_64 = (uint64_t)a3;
    a3->f0x8_64 = (uint64_t)a1;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = 0;
    a1->f0x24_8 = 0;
    a1->f0x25_8 = a3->f0x25_8;
    v2 = a2;
    do {
        v2->f0x28_64 = (uint64_t)a1;
        v2 = (struct s_144f7d540_1 *)v2->f0x18_64;
    } while (v2 != a2);
    return;
}

void sub_144f7d580(struct s_144f7d580_0 *a1, struct s_144f7d580_1 *a2, void *a3)
{
    struct s_144f7d580_32 *v1, *v2;
    struct s_144f7d580_33 *v3;
    void *v4;

    v1 = (struct s_144f7d580_32 *)a2->f0x10_64;
    v2 = v1;
    do {
        v2->f0x20_64 = (uint64_t)a3;
        v2 = (struct s_144f7d580_32 *)v2->f0x10_64;
    } while (v2 != v1);
    v3 = (struct s_144f7d580_33 *)a2->f0x0_64;
    v4 = (void *)a2->f0x8_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)v4 = v3;
    sub_144f7cf70(a1->f0x100_64, a2); return;
}

void sub_144f7d5b0(struct s_144f7d5b0_0 *a1, struct s_144f7d5b0_1 *a2, void *a3)
{
    struct s_144f7d5b0_32 *v1, *v2;
    struct s_144f7d5b0_33 *v3;
    void *v4;

    v1 = (struct s_144f7d5b0_32 *)a2->f0x10_64;
    v2 = v1;
    do {
        v2->f0x28_64 = (uint64_t)a3;
        v2 = (struct s_144f7d5b0_32 *)v2->f0x18_64;
    } while (v2 != v1);
    v3 = (struct s_144f7d5b0_33 *)a2->f0x0_64;
    v4 = (void *)a2->f0x8_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)v4 = v3;
    sub_144f7cf70(a1->f0x108_64, a2); return;
}

void sub_144f7d5f0(struct s_144f7d5f0_0 *a1, struct s_144f7d5f0_1 *a2)
{
    struct s_144f7d5f0_1 *v1, *v2, *v3;
    struct s_144f7d5f0_33 *v4, *v5;
    uint64_t v6, v7, v8;
    uint32_t v9;
    struct s_144f7d5f0_34 *v10, *v11;

    if (__builtin_expect(!!(a1->f0x8_32 != 0), 0)) {
        return;
    }
    v1 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 16);
    for (;;) {
        if (__builtin_expect(!!(v1->f0x1c_32 != 0), 0)) {
            for (;;) {
                v2 = *(ptr_u *)*(uint64_u *)(v1->f0x8_64 + 16);
                if (v2 == NULL) {
                    a1->f0x8_32 = 1;
                    return;
                }
                if (v2->f0x1c_32 == 0) {
                    a2 = v1;
                    v1 = v2;
                    break;
                }
                v1 = v2;
            }
        }
        if (__builtin_expect(!!(a2->f0x1c_32 != 0), 0)) {
            v3 = a2;
            a2 = v1;
        } else {
            v3 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 8);
            if (v3 == NULL || v3->f0x1c_32 == 0) {
                return;
            }
        }
        v3->f0x1c_32 = 0;
        v4 = (struct s_144f7d5f0_33 *)v3->f0x0_64;
        v5 = (struct s_144f7d5f0_33 *)a2->f0x0_64;
        if (__builtin_expect(!!(*(uint64_u *)(v4->f0x8_64 + 32) == *(uint64_u *)(v5->f0x8_64 + 32)), 1)) {
            v1 = a2;
        } else if ((uint32_t)sub_144f7d820(a1, v3) != 0) {
            if (a2->f0x20_32 != 0) {
                sub_144f7cf10(a1, a2);
                if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v5) == 0) break;
                v1 = *(ptr_u *)*(uint64_u *)(v3->f0x8_64 + 16);
                v5 = (struct s_144f7d5f0_33 *)v1->f0x0_64;
            } else if (v3->f0x20_32 == 0) {
                v1 = a2;
            } else {
                sub_144f7cf10(a1, v3);
                if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v4) == 0) break;
                v3 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 8);
                v4 = (struct s_144f7d5f0_33 *)v3->f0x0_64;
                v1 = a2;
            }
        } else {
            v1 = a2;
        }
        if (a1->f0x8_32 != 0) {
            return;
        }
        if (v4->f0x20_64 != v5->f0x20_64) {
            v6 = *(uint64_u *)(v4->f0x8_64 + 32);
            v7 = *(uint64_u *)(v5->f0x8_64 + 32);
            if (v6 == v7) {
                sub_144f7d9c0(a1, v3);
            } else if (v3->f0x20_32 != 0) {
                sub_144f7d9c0(a1, v3);
            } else if (v1->f0x20_32 != 0) {
                sub_144f7d9c0(a1, v3);
            } else {
                v8 = a1->f0x98_64;
                if (v6 == v8 || v7 == v8) {
                    if ((uint32_t)sub_144f7dbe0(a1, v3)   != 0) {
                        return;
                    }
                } else {
                    sub_144f7d9c0(a1, v3);
                }
            }
        }
        if (a1->f0x8_32 != 0) {
            return;
        }
        if (v4->f0x20_64 != v5->f0x20_64) {
            v9 = 0;
            a2 = v3;
            goto continue_b2;
        }
        v10 = (struct s_144f7d5f0_34 *)v4->f0x8_64;
        v11 = (struct s_144f7d5f0_34 *)v5->f0x8_64;
        if (v10->f0x20_64 != v11->f0x20_64) {
            v9 = 0;
            a2 = v3;
            goto continue_b2;
        }
        v5->f0x38_32 = v5->f0x38_32 + v4->f0x38_32;
        v11->f0x38_32 = v11->f0x38_32 + v10->f0x38_32;
        sub_144f7cf10(a1, v3);
        if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v4) == 0) break;
        v9 = a1->f0x8_32;
        a2 = *(ptr_u *)*(uint64_u *)(v1->f0x8_64 + 8);
    continue_b2:
        if (v9 != 0) {
            return;
        }
    }
    a1->f0x8_32 = 1;
    return;
}

int32_t sub_144f7d820(struct s_144f7d820_0 *a1, struct s_144f7d820_1 *a2)
{
    struct s_144f7d820_32 *v1;
    struct s_144f7d820_34 *v2;
    struct s_144f7d820_35 *v3;
    struct s_144f7d820_36 *v4;
    struct s_144f7d820_37 *v5;
    struct s_144f7d820_39 *v6;
    double v7, v8;
    struct s_144f7d820_43 *v9;
    struct s_144f7d820_44 *v10;
    uint64_t v11, v15;
    uint8_t v12;
    struct s_144f7d820_42 *v13;
    struct s_144f7d820_40 *v14;

    v1 = (struct s_144f7d820_32 *)a2->f0x0_64;
    v2 = *(ptr_u *)(v1->f0x8_64 + 32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a1->f0x8_32 = 2;
        return 0;
    }
    v3 = (struct s_144f7d820_35 *)a2->f0x8_64;
    v4 = *(ptr_u *)v3->f0x10_64;
    v5 = (struct s_144f7d820_37 *)v4->f0x0_64;
    v6 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v6 == NULL) {
        a1->f0x8_32 = 2;
        return 0;
    }
    v7 = v2->f0x30_f64;
    v8 = v6->f0x30_f64;
    if (__builtin_expect(!!(v8 > v7 || (!f64_lessgreater(v7, v8) && !f64_unordered(v7, v8) && v6->f0x38_f64 >= v2->f0x38_f64)), 0)) {
        if (0.0 > as_f64((uint64_t)sub_144f7d980(v2, v6, v1->f0x20_64))) {
            return 0;
        }
        v9 = *(ptr_u *)v3->f0x8_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            a1->f0x8_32 = 1;
            return 0;
        }
        a2->f0x1c_32 = 1;
        v9->f0x1c_32 = 1;
        v10 = (struct s_144f7d820_44 *)sub_144e76a70(a1->f0x0_64, v1);
        if (v10 == NULL) {
            a1->f0x8_32 = 1;
            return 0;
        }
        v11 = sub_144f7d460(a1->f0x0_64, v5->f0x8_64, v10);
        if ((uint32_t)v11 == 0) {
            a1->f0x8_32 = 1;
            return 0;
        }
        v12 = a2->f0x14_8;
        v13 = (struct s_144f7d820_42 *)v10->f0x28_64;
    } else {
        if (as_f64((uint64_t)sub_144f7d980(v6, v2, v5->f0x20_64)) > 0.0) {
            return 0;
        }
        v4->f0x1c_32 = 1;
        a2->f0x1c_32 = 1;
        v14 = (struct s_144f7d820_40 *)sub_144e76a70(a1->f0x0_64, v5);
        if (v14 == NULL) {
            a1->f0x8_32 = 1;
            return 0;
        }
        v15 = sub_144f7d460(a1->f0x0_64, v1->f0x18_64, v5->f0x8_64);
        if ((uint32_t)v15 == 0) {
            a1->f0x8_32 = 1;
            return 0;
        }
        v12 = a2->f0x14_8;
        v13 = *(ptr_u *)(v14->f0x8_64 + 40);
    }
    v13->f0x25_8 = v12;
    return 1;
}

double sub_144f7d980(struct s_144f7d980_0 *a1, struct s_144f7d980_1 *a2, struct s_144f7d980_2 *a3)
{
    double v1, v2, v3, v4;

    v1 = a1->f0x30_f64;
    v2 = a3->f0x30_f64;
    if (!(v2 > v1)) {
        return 0.0;
    }
    v3 = a2->f0x30_f64;
    v4 = a2->f0x38_f64;
    return f64_fma(v2 - v3, v4 - a1->f0x38_f64, (v4 - a3->f0x38_f64) * (v3 - v1));
}

int32_t sub_144f7d9c0(struct s_144f7d9c0_0 *a1, struct s_144f7d9c0_1 *a2)
{
    struct s_144f7d9c0_32 *v1;
    struct s_144f7d9c0_33 *v2;
    struct s_144f7d9c0_34 *v3;
    struct s_144f7d9c0_35 *v4;
    struct s_144f7d9c0_36 *v5;
    struct s_144f7d9c0_37 *v6;
    double v7, v8, v13, v14;
    struct s_144f7d9c0_38 *v9;
    struct s_144f7d9c0_39 *v10;
    struct s_144f7d9c0_40 *v11;
    bool v12, v15;
    uint64_t local_70;

    v1 = (struct s_144f7d9c0_32 *)a2->f0x0_64;
    local_70 = (uint64_t)a1;
    v2 = (struct s_144f7d9c0_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a1->f0x8_32 = 2;
        return 0;
    }
    v3 = (struct s_144f7d9c0_34 *)a2->f0x8_64;
    v4 = *(ptr_u *)v3->f0x10_64;
    v5 = (struct s_144f7d9c0_36 *)v4->f0x0_64;
    v6 = (struct s_144f7d9c0_37 *)v5->f0x20_64;
    if (v6 == NULL) {
        a1->f0x8_32 = 2;
        return 0;
    }
    v7 = v2->f0x30_f64;
    v8 = v6->f0x30_f64;
    if (__builtin_expect(!!(!(v8 > v7) && (f64_lessgreater(v7, v8) || f64_unordered(v7, v8) || !(v6->f0x38_f64 >= v2->f0x38_f64))), 0)) {
        v9 = (struct s_144f7d9c0_38 *)v1->f0x8_64;
        if (__builtin_expect(!!(0.0 >= as_f64((uint64_t)sub_144f7d980(v9->f0x20_64, v6, v2))), 1)) {
            return 0;
        }
        v10 = *(ptr_u *)v3->f0x8_64;
        if (v10 != NULL) {
            a2->f0x1c_32 = 1;
            v10->f0x1c_32 = 1;
            if (sub_144e76a70(a1->f0x0_64, v9) != 0) {
                if ((uint32_t)sub_144f7d460(a1->f0x0_64, *(uint64_u *)(v5->f0x8_64 + 24), v1) != 0) {
                    return 1;
                }
                a1->f0x8_32 = 1;
                return 0;
            }
        }
        a1->f0x8_32 = 1;
        return 0;
    }
    v11 = (struct s_144f7d9c0_40 *)v5->f0x8_64;
    if (__builtin_expect(!!(as_f64((uint64_t)sub_144f7d980(v11->f0x20_64, v2, v6)) > 0.0), 1)) {
        return 0;
    }
    v12 = f64_unordered(v7, v8);
    if (!f64_lessgreater(v7, v8) && !v12) {
        v13 = v2->f0x38_f64;
        v14 = v6->f0x38_f64;
        v15 = f64_unordered(v13, v14);
        if (!f64_lessgreater(v13, v14) && !v15) {
            if (__builtin_expect(!!((void *)v2 == v6), 1)) {
                return 1;
            }
            if ((uint32_t)sub_1400f09f0(a1->f0x90_64, v2->f0x40_32) == 0) {
                a1->f0x8_32 = 1;
                return 0;
            }
            sub_1400f05d0(a1, *(uint64_u *)(v5->f0x8_64 + 24), v1);
            if (a1->f0x8_32 != 0) {
                return 0;
            }
            return 1;
        }
    }
    if (__builtin_expect(!!(sub_144e76a70(a1->f0x0_64, v11) == 0), 1)) {
        a1->f0x8_32 = 1;
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_144f7d460(a1->f0x0_64, v1, *(uint64_u *)(v5->f0x8_64 + 24)) == 0), 0)) {
        a1->f0x8_32 = 1;
        return 0;
    }
    v4->f0x1c_32 = 1;
    a2->f0x1c_32 = 1;
    return 1;
}

int8_t sub_144f7dbe0(struct s_144f7dbe0_0 *a1, struct s_144f7dbe0_1 *a2)
{
    struct s_144f7dbe0_32 *v1;
    struct s_144f7dbe0_33 *v2;
    void *v3, *v5, *v41;
    struct s_144f7dbe0_34 *v4;
    struct s_144f7dbe0_35 *v6;
    struct s_144f7dbe0_36 *v7;
    struct s_144f7dbe0_37 *v8;
    struct s_144f7dbe0_38 *v9;
    uint8_t v10;
    struct s_144f7dbe0_39 *v11, *v12, *v26, *v40, *v43;
    double v13, v14, v15, v16, v17, v18, v21, v23, v24, v27, v29, v30, v33, v34, v36, v38;
    bool v19, v31, v32, v37;
    struct s_144f7dbe0_40 *v20;
    struct s_144f7dbe0_41 *v22;
    struct s_144f7d9c0_1 *v25;
    uint64_t v28, v42, v52, v58;
    uint128_t v35;
    struct s_144f7dbe0_42 *v39;
    struct s_144f7dbe0_50 *v44;
    struct s_144f7dbe0_43 *v45;
    struct s_144f7dbe0_45 *v46;
    struct s_144f7dbe0_51 *v47;
    struct s_144f7dbe0_53 *v48;
    struct s_144f7dbe0_54 *v49;
    struct s_144f7dbe0_55 *v50;
    struct s_144f7dbe0_57 *v51, *v53;
    struct s_144f7dbe0_62 *v54;
    struct s_144f7dbe0_48 *v55;
    struct s_144f7dbe0_58 *v56;
    struct s_144f7dbe0_59 *v57;
    struct s_144f7dbe0_60 *v59;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[64];

    v1 = (struct s_144f7dbe0_32 *)a2->f0x8_64;
    v2 = (struct s_144f7dbe0_33 *)a2->f0x0_64;
    v3 = (void *)v1->f0x10_64;
    v4 = (struct s_144f7dbe0_34 *)v2->f0x8_64;
    v5 = *(ptr_u *)v3;
    v6 = (struct s_144f7dbe0_35 *)v4->f0x20_64;
    v7 = *(ptr_u *)v5;
    v8 = (struct s_144f7dbe0_37 *)v7->f0x8_64;
    v9 = (struct s_144f7dbe0_38 *)v8->f0x20_64;
    if (v6 == NULL) {
        v10 = 0;
    } else {
        v10 = v9 != NULL;
    }
    if (v10 == 0) {
        a1->f0x8_32 = 2;
    } else {
        v11 = (struct s_144f7dbe0_39 *)v2->f0x20_64;
        v12 = (struct s_144f7dbe0_39 *)v7->f0x20_64;
        if (__builtin_expect(!!(v11 == v12), 1)) {
            return 0;
        }
        v13 = v11->f0x38_f64;
        v14 = v6->f0x38_f64;
        v15 = v12->f0x38_f64;
        v16 = v9->f0x38_f64;
        if (__builtin_expect(!!(f64_min_x86(v13, v14) > f64_max_x86(v15, v16)), 0)) {
            return 0;
        }
        v17 = v11->f0x30_f64;
        v18 = v12->f0x30_f64;
        local_130 = (uint64_t)v1;
        local_140 = (uint64_t)v5;
        local_150 = (uint64_t)a1;
        local_148 = (uint64_t)a2;
        v19 = v18 > v17;
        if (v19 || (v15 >= v13 && v17 == v18)) {
            if (as_f64((uint64_t)sub_144f7d980(v9, v11, v12)) > 0.0) {
                return 0;
            }
        } else if (0.0 > as_f64((uint64_t)sub_144f7d980(v6, v12, v11))) {
            return 0;
        }
        sub_144f7ef10(v6, v11, v9, v12, local_128);
        v20 = (struct s_144f7dbe0_40 *)local_150;
        v21 = *(double_u *)&local_128[48];
        v22 = (struct s_144f7dbe0_41 *)v20->f0x98_64;
        v23 = v22->f0x30_f64;
        if (v23 > v21) {
            v24 = v22->f0x38_f64;
            v25 = (struct s_144f7d9c0_1 *)local_148;
        } else {
            v25 = (struct s_144f7d9c0_1 *)local_148;
            if (v21 != v23) goto L_b14;
            v24 = v22->f0x38_f64;
            if (!(v24 >= *(double_u *)&local_128[56])) goto L_b14;
        }
        *(double_u *)&local_128[48] = v23;
        *(double_u *)&local_128[56] = v24;
        v21 = v23;
    L_b14:
        v26 = (struct s_144f7dbe0_39 *)(v19 ? (uint64_t)v11 : (!(v15 >= v13) ? (uint64_t)v12 : (f64_unordered(v17, v18) ? (uint64_t)v12 : (f64_lessgreater(v17, v18) ? (uint64_t)v12 : (uint64_t)v11))));
        v27 = v26->f0x30_f64;
        if (__builtin_expect(!!(!(v21 > v27)), 1)) {
            if (v27 != v21) {
                v29 = *(double_u *)&local_128[56];
                goto L_b18;
            }
            v30 = v26->f0x38_f64;
            v29 = *(double_u *)&local_128[56];
            if (!(v29 >= v30)) goto L_b18;
            v28 = as_u64(v30);
        } else {
            v28 = v26->f0x38_64;
        }
        *(double_u *)&local_128[48] = v27;
        *(uint64_u *)&local_128[56] = v28;
        v21 = v27;
        v29 = as_f64(v28);
    L_b18:
        if (v21 == v17) {
            v31 = f64_unordered(v29, v13);
            if (!f64_lessgreater(v29, v13) && !v31) {
                sub_144f7d9c0(v20, v25);
                return 0;
            }
        }
        v32 = f64_unordered(v21, v18);
        if (__builtin_expect(!!(f64_lessgreater(v21, v18) || v32 || v29 != v15), 1)) {
            v33 = v6->f0x30_f64;
            local_138 = (uint64_t)v22;
            if (v33 == v23) {
                v34 = v22->f0x38_f64;
                if (v14 == v34) goto L_b27;
            }
            v35 = sub_144f7d980(v6, v22, local_128);
            v22 = (struct s_144f7dbe0_41 *)local_138;
            if (as_f64((uint64_t)v35) >= 0.0) goto L_b54;
        L_b27:
            v36 = v9->f0x30_f64;
            v37 = f64_unordered(v36, v23);
            if (__builtin_expect(!!(!f64_lessgreater(v36, v23) && !v37), 0)) {
                v38 = v22->f0x38_f64;
                if (v16 == v38) goto L_b32;
            }
            if (0.0 >= as_f64((uint64_t)sub_144f7d980(v9, v22, local_128))) {
                v22 = (struct s_144f7dbe0_41 *)local_138;
                goto L_b54;
            }
        L_b32:
            v39 = (struct s_144f7dbe0_42 *)local_150;
            if (sub_144e76a70(v39->f0x0_64, v4) == 0) {
                v39->f0x8_32 = 1;
                return 0;
            }
            if (sub_144e76a70(v39->f0x0_64, v7->f0x8_64) == 0) {
                v39->f0x8_32 = 1;
                return 0;
            }
            if ((uint32_t)sub_144f7d460(v39->f0x0_64, *(uint64_u *)(v7->f0x8_64 + 24), v2) == 0) {
                v39->f0x8_32 = 1;
                return 0;
            }
            v40 = (struct s_144f7dbe0_39 *)v2->f0x20_64;
            v40->f0x30_f64 = v21;
            v40->f0x38_f64 = v29;
            v41 = (void *)v39 + 216;
            v42 = sub_1400f0690(v41, v39->f0x90_64, v40);
            v43 = (struct s_144f7dbe0_39 *)v2->f0x20_64;
            v43->f0x40_32 = v42;
            if (__builtin_expect(!!((uint32_t)v42 == 0xfffffff), 0)) {
                v44 = (struct s_144f7dbe0_50 *)local_150;
                sub_1400f0600(v41, v44->f0x90_64);
                v44->f0x90_64 = 0;
                v44->f0x8_32 = 1;
                return 0;
            }
            sub_144f7e2f0(v43, v11, v6, v12, v9);
            v45 = (struct s_144f7dbe0_43 *)local_148;
            v46 = *(ptr_u *)*(uint64_u *)(v45->f0x8_64 + 8);
            if (v46 == NULL) {
                *(uint32_u *)(local_150 + 8) = 1;
                return 0;
            }
            *(uint32_u *)(local_140 + 28) = 1;
            v45->f0x1c_32 = 1;
            v46->f0x1c_32 = 1;
            return 0;
        }
        sub_144f7d9c0(v20, v25);
    }
    return 0;
L_b54:
    if ((void *)v9 == v22) {
        if (sub_144e76a70(*(uint64_u *)local_150, v4) == 0) {
            *(uint32_u *)(local_150 + 8) = 1;
            return 0;
        }
        if ((uint32_t)sub_144f7d460(*(uint64_u *)local_150, v7->f0x8_64, v2) == 0) {
            *(uint32_u *)(local_150 + 8) = 1;
            return 0;
        }
        v47 = (struct s_144f7dbe0_51 *)sub_144f7cd60(local_150, local_148);
        if (v47 == NULL) {
            *(uint32_u *)(local_150 + 8) = 1;
            return 0;
        }
        v48 = (struct s_144f7dbe0_53 *)local_150;
        v49 = *(ptr_u *)*(uint64_u *)(v47->f0x8_64 + 16);
        v50 = (struct s_144f7dbe0_55 *)v49->f0x0_64;
        sub_144f7cde0(v48, v49, local_140);
        if (v48->f0x8_32 != 0) {
            return 0;
        }
        v51 = (struct s_144f7dbe0_57 *)local_150;
        v52 = *(uint64_u *)(v50->f0x8_64 + 24);
        local_168 = (uint64_t)v50;
        local_160 = 1;
        v53 = v51;
    } else {
        if ((void *)v6 != v22) {
            if (__builtin_expect(!!(as_f64((uint64_t)sub_144f7d980(v6, v22, local_128)) >= 0.0), 0)) {
                v54 = (struct s_144f7dbe0_62 *)local_130;
                *(uint32_u *)(local_148 + 28) = 1;
                *(uint32_u *)(*(uint64_u *)v54->f0x8_64 + 28) = 1;
                if (sub_144e76a70(*(uint64_u *)local_150, v4) == 0) {
                    *(uint32_u *)(local_150 + 8) = 1;
                    return 0;
                }
                v22 = *(ptr_u *)(local_150 + 152);
                *(uint128_u *)(v2->f0x20_64 + 48) = *(uint128_u *)&v22->f0x30_64;
            }
            if (!(0.0 >= as_f64((uint64_t)sub_144f7d980(v9, v22, local_128)))) {
                return 0;
            }
            v55 = (struct s_144f7dbe0_48 *)local_148;
            *(uint32_u *)(local_140 + 28) = 1;
            v55->f0x1c_32 = 1;
            if (sub_144e76a70(*(uint64_u *)local_150, v7->f0x8_64) == 0) {
                *(uint32_u *)(local_150 + 8) = 1;
                return 0;
            }
            *(uint128_u *)(v7->f0x20_64 + 48) = *(uint128_u *)(*(uint64_u *)(local_150 + 152) + 48);
            return 0;
        }
        if (sub_144e76a70(*(uint64_u *)local_150, v8) == 0) {
            *(uint32_u *)(local_150 + 8) = 1;
            return 0;
        }
        if ((uint32_t)sub_144f7d460(*(uint64_u *)local_150, v2->f0x18_64, *(uint64_u *)(v7->f0x8_64 + 24)) == 0) {
            *(uint32_u *)(local_150 + 8) = 1;
            return 0;
        }
        v56 = (struct s_144f7dbe0_58 *)local_148;
        v47 = (struct s_144f7dbe0_51 *)sub_14257ed60(v56);
        v57 = (struct s_144f7dbe0_59 *)local_150;
        v58 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v47->f0x8_64 + 16) + 8) + 16);
        v56->f0x0_64 = *(uint64_u *)(v7->f0x8_64 + 24);
        v59 = (struct s_144f7dbe0_60 *)sub_144f7cde0(v57, v56, 0);
        if (v57->f0x8_32 != 0) {
            return 0;
        }
        v51 = (struct s_144f7dbe0_57 *)local_150;
        v52 = v59->f0x10_64;
        v50 = *(ptr_u *)(v2->f0x8_64 + 16);
        local_168 = v58;
        local_160 = 1;
        v53 = v51;
    }
    sub_144f7d000(v51, v47, v52, v50, local_168, local_160);
    return v53->f0x8_32 == 0;
}

void sub_144f7e2f0(struct s_144f7e2f0_0 *a1, struct s_144f7e350_1 *a2, struct s_144f7e350_2 *a3, struct s_144f7e350_1 *a4, uint64_t a5)
{
    struct s_144f7e350_2 *v1;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_144f7e350_2 *)a5;
    a1->f0x28_64 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x48_32 = 0xffffffff;
    sub_144f7e350(a1, a2, a3, local_38);
    sub_144f7e350(a1, a4, v1, local_28);
    return;
}

void sub_144f7e350(struct s_144f7e350_0 *a1, struct s_144f7e350_1 *a2, struct s_144f7e350_2 *a3, struct s_144f7e350_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x30_64;
    v2 = a1->f0x38_64;
    v3 = v_fsub64x2(((uint128_t)a2->f0x30_64 << 64) | a3->f0x30_64, v_shuffle64x2(v1, v1, 0, 0));
    v4 = v_fsub64x2(((uint128_t)a2->f0x38_64 << 64) | a3->f0x38_64, v_shuffle64x2(v2, v2, 0, 0));
    v5 = v_fadd64x2(v_fmax_x86_64x2(v4 ^ u128(0x8000000000000000, 0x8000000000000000), v4), v_fmax_x86_64x2(v3 ^ u128(0x8000000000000000, 0x8000000000000000), v3));
    v6 = (uint128_t)as_u64(1.0 / as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v5, v5, 0, 2), v_shuffle64x2(v5, v5, 1, 3))));
    v7 = v_fmul64x2(v_fmul64x2(v5, u128(0x3fe0000000000000, 0x3fe0000000000000)), v_shuffle64x2(v6, v6, 0, 0));
    *(uint128_u *)a4 = v7;
    a1->f0x18_f64 = f64_fma(as_f64((uint64_t)v7), a2->f0x18_f64, f64_fma(a3->f0x18_f64, as_f64((uint64_t)v_shuffle64x2(v7, v7, 1, 2)), a1->f0x18_f64));
    a1->f0x20_f64 = f64_fma(a3->f0x20_f64, a4->f0x8_f64, f64_fma(a4->f0x0_f64, a2->f0x20_f64, a1->f0x20_f64));
    a1->f0x28_f64 = f64_fma(a3->f0x28_f64, a4->f0x8_f64, f64_fma(a4->f0x0_f64, a2->f0x28_f64, a1->f0x28_f64));
    return;
}

void sub_144f7e420(struct s_144f7e420_0 *a1)
{
    struct s_144f7e420_32 *v1;
    struct s_144f7cf10_1 *v2;

    v1 = (struct s_144f7e420_32 *)a1->f0x88_64;
    for (;;) {
        v2 = *(ptr_u *)v1->f0x8_64;
        if (v2 == NULL) break;
        sub_144f7cf10(a1, v2);
        v1 = (struct s_144f7e420_32 *)a1->f0x88_64;
    }
    sub_1400f05a0((void *)a1 + 216, v1); return;
}

int32_t sub_144f7e470(void *a1, struct s_144f7e470_1 *a2)
{
    struct s_144f7e470_32 *v1;
    struct s_144f7e470_33 *v2;
    struct s_144f7e470_35 *v3;
    uint64_t v4;

    v1 = (struct s_144f7e470_32 *)a2->f0x50_64;
    if ((void *)v1 == &a2->f0x50_64) {
        return 1;
    }
    do {
        v2 = (struct s_144f7e470_33 *)v1->f0x10_64;
        v1 = (struct s_144f7e470_32 *)v1->f0x0_64;
        if (*(uint64_u *)(v2->f0x18_64 + 24) != (uint64_t)v2) continue;
        v3 = (struct s_144f7e470_35 *)v2->f0x10_64;
        v4 = v3->f0x8_64 + 56;
        v3->f0x38_32 = v3->f0x38_32 + v2->f0x38_32;
        *(uint32_u *)v4 = *(uint32_u *)v4 + *(uint32_u *)(v2->f0x8_64 + 56);
        if ((uint32_t)sub_144f7fa50(*(uint64_u *)a1, v2) == 0) {
            return 0;
        }
    } while ((void *)v1 != &a2->f0x50_64);
    return 1;
}

void sub_144f7e4e0(struct s_144f7e4e0_0 *a1, struct s_144f7e4e0_1 *a2)
{
    uint64_t v1;
    struct s_144f7e4e0_33 *v2, *v3;
    struct s_144f7e4e0_35 *v4;
    struct s_144f7e4e0_37 *v5, *v9;
    double v6, v7, v10;
    struct s_144f7e4e0_36 *v8;
    bool v11;
    struct s_144f7e4e0_32 *v12;
    struct s_144f7ee30_0 *v13;
    struct s_144f7e4e0_39 *v14;
    struct s_1400f0c20_2 *v15;
    struct s_1400f0a60_1 *v16;
    uint64_t local_60;

    local_60 = *(uint64_u *)(a2->f0x10_64 + 8);
    v1 = sub_144f7e680(a1->f0x88_64, &local_60);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x8_32 = 1;
        return;
    }
    v2 = *(ptr_u *)v1;
    v3 = *(ptr_u *)*(uint64_u *)(v2->f0x8_64 + 16);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f7e4e0_35 *)v2->f0x0_64;
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    v6 = as_f64((uint64_t)sub_144f7d980(v5, a2, v4->f0x20_64));
    if (v6 == 0.0) {
        sub_1400f0c60(a1, v2, a2);
        return;
    }
    v7 = v5->f0x30_f64;
    v8 = *(ptr_u *)(v3->f0x0_64 + 8);
    v9 = (struct s_144f7e4e0_37 *)v8->f0x20_64;
    v10 = v9->f0x30_f64;
    if (v7 > v10) {
        v3 = v2;
    } else {
        v11 = f64_unordered(v10, v7);
        if (!f64_lessgreater(v10, v7)) {
            if (!v11) {
                if (v5->f0x38_f64 >= v9->f0x38_f64) {
                    v3 = v2;
                }
            }
        }
    }
    if (__builtin_expect(!!(v2->f0x14_32 == 0 && v3->f0x20_32 == 0), 1)) {
        v12 = (struct s_144f7e4e0_32 *)a2->f0x10_64;
        sub_144f7d000(a1, v2, v12, v12, 0, 1);
        return;
    }
    v13 = (struct s_144f7ee30_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v3 != v2), 0)) {
        v14 = (struct s_144f7e4e0_39 *)sub_144f7ee30(v13, *(uint64_u *)(v8->f0x10_64 + 8), a2->f0x10_64);
        if (v14 == NULL) {
            a1->f0x8_32 = 1;
            return;
        }
        v15 = (struct s_1400f0c20_2 *)v14->f0x8_64;
    } else {
        v15 = (struct s_1400f0c20_2 *)sub_144f7ee30(v13, *(uint64_u *)(a2->f0x10_64 + 8), v4->f0x18_64);
        if (v15 == NULL) {
            a1->f0x8_32 = 1;
            return;
        }
    }
    if (__builtin_expect(!!(v3->f0x20_32 != 0), 0)) {
        if ((uint32_t)sub_1400f0c20(a1->f0x0_64, v3, v15) == 0) {
            a1->f0x8_32 = 1;
            return;
        }
    } else {
        v16 = (struct s_1400f0a60_1 *)sub_144f7d260(a1, v2, v15);
        if (v16 == NULL) {
            a1->f0x8_32 = 1;
            return;
        }
        sub_1400f0a60(a1->f0x80_32, v16);
    }
    sub_144f7cca0(a1, a2);
    return;
}

void *sub_144f7e680(struct s_144f7e680_0 *a1, void *a2)
{
    struct s_144f7e680_0 *v1, *v3;
    void *v2, *v4;
    struct s_144f7d380_0 *v5;
    uint64_t v6, v7;

    v1 = (struct s_144f7e680_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 32) == 0 || *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 8) + 32) == 0), 0)) {
                return NULL;
            }
        }
    }
    v3 = a1;
    for (;;) {
        v3 = (struct s_144f7e680_0 *)v3->f0x8_64;
        v4 = (void *)v3->f0x0_64;
        if (v4 == NULL) {
            return (void *)v3;
        }
        v5 = (struct s_144f7d380_0 *)a1->f0x18_64;
        v6 = a1->f0x28_64;
        if (v6 != (uint64_t)sub_144f7d380) {
            v7 = ((fn_t)v6)(v5, a2, v4);
        } else {
            v7 = sub_144f7d380(v5, a2, v4);
        }
        if ((uint32_t)v7 != 0) {
            return (void *)v3;
        }
    }
}

int32_t sub_144f7e700(struct s_144f7e700_0 *a1)
{
    struct s_144f7e700_32 *v1, *v2, *v7, *v8;
    uint32_t v3, v4, v9;
    int32_t v5;
    struct s_1400f0600_1 *v6;

    v1 = (struct s_144f7e700_32 *)a1->f0x0_64;
    v2 = v1;
    v3 = 0xffffffff;
    do {
        v2 = (struct s_144f7e700_32 *)v2->f0x0_64;
        v4 = v3 + 1;
        v3 = v4;
    } while (v2 != v1);
    v5 = a1->f0x10c_32;
    v6 = (struct s_1400f0600_1 *)sub_1400f0730((void *)a1 + 216, (v5 > 8 ? v5 : 8) + v4);
    a1->f0x90_64 = (uint64_t)v6;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144f7e700_32 *)a1->f0x0_64;
    v8 = v7;
    for (;;) {
        v8 = (struct s_144f7e700_32 *)v8->f0x0_64;
        if (v8 == v7) {
            if ((uint32_t)sub_144f7fe70(a1->f0xd8_64, a1->f0xf0_64, v6) == 0) break;
            return 1;
        }
        v9 = (uint32_t)sub_1400f0690((void *)a1 + 216, v6, v8);
        v8->f0x40_32 = v9;
        if (v9 == 0xfffffff) break;
    }
    sub_1400f0600((void *)a1 + 216, a1->f0x90_64);
    a1->f0x90_64 = 0;
    return 0;
}

void sub_144f7e7e0(struct s_144f7e7e0_0 *a1, struct s_144f7e7e0_1 *a2, struct s_144f7e7e0_2 *a3)
{
    struct s_144f7e7e0_33 *v1;
    struct s_144f7e7e0_34 *v2, *v4;
    struct s_144f7e7e0_35 *v3, *v15;
    uint64_t v5;
    struct s_144f7e7e0_38 *v6, *v21;
    struct s_144f7e7e0_39 *v7;
    uint8_t v8;
    double v9, v10, v11, v12, v13, v17, v18, v19, v22;
    bool v14, v20, v23;
    struct s_144f7e7e0_40 *v16;
    struct s_144f7e7e0_41 *v24;

    v1 = (struct s_144f7e7e0_33 *)a2->f0x0_64;
    v2 = (struct s_144f7e7e0_34 *)a3->f0x10_64;
    v3 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 16);
    v4 = (struct s_144f7e7e0_34 *)v3->f0x0_64;
    v5 = *(uint64_u *)(v1->f0x8_64 + 32);
    if (v5 != *(uint64_u *)(v4->f0x8_64 + 32)) {
        ((int8_t (*)(FD_ANYARGS))sub_144f7dbe0)(a1, a2,   &v5);
        if (a1->f0x8_32 != 0) {
            return;
        }
    }
    v6 = (struct s_144f7e7e0_38 *)v1->f0x20_64;
    v7 = (struct s_144f7e7e0_39 *)a1->f0x98_64;
    v8 = 1;
    v9 = v6->f0x30_f64;
    v10 = v7->f0x30_f64;
    if (__builtin_expect(!!(v9 != v10), 1)) {
        v11 = v10;
    } else {
        v12 = v6->f0x38_f64;
        v13 = v7->f0x38_f64;
        v14 = f64_unordered(v12, v13);
        if (f64_lessgreater(v12, v13) || v14) {
            v11 = v10;
        } else {
            if ((uint32_t)sub_144f7d460(a1->f0x0_64, *(uint64_u *)(v2->f0x8_64 + 24), v1) == 0) {
                a1->f0x8_32 = 1;
                return;
            }
            a2 = (struct s_144f7e7e0_1 *)sub_144f7cd60(a1, a2);
            if (a2 == NULL) {
                a1->f0x8_32 = 1;
                return;
            }
            v15 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 16);
            v2 = (struct s_144f7e7e0_34 *)v15->f0x0_64;
            sub_144f7cde0(a1, v15, v3);
            if (a1->f0x8_32 != 0) {
                return;
            }
            v7 = (struct s_144f7e7e0_39 *)a1->f0x98_64;
            v11 = v7->f0x30_f64;
            v8 = 0;
        }
    }
    v16 = (struct s_144f7e7e0_40 *)v4->f0x20_64;
    v17 = v16->f0x30_f64;
    if (__builtin_expect(!!(v17 == v11), 0)) {
        v18 = v16->f0x38_f64;
        v19 = v7->f0x38_f64;
        v20 = f64_unordered(v18, v19);
        if (!f64_lessgreater(v18, v19) && !v20) {
            if ((uint32_t)sub_144f7d460(a1->f0x0_64, a3, *(uint64_u *)(v4->f0x8_64 + 24)) == 0) {
                a1->f0x8_32 = 1;
                return;
            }
            a3 = (struct s_144f7e7e0_2 *)sub_144f7cde0(a1, v3, 0);
            if (a1->f0x8_32 != 0) {
                return;
            }
            goto L_b26;
        }
    }
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v21 = (struct s_144f7e7e0_38 *)v1->f0x20_64;
        v22 = v21->f0x30_f64;
        if (__builtin_expect(!!(v22 > v17), 0)) {
            v1 = *(ptr_u *)(v4->f0x8_64 + 24);
        } else {
            v23 = f64_unordered(v17, v22);
            if (!f64_lessgreater(v17, v22) && !v23) {
                if (v21->f0x38_f64 >= v16->f0x38_f64) {
                    v1 = *(ptr_u *)(v4->f0x8_64 + 24);
                }
            }
        }
        v24 = (struct s_144f7e7e0_41 *)sub_144f7ee30(a1->f0x0_64, *(uint64_u *)(a3->f0x10_64 + 8), v1);
        if (v24 == NULL) {
            a1->f0x8_32 = 1;
            return;
        }
        sub_144f7d000(a1, a2, v24, v24->f0x10_64, v24->f0x10_64, 0);
        if (a1->f0x8_32 != 0) {
            return;
        }
        *(uint32_u *)(*(uint64_u *)(v24->f0x8_64 + 48) + 32) = 1;
        sub_144f7d5f0(a1, a2); return;
    }
L_b26:
    sub_144f7d000(a1, a2, a3->f0x10_64, v2, v2, 1);
    return;
}

void sub_144f7ea10(struct s_144f7ea10_0 *a1, double a2, double a3, double a4)
{
    struct s_144f7ea10_32 *v1;
    struct s_144f7ea10_33 *v2;
    struct s_144f7ea10_34 *v3;
    struct s_144f7ea10_36 *v4;
    struct s_144f7d2d0_0 *v5;
    uint64_t v6;

    v1 = (struct s_144f7ea10_32 *)sub_144e76c40(a1->f0xa0_64);
    if (v1 != NULL) {
        v2 = (struct s_144f7ea10_33 *)sub_144e76c80(a1->f0x0_64);
        if (v2 != NULL) {
            v3 = (struct s_144f7ea10_34 *)v2->f0x20_64;
            v3->f0x30_64 = as_u64(a3);
            v3->f0x38_64 = as_u64(a4);
            v4 = *(ptr_u *)(v2->f0x8_64 + 32);
            v4->f0x30_64 = as_u64(a2);
            v4->f0x38_64 = as_u64(a4);
            a1->f0x98_64 = (uint64_t)v4;
            v1->f0x0_64 = (uint64_t)v2;
            v1->f0x20_32 = 0;
            *(uint64_u *)((void *)v1 + 16) = 0;
            *(uint64_u *)((void *)v1 + 24) = 1;
            v5 = (struct s_144f7d2d0_0 *)a1->f0x88_64;
            v6 = sub_144f7d2d0(v5, v5, v1);
            v1->f0x8_64 = v6;
            if (v6 != 0) {
                return;
            }
        }
    }
    a1->f0x8_32 = 1;
    return;
}

void sub_144f7eae0(struct s_144f7eae0_0 *a1)
{
    uint64_t v1;
    struct s_144f7eae0_33 *v2, *v4, *v5;
    struct s_144f7eae0_35 *v3;
    struct s_144f7eae0_36 *v6;
    double v7, v8, v9, v10;
    bool v11;

    v1 = a1->f0x0_64 + 120;
    v2 = *(ptr_u *)v1;
    if ((uint64_t)v2 == v1) {
        return;
    }
    for (;;) {
        if (a1->f0x8_32 != 0) {
            return;
        }
        v3 = (struct s_144f7eae0_35 *)v2->f0x20_64;
        v4 = (struct s_144f7eae0_33 *)v2->f0x0_64;
        v5 = (struct s_144f7eae0_33 *)v2->f0x18_64;
        v6 = *(ptr_u *)(v2->f0x8_64 + 32);
        v7 = v3->f0x30_f64;
        v8 = v6->f0x30_f64;
        if (!f64_lessgreater(v7, v8)) {
            if (!f64_unordered(v7, v8)) {
                v9 = v3->f0x38_f64;
                v10 = v6->f0x38_f64;
                v11 = f64_unordered(v9, v10);
                if (!f64_lessgreater(v9, v10)) {
                    if (!v11) {
                        if (v5->f0x18_64 != (uint64_t)v2) {
                            sub_1400f05d0(a1, v5, v2);
                            if (a1->f0x8_32 != 0) {
                                return;
                            }
                            if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v2) == 0) break;
                            v2 = v5;
                            v5 = (struct s_144f7eae0_33 *)v5->f0x18_64;
                        }
                    }
                }
            }
        }
        if (v5->f0x18_64 != (uint64_t)v2) {
            v2 = v4;
            goto continue_b7;
        }
        if (v5 != v2) {
            if (v5 == v4 || (uint64_t)v5 == v4->f0x8_64) {
                v4 = (struct s_144f7eae0_33 *)v4->f0x0_64;
            }
            if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v5) == 0) break;
        }
        if (v2 == v4 || (uint64_t)v2 == v4->f0x8_64) {
            v4 = (struct s_144f7eae0_33 *)v4->f0x0_64;
        }
        if ((uint32_t)sub_144f7fa50(a1->f0x0_64, v2) == 0) break;
        v2 = v4;
    continue_b7:
        if ((uint64_t)v2 == v1) {
            return;
        }
    }
    a1->f0x8_32 = 1;
    return;
}

int32_t sub_144f7ebf0(struct s_144f7ee30_0 *a1, void *a2)
{
    void *v1;
    struct s_144f7ebf0_32 *v2;
    struct s_144f7ebf0_34 *v3;
    struct s_144f7ebf0_35 *v4, *v12;
    double v5, v6, v8, v9, v13, v14, v19, v20, v24, v25;
    bool v7;
    struct s_144f7ebf0_37 *v10, *v16;
    struct s_144f7ebf0_38 *v11, *v17;
    struct s_144f7ebf0_47 *v15;
    struct s_144f7ebf0_44 *v18;
    struct s_144f7ebf0_39 *v21, *v27;
    struct s_144f7ebf0_41 *v22;
    struct s_144f7ebf0_42 *v23;
    struct s_144f7ebf0_45 *v26;
    struct s_144f7ebf0_48 *v28;

    v1 = a2 + 16;
    for (;;) {
        v2 = *(ptr_u *)v1;
        v3 = (struct s_144f7ebf0_34 *)v2->f0x20_64;
        v4 = *(ptr_u *)(v2->f0x8_64 + 32);
        v5 = v3->f0x30_f64;
        v6 = v4->f0x30_f64;
        if (v5 > v6) goto continue_b5;
        v7 = f64_unordered(v6, v5);
        if (f64_lessgreater(v6, v5) || v7) {
            v8 = v6;
            v9 = v5;
            break;
        }
        if (!(v3->f0x38_f64 >= v4->f0x38_f64)) {
            v8 = v6;
            v9 = v5;
            break;
        }
    continue_b5:
        v1 = (void *)(v2->f0x10_64 + 8);
    }
    for (;;) {
        if (v8 > v9) goto continue_144f7ec4f;
        if (v9 != v8) break;
        if (!(v4->f0x38_f64 >= v3->f0x38_f64)) break;
    continue_144f7ec4f:
        v2 = (struct s_144f7ebf0_32 *)v2->f0x18_64;
        v3 = (struct s_144f7ebf0_34 *)v2->f0x20_64;
        v4 = *(ptr_u *)(v2->f0x8_64 + 32);
        v8 = v4->f0x30_f64;
        v9 = v3->f0x30_f64;
    }
    v10 = *(ptr_u *)(v2->f0x10_64 + 8);
    while (v2->f0x18_64 != (uint64_t)v10) {
        v11 = (struct s_144f7ebf0_38 *)v10->f0x20_64;
        v12 = *(ptr_u *)(v2->f0x8_64 + 32);
        v14 = v12->f0x30_f64;
        v13 = v11->f0x30_f64;
        if (__builtin_expect(!!(!(v13 > v14)), 0)) {
            if (__builtin_expect(!!(v14 == v13), 0)) {
                if (v11->f0x38_f64 >= v12->f0x38_f64) goto L_b14;
            }
            for (; v10->f0x18_64 != (uint64_t)v2; v2 = v15->f0x8_64) {
                v16 = *(ptr_u *)(v2->f0x10_64 + 8);
                v17 = (struct s_144f7ebf0_38 *)v16->f0x20_64;
                v18 = *(ptr_u *)(v16->f0x8_64 + 32);
                v19 = v17->f0x30_f64;
                v20 = v18->f0x30_f64;
                if (!(v20 > v19)) {
                    if (v19 == v20) {
                        if (v18->f0x38_f64 >= v17->f0x38_f64) goto L_b29;
                    }
                    if (!(as_f64((uint64_t)sub_144f7d980(*(uint64_u *)(v2->f0x8_64 + 32), v2->f0x20_64, v17)) >= 0.0)) break;
                }
            L_b29:
                v15 = (struct s_144f7ebf0_47 *)sub_144f7ee30(a1, v2, v16);
                if (v15 == NULL) {
                    return 0;
                }
            }
            v2 = (struct s_144f7ebf0_32 *)v2->f0x18_64;
            continue;
        }
        for (;;) {
        L_b14:
            v21 = (struct s_144f7ebf0_39 *)v10->f0x18_64;
            if ((void *)v21 == v2) break;
            v22 = (struct s_144f7ebf0_41 *)v21->f0x20_64;
            v23 = *(ptr_u *)(v21->f0x8_64 + 32);
            v25 = v23->f0x30_f64;
            v24 = v22->f0x30_f64;
            if (!(v24 > v25)) {
                if (v25 == v24) {
                    if (v22->f0x38_f64 >= v23->f0x38_f64) goto L_b19;
                }
                if (!(0.0 >= as_f64((uint64_t)sub_144f7d980(v10->f0x20_64, *(uint64_u *)(v10->f0x8_64 + 32), v23)))) break;
            }
        L_b19:
            v26 = (struct s_144f7ebf0_45 *)sub_144f7ee30(a1, v21, v10);
            if (v26 == NULL) {
                return 0;
            }
            v10 = (struct s_144f7ebf0_37 *)v26->f0x8_64;
        }
        v10 = *(ptr_u *)(v10->f0x10_64 + 8);
    }
    v27 = (struct s_144f7ebf0_39 *)v10->f0x18_64;
    if (v27->f0x18_64 == (uint64_t)v2) {
        return 1;
    }
    for (;;) {
        v28 = (struct s_144f7ebf0_48 *)sub_144f7ee30(a1, v27, v10);
        if (v28 == NULL) {
            return 0;
        }
        v10 = (struct s_144f7ebf0_37 *)v28->f0x8_64;
        v27 = (struct s_144f7ebf0_39 *)v10->f0x18_64;
        if (v27->f0x18_64 == (uint64_t)v2) {
            return 1;
        }
    }
}

void *sub_144f7ee30(struct s_144f7ee30_0 *a1, struct s_144f7ee30_1 *a2, struct s_144f7ee30_2 *a3)
{
    struct s_144f7ee30_32 *v1;
    struct s_144f7ee30_33 *v2;
    struct s_144f7d5b0_1 *v3;
    struct s_144f7ee30_34 *v4;
    bool v5;
    uint64_t v6;
    struct s_144f7d540_0 *v7;

    v1 = (struct s_144f7ee30_32 *)sub_144e76bd0(a1->f0xf8_64, a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144f7ee30_33 *)v1->f0x8_64;
    v3 = (struct s_144f7d5b0_1 *)a3->f0x28_64;
    v4 = (struct s_144f7ee30_34 *)a2->f0x28_64;
    v5 = (void *)v3 != v4;
    if (v5) {
        if (v3 == NULL) {
            return NULL;
        }
        sub_144f7d5b0(a1, v3, v4);
    }
    sub_144e76ae0(v1, a2->f0x18_64);
    sub_144e76ae0(v2, a3);
    v1->f0x20_64 = *(uint64_u *)(a2->f0x8_64 + 32);
    v2->f0x20_64 = a3->f0x20_64;
    v6 = a2->f0x28_64;
    v2->f0x28_64 = v6;
    v1->f0x28_64 = v6;
    *(ptr_u *)(a2->f0x28_64 + 16) = v2;
    if (v5) {
        return (void *)v1;
    }
    v7 = (struct s_144f7d540_0 *)sub_144e76c40(a1->f0x108_64);
    if (v7 != NULL) {
        sub_144f7d540(v7, v1, a2->f0x28_64);
        return (void *)v1;
    }
    return NULL;
}

void sub_144f7ef10(struct s_144f7ef10_0 *a1, struct s_144f7ef10_0 *a2, struct s_144f7ef10_0 *a3, struct s_144f7ef10_0 *a4, uint64_t a5)
{
    struct s_144f7ef10_32 *v1;
    double v2, v3, v6, v7, v10, v13, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v56, v57, v59, v62, v64, v65, v66, v69, v71, v73, v74, v75, v76, v77, v78, v79,
        v80, v82, v84, v85;
    bool v4, v8, v14, v63;
    uint64_t v5, v9, v11, v12, v55, v58, v60, v61;
    uint128_t v20, v22, v36, v37, v39, v67, v68, v70, v72, v81, v83;

    v1 = (struct s_144f7ef10_32 *)a5;
    v2 = a1->f0x30_f64;
    v3 = a2->f0x30_f64;
    if (!(v3 > v2)) {
        v4 = f64_unordered(v2, v3);
        if (f64_lessgreater(v2, v3) || v4 || !(a2->f0x38_f64 >= a1->f0x38_f64)) {
            v5 = (uint64_t)a2;
            a2 = a1;
            a1 = (struct s_144f7ef10_0 *)v5;
        }
    }
    v6 = a3->f0x30_f64;
    v7 = a4->f0x30_f64;
    if (__builtin_expect(!!(!(v7 > v6)), 0)) {
        v8 = f64_unordered(v6, v7);
        if (f64_lessgreater(v6, v7) || v8 || !(a4->f0x38_f64 >= a3->f0x38_f64)) {
            v6 = v7;
            v9 = (uint64_t)a4;
            a4 = a3;
            a3 = (struct s_144f7ef10_0 *)v9;
        }
    }
    v10 = a1->f0x30_f64;
    if (!(v6 > v10) && (f64_lessgreater(v10, v6) || f64_unordered(v10, v6) || !(a3->f0x38_f64 >= a1->f0x38_f64))) {
        v6 = v10;
        v11 = (uint64_t)a4;
        a4 = a2;
        a2 = (struct s_144f7ef10_0 *)v11;
        v12 = (uint64_t)a1;
        a1 = a3;
        a3 = (struct s_144f7ef10_0 *)v12;
    }
    v13 = a2->f0x30_f64;
    if (__builtin_expect(!!(!(v13 > v6)), 0)) {
        v14 = f64_unordered(v6, v13);
        if (f64_lessgreater(v6, v13)) {
            v15 = v13 + v6;
            v16 = v15 * 0.5;
            goto L_b21;
        }
        if (v14) {
            v17 = v13 + v6;
            v16 = v17 * 0.5;
            goto L_b21;
        }
        if (__builtin_expect(!!(!(a2->f0x38_f64 >= a3->f0x38_f64)), 0)) {
            v18 = v13 + v6;
            v16 = v18 * 0.5;
            goto L_b21;
        }
    }
    v19 = a4->f0x30_f64;
    if (__builtin_expect(!!(!(v19 > v13) && (f64_lessgreater(v13, v19) || f64_unordered(v13, v19) || !(a4->f0x38_f64 >= a2->f0x38_f64))), 0)) {
        v20 = sub_144f7d980(a1, a3, a2);
        v21 = as_f64((uint64_t)sub_144f7d980(a1, a4, a2));
        v22 = v20 ^ u128(0x8000000000000000, 0x8000000000000000);
        if (v21 > as_f64((uint64_t)v20)) {
            v23 = v21;
        } else {
            v23 = as_f64(as_u64(v21) ^ 0x8000000000000000);
        }
        v24 = as_f64((uint64_t)v_select64x2(insert128(v20, (uint64_t)-(int32_t)(as_f64((uint64_t)v20) < v21), 0, 64), v22, v20));
        if (__builtin_expect(!!(0.0 > v24 || 0.0 > v23), 0)) {
            v25 = f64_max_x86(0.0, v24);
            v26 = f64_max_x86(0.0, v23);
            v27 = v25 + v26;
            if (__builtin_expect(!!(!(v26 >= v25)), 0)) {
                v28 = v26 * (v6 - v19) / v27;
                v16 = v19 + v28;
                goto L_b21;
            }
            if (v26 != 0.0) {
                v29 = v25 * (v19 - v6) / v27;
                v16 = v29 + v6;
                goto L_b21;
            }
        } else {
            if (__builtin_expect(!!(!(v23 >= v24)), 1)) {
                v30 = v23 * (v6 - v19) / (v24 + v23);
                v16 = v19 + v30;
                goto L_b21;
            }
            if (v21 != 0.0) {
                v31 = v19 - v6;
                v32 = v24 * v31;
                v33 = v24 + v23;
                v34 = v32 / v33;
                goto L_b20;
            }
        }
        v35 = v19 + v6;
        v16 = v35 * 0.5;
        goto L_b21;
    }
    v36 = sub_144f7f590(a1, a3, a2);
    v37 = sub_144f7f590(a3, a2, a4);
    v38 = as_f64((uint64_t)v37) + as_f64((uint64_t)v36);
    v39 = v36 ^ u128(0x8000000000000000, 0x8000000000000000);
    if (0.0 > v38) {
        v40 = as_f64((uint64_t)v37 ^ 0x8000000000000000);
    } else {
        v40 = as_f64((uint64_t)v37);
    }
    v41 = as_f64((uint64_t)v_select64x2(insert128(v37, (uint64_t)-(int32_t)(v38 < 0.0), 0, 64), v39, v36));
    if (0.0 > v41 || 0.0 > v40) {
        v42 = f64_max_x86(0.0, v41);
        v43 = f64_max_x86(0.0, v40);
        if (v43 >= v42) {
            if (v43 == 0.0) {
                v44 = v13 + v6;
                v16 = v44 * 0.5;
                goto L_b21;
            }
            v46 = v42 + v43;
            v45 = v42 * (v13 - v6);
            v47 = v45 / v46;
            v16 = v47 + v6;
            goto L_b21;
        }
        v48 = v43 * (v6 - v13) / (v42 + v43);
    } else {
        if (__builtin_expect(!!(v40 >= v41), 1)) {
            if (!f64_lessgreater(as_f64((uint64_t)v37), 0.0) && !f64_unordered(as_f64((uint64_t)v37), 0.0)) {
                v49 = v13 + v6;
                v16 = v49 * 0.5;
                goto L_b21;
            }
            v50 = v13 - v6;
            v51 = v41 * v50;
            v52 = v41 + v40;
            v34 = v51 / v52;
            goto L_b20;
        }
        v48 = v40 * (v6 - v13) / (v41 + v40);
    }
    v16 = v13 + v48;
    goto L_b21;
L_b20:
    v16 = v34 + v6;
L_b21:
    v1->f0x30_f64 = v16;
    v53 = a1->f0x38_f64;
    v54 = a2->f0x38_f64;
    if (__builtin_expect(!!(v54 > v53 || (!f64_lessgreater(v53, v54) && !f64_unordered(v53, v54) && a2->f0x30_f64 >= a1->f0x30_f64)), 0)) {
        v55 = (uint64_t)a1;
        a1 = a2;
        a2 = (struct s_144f7ef10_0 *)v55;
    }
    v56 = a3->f0x38_f64;
    v57 = a4->f0x38_f64;
    if (!(v57 > v56) && (f64_lessgreater(v56, v57) || f64_unordered(v56, v57) || !(a4->f0x30_f64 >= a3->f0x30_f64))) {
        v56 = v57;
        v58 = (uint64_t)a4;
        a4 = a3;
        a3 = (struct s_144f7ef10_0 *)v58;
    }
    v59 = a2->f0x38_f64;
    if (__builtin_expect(!!(v56 > v59 || (!f64_lessgreater(v59, v56) && !f64_unordered(v59, v56) && a3->f0x30_f64 >= a2->f0x30_f64)), 1)) {
        v59 = v56;
        v60 = (uint64_t)a1;
        a1 = a4;
        a4 = (struct s_144f7ef10_0 *)v60;
        v61 = (uint64_t)a3;
        a3 = a2;
        a2 = (struct s_144f7ef10_0 *)v61;
    }
    v62 = a4->f0x38_f64;
    if (!(v62 > v59)) {
        v63 = f64_unordered(v59, v62);
        if (f64_lessgreater(v59, v62) || v63) {
            v64 = v62 + v59;
            v65 = v64 * 0.5;
            v1->f0x38_64 = as_u64(v65);
            return;
        }
        if (!(a4->f0x30_f64 >= a2->f0x30_f64)) {
            v64 = v62 + v59;
            v65 = v64 * 0.5;
            v1->f0x38_64 = as_u64(v65);
            return;
        }
    }
    v66 = a1->f0x38_f64;
    if (__builtin_expect(!!(v66 > v62 || (!f64_lessgreater(v62, v66) && !f64_unordered(v62, v66) && a1->f0x30_f64 >= a4->f0x30_f64)), 0)) {
        v67 = sub_144f7f5f0(a3, a2, a4);
        v68 = sub_144f7f5f0(a2, a4, a1);
        v69 = as_f64((uint64_t)v68) + as_f64((uint64_t)v67);
        v70 = v67 ^ u128(0x8000000000000000, 0x8000000000000000);
        if (0.0 > v69) {
            v71 = as_f64((uint64_t)v68 ^ 0x8000000000000000);
        } else {
            v71 = as_f64((uint64_t)v68);
        }
        v72 = v_select64x2(insert128(v68, (uint64_t)-(int32_t)(v69 < 0.0), 0, 64), v70, v67);
        if (__builtin_expect(!!(0.0 > as_f64((uint64_t)v72) || 0.0 > v71), 0)) {
            v73 = f64_max_x86(0.0, as_f64((uint64_t)v72));
            v74 = f64_max_x86(0.0, v71);
            if (__builtin_expect(!!(v74 >= v73), 1)) {
                if (v74 != 0.0) {
                    v75 = v73;
                    v76 = v62 - v59;
                    v77 = v75 * v76;
                    v78 = v75 + v74;
                    v65 = v77 / v78 + v59;
                    v1->f0x38_64 = as_u64(v65);
                    return;
                }
                v64 = v62 + v59;
                v65 = v64 * 0.5;
                v1->f0x38_64 = as_u64(v65);
                return;
            }
            v79 = v74 * (v59 - v62) / (v73 + v74);
        } else {
            if (v71 >= as_f64((uint64_t)v72)) {
                if (f64_lessgreater(as_f64((uint64_t)v68), 0.0) || f64_unordered(as_f64((uint64_t)v68), 0.0)) {
                    v80 = v62 - v59;
                    v77 = as_f64((uint64_t)v72) * v80;
                    v78 = as_f64((uint64_t)v72) + v71;
                    v65 = v77 / v78 + v59;
                    v1->f0x38_64 = as_u64(v65);
                    return;
                }
                v64 = v62 + v59;
                v65 = v64 * 0.5;
                v1->f0x38_64 = as_u64(v65);
                return;
            }
            v79 = v71 * (v59 - v62) / (as_f64((uint64_t)v72) + v71);
        }
        v65 = v62 + v79;
        v1->f0x38_64 = as_u64(v65);
        return;
    }
    v81 = sub_144f7f550(a3, a2, a4);
    v82 = as_f64((uint64_t)sub_144f7f550(a3, a1, a4));
    v83 = v81 ^ u128(0x8000000000000000, 0x8000000000000000);
    if (v82 > as_f64((uint64_t)v81)) {
        v71 = v82;
    } else {
        v71 = as_f64(as_u64(v82) ^ 0x8000000000000000);
    }
    v72 = v_select64x2(insert128(v81, (uint64_t)-(int32_t)(as_f64((uint64_t)v81) < v82), 0, 64), v83, v81);
    if (0.0 > as_f64((uint64_t)v72) || 0.0 > v71) {
        v84 = f64_max_x86(0.0, as_f64((uint64_t)v72));
        v74 = f64_max_x86(0.0, v71);
        if (__builtin_expect(!!(!(v74 >= v84)), 1)) {
            v85 = v74 * (v59 - v66) / (v84 + v74);
            v65 = v66 + v85;
            v1->f0x38_64 = as_u64(v65);
            return;
        }
        if (v74 != 0.0) {
            v75 = v84;
            v76 = v66 - v59;
            v77 = v75 * v76;
            v78 = v75 + v74;
            v65 = v77 / v78 + v59;
            v1->f0x38_64 = as_u64(v65);
            return;
        }
    } else {
        if (!(v71 >= as_f64((uint64_t)v72))) {
            v85 = v71 * (v59 - v66) / (as_f64((uint64_t)v72) + v71);
            v65 = v66 + v85;
            v1->f0x38_64 = as_u64(v65);
            return;
        }
        if (__builtin_expect(!!(v82 != 0.0), 1)) {
            v80 = v66 - v59;
            v77 = as_f64((uint64_t)v72) * v80;
            v78 = as_f64((uint64_t)v72) + v71;
            v65 = v77 / v78 + v59;
            v1->f0x38_64 = as_u64(v65);
            return;
        }
    }
    v64 = v66 + v59;
    v65 = v64 * 0.5;
    v1->f0x38_64 = as_u64(v65);
    return;
}

double sub_144f7f550(struct s_144f7f550_0 *a1, struct s_144f7f550_1 *a2, struct s_144f7f550_2 *a3)
{
    double v1, v2, v3, v4;

    v1 = a1->f0x38_f64;
    v2 = a3->f0x38_f64;
    if (!(v2 > v1)) {
        return 0.0;
    }
    v3 = a2->f0x38_f64;
    v4 = a2->f0x30_f64;
    return f64_fma(v2 - v3, v4 - a1->f0x30_f64, (v4 - a3->f0x30_f64) * (v3 - v1));
}

double sub_144f7f590(struct s_144f7f590_0 *a1, struct s_144f7f590_1 *a2, struct s_144f7f590_0 *a3)
{
    double v1, v2, v3, v5, v6, v7, v9;
    uint64_t v4;
    bool v8;

    v1 = a1->f0x30_f64;
    v2 = a3->f0x30_f64;
    v3 = v2 - v1;
    if (!(v3 > 0.0)) {
        v4 = 0;
    } else {
        v5 = a2->f0x30_f64;
        v6 = v2 - v5;
        v7 = v5 - v1;
        v8 = v6 > v7;
        v9 = *(double_u *)((v8 ? (uint64_t)a1 : (uint64_t)a3) + 56);
        v4 = as_u64(a2->f0x38_f64 - v9 + (v9 - *(double_u *)((v8 ? (uint64_t)a3 : (uint64_t)a1) + 56)) * f64_min_x86(v7, v6) / v3);
    }
    return as_f64(v4);
}

double sub_144f7f5f0(struct s_144f7f5f0_0 *a1, struct s_144f7f5f0_1 *a2, struct s_144f7f5f0_0 *a3)
{
    double v1, v2, v3, v5, v6, v7, v9;
    uint64_t v4;
    bool v8;

    v1 = a1->f0x38_f64;
    v2 = a3->f0x38_f64;
    v3 = v2 - v1;
    if (!(v3 > 0.0)) {
        v4 = 0;
    } else {
        v5 = a2->f0x38_f64;
        v6 = v2 - v5;
        v7 = v5 - v1;
        v8 = v6 > v7;
        v9 = *(double_u *)((v8 ? (uint64_t)a1 : (uint64_t)a3) + 48);
        v4 = as_u64(a2->f0x30_f64 - v9 + (v9 - *(double_u *)((v8 ? (uint64_t)a3 : (uint64_t)a1) + 48)) * f64_min_x86(v7, v6) / v3);
    }
    return as_f64(v4);
}

void sub_144f7f650(struct s_144f7f650_0 *a1, struct s_144f7f650_1 *a2)
{
    struct s_144f7f650_32 *v1, *v11;
    struct s_144f7f650_33 *v2, *v14;
    uint32_t v3, v4, v19, v20;
    struct s_144f7f650_34 *v5, *v6, *v16, *v17, *v25;
    uint64_t v7, v8, v9, v10, v13, v18, v24;
    int32_t v12;
    void *v15, *v21, *v23, *v26;
    bool v22;

    if ((uint32_t)sub_144f7f8a0(a2) == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    v1 = (struct s_144f7f650_32 *)a2->f0x0_64;
    while ((void *)v1 != a2) {
        v1->f0x44_32 = 0xffffffff;
        v1 = (struct s_144f7f650_32 *)v1->f0x0_64;
    }
    v2 = (struct s_144f7f650_33 *)a2->f0x50_64;
    if ((void *)v2 == &a2->f0x50_64) {
        v3 = 0;
        v4 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v2->f0x20_32 = 0xffffffff;
            if (v2->f0x25_8 == 0) goto continue_b7;
            v5 = (struct s_144f7f650_34 *)v2->f0x10_64;
            v6 = v5;
            do {
                v7 = v6->f0x20_64 + 68;
                if (*(uint32_u *)v7 == -1) {
                    *(uint32_u *)v7 = v4;
                    v4 = v4 + 1;
                }
                v6 = (struct s_144f7f650_34 *)v6->f0x18_64;
            } while (v6 != v5);
            v2->f0x20_32 = v3;
            v3 = v3 + 1;
        continue_b7:
            v2 = (struct s_144f7f650_33 *)v2->f0x0_64;
        } while ((void *)v2 != &a2->f0x50_64);
    }
    a1->f0xd0_32 = v3;
    v8 = ((fn_t)a1->f0xd8_64)(a1->f0xf0_64, v3 << 5);
    a1->f0xc8_64 = v8;
    if (v8 == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    a1->f0xc0_32 = v4;
    v9 = ((fn_t)a1->f0xd8_64)(a1->f0xf0_64, v4 << 4);
    a1->f0xb0_64 = v9;
    if (v9 == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    v10 = ((fn_t)a1->f0xd8_64)(a1->f0xf0_64, a1->f0xc0_32 << 2);
    a1->f0xb8_64 = v10;
    if (v10 == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    v11 = (struct s_144f7f650_32 *)a2->f0x0_64;
    for (; (void *)v11 != a2; v11 = v11->f0x0_64) {
        v12 = v11->f0x44_32;
        if (v12 != -1) {
            v13 = a1->f0xb0_64 + ((int64_t)v12 << 4);
            *(uint64_u *)v13 = v11->f0x18_64;
            *(uint64_u *)(v13 + 8) = v11->f0x20_64;
            *(uint32_u *)(v10 + ((int64_t)v12 << 2)) = v11->f0x48_32;
        }
    }
    v14 = (struct s_144f7f650_33 *)a2->f0x50_64;
    if ((void *)v14 == &a2->f0x50_64) {
        return;
    }
    v15 = (void *)a1->f0xc8_64;
    do {
        if (v14->f0x25_8 == 0) goto continue_b26;
        v16 = (struct s_144f7f650_34 *)v14->f0x10_64;
        v17 = v16;
        v18 = 3;
        v19 = 0xffffffff;
        for (;;) {
            v18 = (uint32_t)v18 - 1;
            v20 = v19 + 1;
            v21 = v15 + 4;
            *(uint32_u *)v15 = *(uint32_u *)(v17->f0x20_64 + 68);
            v17 = (struct s_144f7f650_34 *)v17->f0x18_64;
            if (v17 != v16) {
                v15 = v21;
                v19 = v20;
            } else {
                break;
            }
        }
        v22 = v20 > 2;
        if (!v22) {
            v23 = v15 + 8;
            memset(v21, ((uint64_t)v17 & 0xffffffffffffff00) | 255, ((uint64_t)(1 - v19) << 2) + 4);
            v21 = v23 + (v18 << 2);
            v17 = (struct s_144f7f650_34 *)__clobbered_rdx;
        }
        v24 = (v18 << 2) + 4;
        v25 = v16;
        for (;;) {
            *(uint32_u *)v21 = (uint32_t)sub_144f7f880(*(uint64_u *)(v25->f0x8_64 + 40));
            v15 = v21 + 4;
            v25 = (struct s_144f7f650_34 *)v25->f0x18_64;
            if (v25 != v16) {
                v21 = v15;
            } else {
                break;
            }
        }
        if (!v22) {
            v26 = v21 + v24 + 4;
            memset(v15, ((uint64_t)v17 & 0xffffffffffffff00) | 255, v24);
            v15 = v26;
        }
    continue_b26:
        v14 = (struct s_144f7f650_33 *)v14->f0x0_64;
    } while ((void *)v14 != &a2->f0x50_64);
    return;
}

int32_t sub_144f7f880(struct s_144f7f880_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x25_8 == 0), 1)) {
        return 0xffffffff;
    }
    return a1->f0x20_32;
}

int32_t sub_144f7f8a0(struct s_144f7f8a0_0 *a1)
{
    struct s_144f7f8a0_32 *v1, *v2;
    struct s_144f7f8a0_33 *v3;
    struct s_144f7f8a0_34 *v4;
    struct s_144f7f8a0_35 *v5;
    int64_t v6, v8, v11, v12, v14, v17, v18;
    struct s_144f7f8a0_38 *v7;
    uint128_t v9, v15;
    struct s_144f7f8a0_41 *v10;
    struct s_144f7f8a0_44 *v13;
    struct s_144f7f8a0_47 *v16;
    uint128_t local_58;

    v1 = (struct s_144f7f8a0_32 *)a1->f0x78_64;
    if ((void *)v1 == &a1->f0x78_64) {
        return 1;
    }
    do {
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_144f7f8a0_32 *)v1->f0x0_64;
        v3 = (struct s_144f7f8a0_33 *)v1->f0x8_64;
        if (v3 == NULL) {
            v1 = v2;
            continue;
        }
        v4 = (struct s_144f7f8a0_34 *)v1->f0x28_64;
        if (v4 == NULL) {
            v1 = v2;
            continue;
        }
        if (v4->f0x25_8 == 0) {
            v1 = v2;
            continue;
        }
        v5 = (struct s_144f7f8a0_35 *)v3->f0x28_64;
        if (v5 == NULL || v5->f0x25_8 == 0) {
            v1 = v2;
            continue;
        }
        v6 = (uint32_t)sub_144f7fa00(v4->f0x10_64);
        if ((int32_t)(v6 + sub_144f7fa00(v5->f0x10_64) - 2) > 4) {
            v1 = v2;
            continue;
        }
        v7 = (struct s_144f7f8a0_38 *)v1->f0x20_64;
        v8 = v7->f0x30_64;
        v9 = v7->f0x38_64;
        v10 = *(ptr_u *)(*(uint64_u *)(v1->f0x10_64 + 8) + 32);
        v11 = v10->f0x30_64;
        v12 = v10->f0x38_64;
        local_58 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x18_64 + 8) + 32) + 48);
        if ((uint32_t)sub_144f7fa20(v11, v12, v8, v9, __unset(stack_28), __unset(stack_30)) == 0) {
            v1 = v2;
            continue;
        }
        v13 = (struct s_144f7f8a0_44 *)v3->f0x20_64;
        v14 = v13->f0x30_64;
        v15 = v13->f0x38_64;
        v16 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + 8) + 32);
        v17 = v16->f0x30_64;
        v18 = v16->f0x38_64;
        local_58 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 8) + 32) + 48);
        if ((uint32_t)sub_144f7fa20(v17, v18, v14, v15, __unset(stack_28), __unset(stack_30)) == 0) {
            v1 = v2;
            continue;
        }
        if (v1 == v2 || (uint64_t)v1 == v2->f0x8_64) {
            v2 = (struct s_144f7f8a0_32 *)v2->f0x0_64;
        }
        if ((uint32_t)sub_144f7fa50(a1, v1) == 0) {
            return 0;
        }
        v1 = v2;
    } while ((void *)v1 != &a1->f0x78_64);
    return 1;
}

int32_t sub_144f7fa00(struct s_144f7fa00_0 *a1)
{
    struct s_144f7fa00_0 *v1;
    uint32_t v2, v3;

    v1 = a1;
    v2 = 0;
    do {
        v1 = (struct s_144f7fa00_0 *)v1->f0x18_64;
        v3 = v2 + 1;
        v2 = v3;
    } while (v1 != a1);
    return v3;
}

uint64_t sub_144f7fa20(double a1, double a2, double a3, double a4, uint64_t a5, uint64_t a6)
{
    double v1;

    v1 = as_f64(a6);
    return f64_fma(a2 - a4, as_f64(a5), f64_fma(a3, v1 - a2, (a4 - v1) * a1)) >= 0.0;
}

int32_t sub_144f7fa50(struct s_144f7fa50_0 *a1, struct s_144f7fa50_1 *a2)
{
    struct s_144f7fa50_32 *v1, *v6;
    struct s_144f7fa50_33 *v2;
    struct s_144f7fa50_34 *v3;
    bool v4;
    void *v5, *v9;
    struct s_144e76ae0_0 *v7;
    struct s_144f7d540_0 *v8;
    struct s_144e76ae0_0 *v10;

    v1 = (struct s_144f7fa50_32 *)a2->f0x8_64;
    v2 = (struct s_144f7fa50_33 *)a2->f0x28_64;
    v3 = (struct s_144f7fa50_34 *)v1->f0x28_64;
    v4 = (void *)v2 == v3;
    if (!v4) {
        sub_144f7d5b0(a1, v2, v3);
    }
    v5 = (void *)a2->f0x10_64;
    if (v5 == a2) {
        sub_144f7d580(a1, a2->f0x20_64, 0);
    } else {
        v6 = (struct s_144f7fa50_32 *)a2->f0x8_64;
        v7 = (struct s_144e76ae0_0 *)v6->f0x18_64;
        *(ptr_u *)(v6->f0x28_64 + 16) = v7;
        *(ptr_u *)(a2->f0x20_64 + 16) = v5;
        sub_144e76ae0(a2, v7);
        if (v4) {
            v8 = (struct s_144f7d540_0 *)sub_144e76c40(a1->f0x108_64);
            if (v8 == NULL) {
                return 0;
            }
            sub_144f7d540(v8, a2, a2->f0x28_64);
        }
    }
    v9 = (void *)v1->f0x10_64;
    if (v9 == v1) {
        sub_144f7d580(a1, v1->f0x20_64, 0);
        sub_144f7d5b0(a1, v1->f0x28_64, 0);
    } else {
        v10 = *(ptr_u *)(v1->f0x8_64 + 24);
        *(ptr_u *)(a2->f0x28_64 + 16) = v10;
        *(ptr_u *)(v1->f0x20_64 + 16) = v9;
        sub_144e76ae0(v1, v10);
    }
    return sub_144f7fb60(a1, a2);
}

int32_t sub_144f7fb60(struct s_144f7fb60_0 *a1, struct s_144f7fb60_1 *a2)
{
    struct s_144f7fb60_1 *v1, *v2;
    struct s_144f7fb60_32 *v3, *v6;
    void *v4, *v7;
    uint32_t v5;

    v1 = (struct s_144f7fb60_1 *)a2->f0x8_64;
    v2 = (uint64_t)v1 < (uint64_t)a2 ? v1 : a2;
    v3 = (struct s_144f7fb60_32 *)v2->f0x0_64;
    v4 = (void *)v3->f0x8_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v2->f0x8_64;
        v7 = (void *)v6->f0x8_64;
        if (v7 == NULL) {
            v5 = 0;
        } else {
            *(ptr_u *)v4 = v6;
            *(ptr_u *)v7 = v3;
            sub_144f7cf70(a1->f0xf8_64, v2);
            v5 = 1;
        }
    }
    return v5;
}

void sub_144f7fbb0(struct s_144f7fbb0_0 *a1)
{
    uint128_t v1, v15, v16;
    void *v2, *v8, *v9, *v10;
    double v3, v11, v19, v20, v22, v23, v24, v25, v26;
    uint8_t v4;
    uint64_t v5, v7, v12, v17, v18;
    uint32_t v6;
    struct s_144f7fbb0_32 *v13, *v14, *v21;
    uint8_t local_f8[48];
    uint8_t local_c8[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_u *)((void *)a1 + 16);
    v2 = (void *)a1->f0x0_64;
    *(uint128_t *)local_c8 = v1;
    v3 = a1->f0x20_f64;
    *(double_u *)&local_c8[16] = v3;
    v4 = f64_lessgreater(v3, 0.0) | f64_unordered(v3, 0.0) | (uint8_t)((uint32_t)v_fcmp_une64x2(v1, 0) | (uint32_t)v_fcmp_une64x2(v_shuffle64x2(v1, v1, 1, 2), 0));
    if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
        sub_14257ee80(v2, local_c8);
    }
    v5 = sub_1400f0b90(local_c8);
    v6 = v5 + 1;
    v7 = (uint32_t)(v5 << 3);
    *(uint8_t *)&local_f8[47] = v4;
    v8 = (void *)a1 + v7;
    *(uint64_u *)(v8 + 40) = 0;
    v9 = (void *)a1 + ((v6 == 3 ? 0 : v6) << 3);
    *(uint64_u *)(v9 + 40) = 0x3ff0000000000000;
    v10 = (void *)a1 + ((uint64_t)((uint32_t)v5 != 0 ? (uint32_t)v5 - 1 : 2) << 3);
    *(uint64_u *)(v10 + 40) = 0;
    *(uint64_u *)(v8 + 64) = 0;
    v11 = *(double_u *)(local_f8 + v7 + 48);
    *(uint64_u *)(v9 + 64) = (uint64_t)-(int32_t)(0.0 < v11) & 0x8000000000000000;
    if (v11 > 0.0) {
        v12 = 0x3ff0000000000000;
    } else {
        v12 = 0xbff0000000000000;
    }
    *(uint64_u *)(v10 + 64) = v12;
    v13 = *(ptr_u *)v2;
    v14 = v13;
    while (v14 != v2) {
        v15 = v14->f0x18_64;
        v16 = *(uint128_u *)((void *)v14 + 32);
        v17 = a1->f0x28_64;
        local_88 = *(uint128_u *)((void *)a1 + 48);
        local_78 = v16;
        v14->f0x30_64 = (uint64_t)sub_144f7fe50(v15, &local_78, v17, &local_88);
        v18 = a1->f0x40_64;
        local_a8 = *(uint128_u *)((void *)a1 + 72);
        local_98 = v16;
        v14->f0x38_64 = (uint64_t)sub_144f7fe50(v15, &local_98, v18, &local_a8);
        v14 = (struct s_144f7fbb0_32 *)v14->f0x0_64;
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_f8[47] & 1) == 0), 0)) {
        sub_14257f190(a1);
        v13 = *(ptr_u *)v2;
    }
    if (v13 == v2) {
        return;
    }
    v19 = v13->f0x30_f64;
    a1->f0x68_f64 = v19;
    a1->f0x58_f64 = v19;
    v20 = v13->f0x38_f64;
    a1->f0x70_f64 = v20;
    a1->f0x60_f64 = v20;
    v21 = (struct s_144f7fbb0_32 *)v13->f0x0_64;
    if (v21 == v2) {
        return;
    }
    v22 = v19;
    v23 = v20;
    do {
        v24 = v21->f0x30_f64;
        if (__builtin_expect(!!(v19 > v24), 0)) {
            a1->f0x58_f64 = v24;
            v25 = v21->f0x30_f64;
            v19 = v24;
        } else {
            v25 = v24;
        }
        if (__builtin_expect(!!(v25 > v22), 0)) {
            a1->f0x68_f64 = v25;
            v22 = v25;
        }
        v26 = v21->f0x38_f64;
        if (v20 > v26) {
            a1->f0x60_f64 = v26;
            v20 = v26;
            v26 = v21->f0x38_f64;
        }
        if (v26 > v23) {
            a1->f0x70_f64 = v26;
            v23 = v26;
        }
        v21 = (struct s_144f7fbb0_32 *)v21->f0x0_64;
    } while (v21 != v2);
    return;
}

double sub_144f7fe50(double a1, void *a2, double a3, void *a4)
{
    uint128_t v1;

    v1 = v_fmul64x2(*(uint128_t *)a4, *(uint128_u *)a2);
    return f64_fma(a3, a1, as_f64((uint64_t)v1)) + as_f64((uint64_t)v_shuffle64x2(v1, v1, 1, 2));
}

int32_t sub_144f7fe70(fn_t a1, uint64_t a2, struct s_144f7fe70_2 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10, v11, v25, v31, v33, v35, v36;
    uint32_t v2, v9, v12;
    void *v6, *v15, *v16, *v17, *v18, *v19, *v20, *v26, *v27, *v28, *v32, *v34, *v37, *v38, *v39, *v40,
        *v41;
    uint128_t v13, v14;
    struct s_144f7fe70_32 *v21, *v22, *v29;
    double v23, v24, v30, v44, v45;
    struct s_144f7fe70_33 *v42, *v43;
    uint64_t local_370;
    uint8_t local_368[16];
    uint8_t local_358[792];

    v1 = a1(a2, (uint32_t)(((uint64_t)a3->f0x18_32 << 3) + 8));
    a3->f0x10_64 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (int32_t)a3->f0x18_32;
        local_370 = v3;
        v4 = v1 + (v3 << 3) - 8;
        v5 = a3->f0x8_64;
        v6 = (void *)v1;
        while ((uint64_t)v6 <= v4) {
            *(uint64_u *)v6 = v5;
            v6 = v6 + 8;
            v5 = v5 + 8;
        }
        *(uint64_u *)local_368 = v1;
        *(uint64_u *)&local_368[8] = v4;
        v7 = (uint64_t)local_368;
        v8 = (uint64_t)local_358;
        v9 = 0x7830f0c3;
        do {
            v10 = *(uint64_u *)v7;
            v11 = *(uint64_u *)(v8 - 8);
            if (v11 > v10 + 80) {
                for (;;) {
                    v12 = v9 * 0x5bc19f0d + 1;
                    v13 = ((int64_t)(v11 - v10) >> 3) + 1;
                    v14 = (int128_t)(uint128_t)v12 / (int128_t)v13;
                    if ((uint128_t)(int64_t)v14 != v14) __trap("de");
                    v15 = (void *)(v10 + ((uint64_t)((int128_t)(uint128_t)v12 % (int128_t)v13) << 3));
                    v16 = *(ptr_u *)v15;
                    *(uint64_u *)v15 = *(uint64_u *)v10;
                    *(ptr_u *)v10 = v16;
                    v17 = (void *)(v10 - 8);
                    v18 = (void *)(v11 + 8);
                    do {
                        v19 = v17 + 8;
                        v21 = *(ptr_u *)v16;
                        v20 = *(ptr_u *)v19;
                        v22 = *(ptr_u *)v20;
                        v23 = v21->f0x30_f64;
                        v24 = v22->f0x30_f64;
                        if (__builtin_expect(!!(v23 > v24), 0)) {
                            v25 = (uint64_t)v19;
                            v19 = v17;
                            v17 = (void *)v25;
                        } else {
                            while (f64_lessgreater(v24, v23) || f64_unordered(v24, v23) || !(v21->f0x38_f64 >= v22->f0x38_f64)) {
                                v17 = v19 + 8;
                                v20 = *(ptr_u *)v17;
                                v22 = *(ptr_u *)v20;
                                v24 = v22->f0x30_f64;
                                if (v23 > v24) goto L_b18;
                                v19 = v17;
                            }
                            v26 = v19 - 8;
                            v17 = v19;
                            v19 = v26;
                        }
                    L_b18:
                        v27 = v18 - 8;
                        v28 = *(ptr_u *)v27;
                        v29 = *(ptr_u *)v28;
                        v30 = v29->f0x30_f64;
                        if (v30 > v23) {
                            v31 = (uint64_t)v27;
                            v27 = v18;
                            v18 = (void *)v31;
                        } else {
                            for (;;) {
                                if (f64_lessgreater(v23, v30) || f64_unordered(v23, v30) || !(v29->f0x38_f64 >= v21->f0x38_f64)) goto continue_144f7ffdf;
                                v32 = v27 + 8;
                                v18 = v27;
                                v27 = v32;
                                break;
                            continue_144f7ffdf:
                                v18 = v27 - 8;
                                v28 = *(ptr_u *)v18;
                                v29 = *(ptr_u *)v28;
                                v30 = v29->f0x30_f64;
                                if (!(v30 > v23)) {
                                    v27 = v18;
                                } else {
                                    break;
                                }
                            }
                        }
                        *(ptr_u *)v17 = v28;
                        *(ptr_u *)v18 = v20;
                    } while ((uint64_t)v17 < (uint64_t)v18);
                    v33 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v20;
                    *(uint64_u *)v18 = v33;
                    if ((int64_t)((uint64_t)v17 - v10) >= (int64_t)(v11 - (uint64_t)v18)) {
                        v34 = v27;
                        v35 = v10;
                        v10 = (uint64_t)v27;
                        v27 = (void *)v35;
                    } else {
                        v34 = (void *)v10;
                        v36 = v11;
                        v11 = (uint64_t)v19;
                        v19 = (void *)v36;
                    }
                    *(ptr_u *)v7 = v27;
                    *(ptr_u *)(v7 + 8) = v19;
                    v7 = v7 + 16;
                    if (v11 > (uint64_t)v34 + 80) {
                        v9 = v12;
                    } else {
                        v8 = v7;
                        v9 = v12;
                        break;
                    }
                }
            } else {
                v8 = v7;
            }
            v37 = (void *)(v10 + 8);
            while ((uint64_t)v37 <= v11) {
                v38 = *(ptr_u *)v37;
                if ((uint64_t)v37 <= v10) {
                    v39 = v37;
                    goto continue_b33;
                }
                v39 = v37;
                for (;;) {
                    v40 = v39 - 8;
                    v41 = *(ptr_u *)v40;
                    v42 = *(ptr_u *)v38;
                    v43 = *(ptr_u *)v41;
                    v44 = v42->f0x30_f64;
                    v45 = v43->f0x30_f64;
                    if (v45 > v44) break;
                    if (!f64_lessgreater(v44, v45) && !f64_unordered(v44, v45) && v43->f0x38_f64 >= v42->f0x38_f64) break;
                    *(ptr_u *)v39 = v41;
                    if ((uint64_t)v40 <= v10) {
                        v39 = v40;
                        break;
                    }
                    v39 = v40;
                }
            continue_b33:
                *(ptr_u *)v39 = v38;
                v37 = v37 + 8;
            }
            v7 = v8 - 16;
        } while (v7 >= (uint64_t)local_368);
        a3->f0x1c_32 = local_370;
        a3->f0x20_32 = 1;
        sub_1400f0be0(a3->f0x0_64);
        v2 = 1;
    }
    return v2;
}
