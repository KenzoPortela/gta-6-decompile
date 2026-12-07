#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/animation/animation_145751440.h"
#include "americas/src/sub_story/game/animation/animation_145751450.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8fc0.h"

void sub_1424a7ee0(struct s_1424a7ee0_0 *a1, uint16_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;

    v1 = sub_1451e9e50(a2, a3, a4, 0xbd2fd6dc);
    a1->f0x0_32 = ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    a1->f0xc_32 = 1;
    a1->f0x4_64 = 0x13f000000;
    return;
}

void sub_1424a7f40(struct s_141322ba0_1 *a1, uint16_t a2, uint64_t a3, uint32_t a4)
{
    sub_141322ba0(((struct s_141322ba0_0 *)((a4 != 3 ? (uint64_t)((uint32_t)(a4 == 2) << 4) | 0x1e0 : 512) + a3)), a1, a2); return;
}

void sub_1424a7f80(struct s_141322ba0_1 *a1, uint16_t a2, void *a3)
{
    sub_141322ba0(((struct s_141322ba0_0 *)(((char *)(a3)) + 528)), a1, a2); return;
}

void sub_1424a7fa0(struct s_141322ba0_1 *a1, uint16_t a2, void *a3)
{
    sub_141322ba0(((struct s_141322ba0_0 *)(((char *)(a3)) + 544)), a1, a2); return;
}

void sub_1424a7fc0(struct s_1424a7fc0_0 *a1, uint16_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;

    v1 = sub_1451e9e50(a2, a3, a4, 0xbd2fd6dc);
    a1->f0x0_32 = ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    a1->f0xc_32 = 2;
    a1->f0x4_64 = 0x13f000000;
    return;
}

void sub_1424a8020(struct s_1424a8020_0 *a1, uint16_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;

    v1 = sub_1451e9e50(a2, a3, a4, 0xbd2fd6dc);
    a1->f0x0_32 = ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    a1->f0xc_32 = 3;
    a1->f0x4_64 = 0x13f000000;
    return;
}

void sub_1424a8080(struct s_1424a8080_0 *a1, uint16_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;

    v1 = sub_1451e9e50(a2, a3, a4, 0xbd2fd6dc);
    a1->f0x0_32 = ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    a1->f0xc_32 = 4;
    a1->f0x4_64 = 0x13f000000;
    return;
}

void sub_1424a80e0(uint128_t a1, uint128_t a2, struct s_1424a7ee0_0 *a3, uint16_t a4)
{
    sub_1424a7ee0(a3, a4, a1, a2); return;
}

void sub_1424a8100(void *a1, struct s_141322ba0_1 *a2, uint16_t a3, uint32_t a4)
{
    sub_1424a7f40(a2, a3, ((uint64_t)(((char *)(a1)) + 8)), a4); return;
}

void sub_1424a8120(void *a1, struct s_141322ba0_1 *a2, uint16_t a3)
{
    sub_1424a7f80(a2, a3, ((char *)(a1)) + 8); return;
}

void sub_1424a8140(void *a1, struct s_141322ba0_1 *a2, uint16_t a3)
{
    sub_1424a7fa0(a2, a3, ((char *)(a1)) + 8); return;
}

uint64_t sub_1424a8160(void *a1, struct s_141322ba0_1 *a2, struct s_141323190_2 *a3, uint32_t a4)
{
    return sub_141323190(((struct s_141322ba0_0 *)(((char *)(a1)) + 232)), a2, a3, a4);
}

uint64_t sub_1424a8170(void *a1, struct s_141322ba0_1 *a2, struct s_141323190_2 *a3, uint32_t a4)
{
    return sub_141323190(((struct s_141322ba0_0 *)(((char *)(a1)) + 424)), a2, a3, a4);
}

void sub_1424a8180(uint128_t a1, uint128_t a2, struct s_1424a7fc0_0 *a3, uint16_t a4)
{
    sub_1424a7fc0(a3, a4, a1, a2); return;
}

void sub_1424a81a0(uint128_t a1, uint128_t a2, struct s_1424a8020_0 *a3, uint16_t a4)
{
    sub_1424a8020(a3, a4, a1, a2); return;
}

void sub_1424a81c0(uint128_t a1, uint128_t a2, struct s_1424a8080_0 *a3, uint16_t a4)
{
    sub_1424a8080(a3, a4, a1, a2); return;
}

void sub_1424a81e0(uint32_t a1)
{
    if (a1 == 1) {
        sub_145bb8fc0(); return;
    }
    return;
}

