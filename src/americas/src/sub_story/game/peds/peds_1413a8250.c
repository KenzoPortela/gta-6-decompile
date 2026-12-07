#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1413493f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_1413a8250(struct class_1466605f0 *a1, struct s_1413a8250_1 *a2)
{
    struct s_1413493f0_0 *v1;
    struct s_1413a8250_32 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1413493f0_0 *)a1->f0x10_64;
    if ((uint8_t)sub_1413493f0(v1, sub_1413a8320(a1->f0x220_32, a1->f0x270_8), __noarg, __noarg) != 0) {
        return;
    }
    if ((uint8_t)sub_1413a83c0(a1) == 0) {
        v2 = (struct s_1413a8250_32 *)a1->f0x5f0_64;
        if (v2 != NULL) {
            v3 = (uint64_t)v2->f0x180_32 * 320;
            if (*(uint8_t *)((void *)v2 + v3 + 592) != 0) {
                v4 = (uint64_t)v2 + 400 + v3;
                a2->f0x904_32 = *(uint32_u *)(v4 + 196);
                a2->f0xad0_32 = *(uint32_u *)(v4 + 200);
                a1->f0xa9a_8 = a1->f0xa9a_8 | 8;
                return;
            }
        }
        if ((a1->f0xa9a_8 & 8) != 0) {
            a2->f0x904_32 = 0;
            a2->f0xad0_32 = 0;
            a1->f0xa9a_8 = a1->f0xa9a_8 & 0xf7;
        }
    } else {
        a2->f0x220_8 = a2->f0x220_8 | 0x40;
    }
    return;
}

void *sub_1413a8320(uint32_t a1, uint8_t a2)
{
    struct s_1413a8320_32 *v1;

    v1 = (struct s_1413a8320_32 *)sub_1413a8340(a1, a2);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

void *sub_1413a8340(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1413a8340_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1, a2) != 0), 0)) {
        v1 = a1 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
            if (v2 != NULL) {
                v3 = v2->f0x30_32;
                v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
                return (void *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

int8_t sub_1413a83c0(struct class_1466605f0 *a1)
{
    struct s_1413a83c0_32 *v1;
    struct s_1413a83c0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1413a83c0_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        if (*(uint8_t *)((void *)v1 + (uint64_t)v1->f0x180_32 * 320 + 592) != 0 || (int8_t)v1->f0x3a_8 < 0) {
            return 0;
        }
    }
    v2 = (struct s_1413a83c0_33 *)a1->f0x128_64;
    if (v2 == NULL || (v2->f0xb0_8 & 1) == 0) {
        v3 = sub_144e92640(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 288, 366);
        return (uint32_t)v3 == -1;
    }
    return 0;
}
