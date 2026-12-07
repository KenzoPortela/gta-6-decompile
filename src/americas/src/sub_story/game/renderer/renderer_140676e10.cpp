#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_140676dd0.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/audio/audio_144f7b3a0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/task/ai_14535cea0.h"
#include "americas/src/sub_story/game/task/ai_14535cee0.h"
#include "americas/src/sub_story/game/task/ai_14535d330.h"

void class_146476740::vf11(struct s_140001440_32 *a2, struct s_140676ef0_0 *a3)
{
    struct s_144f7b3a0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144f7b3a0_0 *)sub_140677070(a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_14535cee0(this, v1, a3, a2);
        sub_1406770d0(a3, v2);
        sub_14535d330(((struct s_1403b78f0_0 *)(this)), v1, a3); return;
    }
    sub_1406770d0(a3, 0);
    sub_140676ea0(a3, 0);
    sub_140676eb0(a3, 0);
    sub_140676ec0(a3, 0);
    sub_140676ed0(a3, 0); return;
}

void sub_140676ea0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2)
{
    sub_140676ef0(a1, 0, 0, a2); return;
}

void sub_140676eb0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2)
{
    sub_140676ef0(a1, 2, 0, a2); return;
}

void sub_140676ec0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2)
{
    sub_140676ef0(a1, 0, 1, a2); return;
}

uint64_t sub_140676ed0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2)
{
    return sub_140676ef0(a1, 2, 1, a2);
}

uint64_t sub_140676ef0(struct s_140676ef0_0 *a1, uint32_t a2, uint32_t a3, struct s_140677430_1 *a4)
{
    struct s_14528cc50_0 *v1;
    uint64_t v2;
    struct s_140676fd0_0 *v3;

    if (__builtin_expect(!!(a1->f0x3c_32 == 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140676fc0)(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)))));
    }
    v1 = ((struct s_140b8b5a0_32 *)(((char *)((void *)a1)) + 64));
    v2 = 0;
    do {
        v3 = (struct s_140676fd0_0 *)sub_14528cc50(v1);
        if (v3 != NULL) {
            if ((uint8_t)sub_140676fd0(v3, a4) != 255) {
                return ((uint64_t)(sub_140677430(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)), a4, (uint8_t)v2)).reg[0]);
            }
        }
        if (v2 > 253) break;
        v2 = v2 + 1;
        v1 = ((struct s_140b8b5a0_32 *)(((char *)((void *)v1)) + 24));
    } while (v2 < a1->f0x3c_32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140676fc0)(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)))));
}

int32_t sub_140676fb0(uint64_t a1, uint32_t a2)
{
    return (uint32_t)(a1 << 1) | a2;
}

void sub_140676fc0(struct s_140676fc0_0 *a1)
{
    a1->f0x50_8 = 255;
    return;
}

int32_t sub_140676fd0(struct s_140676fd0_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v7, v8;
    uint64_t v4, v5, v6, v9, v10, v11;

    v1 = (rax & 0xffffffffffffff00) | 255;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return v1;
    }
    v2 = a1->f0x1224_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = (v3 < 254 ? v3 : 254) + 1;
        v5 = a1->f0x1228_64 - 80;
        v6 = 0;
        do {
            v5 = v5 + 80;
            if (v5 == (uint64_t)a2) {
                return v6;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    v7 = a1->f0x1214_32;
    if (v7 == 0) {
        return v1;
    }
    v8 = v7 - 1;
    v9 = (v8 < 254 ? v8 : 254) + 1;
    v10 = a1->f0x1218_64 - 80;
    v11 = 0;
    for (;;) {
        v10 = v10 + 80;
        if (v10 == (uint64_t)a2) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            return v1;
        }
    }
    return v11;
}

void *sub_140677070(void *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint8_t *)(((char *)(a1)) + 5712);
    if (__builtin_expect(!!(v1 != 255), 0)) {
        v2 = ((uint64_t)(sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(a1)) + (uint64_t)v1 * 24 + 64)))));
    } else {
        v2 = 0;
    }
    v3 = *(uint8_t *)(((char *)(a1)) + 5713);
    if (__builtin_expect(!!(v3 != 255), 0)) {
        v4 = ((uint64_t)(sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(a1)) + (uint64_t)v3 * 24 + 64)))));
    } else {
        v4 = 0;
    }
    return (void *)(v2 != 0 ? v2 : v4);
}