void class_14641c458::sub_1424a81f0(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a80e0(*(uint32_u *)(((char *)(v3)) + 568), *(uint32_u *)(((char *)(v3)) + 572), ((struct s_14045dc30_0 *)(this)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    this->f0x8_64 = 0x100000001;
    this->vt = ((struct class_14641c458_vtbl *)((void *)0x3f0000003eb33333));
    return;
}

void sub_1424a8280(struct s_1424a8280_0 *a1, struct s_1424a8280_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1424a8280_32 *v6;
    struct s_1424a8280_33 *v7;
    uint8_t v8;
    uint32_t local_34;

    sub_1408a17a0(&local_34, a2);
    v1 = local_34;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 != v1) goto continue_1424a82bc;
                v5 = sub_144ea8550();
                v6 = (struct s_1424a8280_32 *)sub_1450b03f0(a2->f0x9c_32);
                if (v6 == NULL) {
                    sub_1424a8100(v3, ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16, (uint32_t)v5); return;
                }
                v7 = (struct s_1424a8280_33 *)v6->f0x20_64;
                if (__builtin_expect(!!((uint8_t)sub_140512e20(v7->f0x5c_32) != 0), 0)) {
                    sub_145751440(v3, ((struct s_14045dc30_0 *)(a1)), a2, (uint32_t)v5); return;
                }
                v8 = v6->f0xfa_8;
                if (__builtin_expect(!!(v8 == 8), 0)) {
                    sub_141322540(v3, ((struct s_14045dc30_0 *)(a1)), a2, (uint32_t)v5); return;
                }
                if (v8 == 2) {
                    sub_1424a8160(v3, ((struct s_14045dc30_0 *)(a1)), a2, (uint32_t)v5); return;
                }
                if ((uint8_t)sub_140077e40(v6) != 0) {
                    sub_145751450(v3, ((struct s_14045dc30_0 *)(a1)), a2, (uint32_t)v5); return;
                }
                if ((uint8_t)sub_144e67ff0(v7) != 0) {
                    sub_1424a8170(v3, ((struct s_14045dc30_0 *)(a1)), a2, (uint32_t)v5); return;
                }
                sub_1424a8100(v3, ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16, (uint32_t)v5); return;
            continue_1424a82bc:
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x200000001;
    a1->f0x0_64 = 0x3f0000003eb33333;
    return;
}

void sub_1424a8400(struct s_1424a8400_0 *a1, struct s_1424a8400_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a8120(v3, ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = 0x3f0000003eb33333;
    return;
}

void sub_1424a8480(struct s_1424a8480_0 *a1, struct s_1424a8480_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a8140(v3, ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = 0x3f0000003eb33333;
    return;
}

void sub_1424a8500(struct s_1424a8500_0 *a1, struct s_1424a8500_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a80e0(*(uint32_u *)(((char *)(v3)) + 576), *(uint32_u *)(((char *)(v3)) + 580), ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = 0x3f0000003f800000;
    return;
}

void sub_1424a8590(struct s_1424a8590_0 *a1, struct s_1424a8590_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a8180(*(uint32_u *)(((char *)(v3)) + 584), *(uint32_u *)(((char *)(v3)) + 588), ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x200000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return;
}

void sub_1424a8620(struct s_1424a8620_0 *a1, struct s_1424a8620_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a81a0(*(uint32_u *)(((char *)(v3)) + 592), *(uint32_u *)(((char *)(v3)) + 596), ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x300000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return;
}

void sub_1424a86b0(struct s_1424a86b0_0 *a1, struct s_1424a86b0_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a81c0(*(uint32_u *)(((char *)(v3)) + 600), *(uint32_u *)(((char *)(v3)) + 604), ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x400000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return;
}

void sub_1424a8740(struct s_1424a8740_0 *a1, struct s_1424a8740_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a81a0(*(uint32_u *)(((char *)(v3)) + 624), *(uint32_u *)(((char *)(v3)) + 628), ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x300000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return;
}

void sub_1424a87d0(struct s_1424a87d0_0 *a1, struct s_1424a87d0_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a81c0(*(uint32_u *)(((char *)(v3)) + 632), *(uint32_u *)(((char *)(v3)) + 636), ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x400000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return;
}

void sub_1424a8860(struct s_1424a8860_0 *a1, struct s_1424a8860_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1408a17a0(&local_1c, a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    sub_1424a8180(*(uint32_u *)(((char *)(v3)) + 648), *(uint32_u *)(((char *)(v3)) + 652), ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16); return;
                }
                v3 = ((char *)(v3)) + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x8_64 = 0x200000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return;
}