void sub_1406770d0(struct s_1406770d0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    int8_t v1, v6;
    void *v2;
    uint64_t v3, v5;
    struct s_1406770d0_32 *v4;

    v1 = 255;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a1->f0x3c_32 != 0) {
            v2 = ((char *)((void *)a1)) + 64;
            v3 = 0;
            do {
                v4 = (struct s_1406770d0_32 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(v2)) + (uint64_t)(uint8_t)v3 * 24)));
                if (v4 == NULL) goto continue_b7;
                v5 = sub_14535cea0(v4->f0x1204_32, v4->f0x1208_64, ((void *)(a2)));
                if ((uint8_t)v5 != 255) {
                    v1 = v3;
                    goto L_b2;
                }
            continue_b7:
                v6 = (uint8_t)v3 + 1;
                v3 = (v3 & 0xffffffffffffff00) | v6;
            } while (a1->f0x3c_32 > v6);
            rax = v6;
        }
    }
    v5 = (rax & 0xffffffffffffff00) | 255;
L_b2:
    a1->f0x1680_8 = v1;
    a1->f0x1681_8 = v5;
    return;
}

uint64_t sub_140677150(void *a1)
{
    uint8_t v1;
    void *v2;
    struct s_140677150_32 *v3;

    v1 = *(uint8_t *)(((char *)(a1)) + 5760);
    if (v1 != 255) {
        v2 = ((char *)(a1)) + 5761;
        if (*(uint8_t *)v2 != 255) {
            v3 = (struct s_140677150_32 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(a1)) + (uint64_t)v1 * 24 + 64)));
            if (v3 != NULL) {
                return ((uint64_t)(sub_1406771b0(v3->f0x1204_32, v3->f0x1208_64, *(uint8_t *)v2)));
            }
        }
    }
    return 0;
}

void *sub_1406771b0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return (void *)(a3 == 255 ? 0 : (a3 >= a1 ? 0 : (uint64_t)a3 * 112 + a2));
}

uint64_t sub_1406771d0(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f46f20(a1, a2, 0)));
    return v1 != 0 ? v1 + 224 : (uint64_t)&g_147614300;
}

float sub_140677200(struct class_146476740 *a1, uint64_t a2, struct s_140677200_2 *a3, uint64_t a4)
{
    struct s_140677200_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    float v4, v7;
    uint128_t v6;
    uint128_t local_78;

    if (__builtin_expect(!!(a3->f0x8_16 != 0), 0)) {
        v1 = (struct s_140677200_32 *)a1->f0x8_64;
        v2 = 0;
        v3 = 0;
        v4 = 1.0f;
        v5 = 0;
        for (;;) {
            local_78 = *(uint128_t *)(a3->f0x0_64 + v3);
            v6 = sub_14535d190(a1, ((struct s_1400ef5e0_0 *)(a2)), &local_78, ((void *)(a4)), 0, 0, 1);
            v7 = v4 * v1->f0x2c_f32;
            v5 = v5 + 1;
            v3 = v3 + 16;
            v2 = as_u32(f32_max_x86(as_f32((uint32_t)v6) * v4, as_f32(v2)));
            if (v5 >= a3->f0x8_16) break;
            v4 = v7;
        }
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

int8_t sub_1406772d0(int32_t a1, int32_t a2, int32_t a3)
{
    if (__builtin_expect(!!(a1 > a2), 0)) {
        return (a1 <= a3) | (a2 >= a3);
    }
    return (a1 <= a3) & (a2 >= a3);
}

void sub_140677300(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_140677390(a1, 0, 0, a2, a3);
    return;
}

void sub_140677320(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_140677390(a1, 0, 1, a2, a3);
    return;
}

void sub_140677340(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_140677390(a1, 2, 0, a2, a3);
    return;
}

void sub_140677360(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_140677390(a1, 2, 1, a2, a3);
    return;
}

uint64_t sub_140677390(struct s_140677390_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140677430_1 *v1;
    uint32_t v2, v3;
    uint64_t v4, v6;
    void *v5;

    v1 = (struct s_140677430_1 *)a5;
    if (v1 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140676fc0)(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)))));
    }
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140676fc0)(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)))));
    }
    v3 = v2 - 1;
    v4 = (v3 < 254 ? v3 : 254) + 1;
    v5 = ((char *)((void *)a1)) + 72;
    v6 = 0;
    while (*(uint64_u *)v5 != a4) {
        v6 = v6 + 1;
        if (v4 == v6) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140676fc0)(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)))));
        }
        v5 = ((char *)(v5)) + 24;
    }
    return ((uint64_t)(sub_140677430(((struct s_140676fc0_0 *)(((char *)((void *)a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)), v1, (uint8_t)v6)).reg[0]);
}

__regs_t sub_140677430(struct s_140677430_0 *a1, struct s_140677430_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    v256_t v3, v4;

    if (a2 == NULL) {
        return __tailcall(sub_140676fc0(a1));
    }
    if (a3 == 255) {
        return __tailcall(sub_140676fc0(a1));
    }
    a1->f0x50_8 = a3;
    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    v2 = a2->f0xc_8;
    a1->f0xc_8 = v2;
    v3 = *(v256_u *)(((char *)((void *)a2)) + 16);
    v4 = *(v256_u *)(((char *)((void *)a2)) + 36);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 36) = v4;
    return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | v2,   trunc128_256(v3));
}
