#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323890.h"
#include "americas/src/sub_story/game/audio/audio_1451e08e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0a00.h"

void sub_140323890(void)
{
    struct s_140323890_32 *v1;
    struct s_140323890_33 *v2;
    struct s_140323890_34 *v3;
    struct s_140323890_35 *v4;

    v1 = *(ptr_u *)&g_14a943df8;
    if (v1 != NULL) {
        if (v1->f0x45c_8 != 0 || v1->f0x45d_8 == 1) {
            sub_140323930(v1);
        }
    }
    v2 = *(ptr_u *)&g_14a943e00;
    if (v2 != NULL) {
        if (v2->f0x45c_8 != 0 || v2->f0x45d_8 == 1) {
            sub_140323930(v2);
        }
    }
    v3 = *(ptr_u *)&g_14a943e08;
    if (v3 == NULL) {
        v4 = *(ptr_u *)&g_14a943e10;
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x45c_8 == 0 && v4->f0x45d_8 != 1)), 1)) {
            return;
        }
        sub_140323930(v4); return;
    }
    if (v3->f0x45c_8 != 0 || v3->f0x45d_8 == 1) {
        sub_140323930(v3);
    }
    v4 = *(ptr_u *)&g_14a943e10;
    if (v4 == NULL || (v4->f0x45c_8 == 0 && v4->f0x45d_8 != 1)) {
        return;
    }
    sub_140323930(v4); return;
}

void sub_140323930(struct s_140323930_0 *a1)
{
    uint32_t v1, v2, v3;

    sub_140323c10(a1, 1, a1->f0x30_8 & 1);
    sub_140323c10(a1, 2, (uint8_t)((a1->f0x30_32 & 2) >> 1));
    sub_1451e08e0(a1, 4, 0x3008, (uint8_t)((a1->f0x30_32 & 4) >> 2));
    sub_1451e08e0(a1, 8, 0x300b, (uint8_t)((a1->f0x30_32 & 8) >> 3));
    sub_1451e08e0(a1, 16, 0x3004, (uint8_t)((a1->f0x30_32 & 0x10) >> 4));
    sub_1451e08e0(a1, 32, 0x3005, (uint8_t)((a1->f0x30_32 & 0x20) >> 5));
    sub_1451e08e0(a1, 64, 0x3006, (uint8_t)((a1->f0x30_32 & 0x40) >> 6));
    sub_1451e08e0(a1, 128, 0x3007, a1->f0x30_8 >> 7);
    sub_1451e08e0(a1, 256, 0x300e, (uint8_t)((a1->f0x30_32 >> 8) & 1));
    sub_1451e08e0(a1, 512, 0x300a, (uint8_t)((a1->f0x30_32 >> 9) & 1));
    sub_1451e08e0(a1, 1024, 0x300d, (uint8_t)((a1->f0x30_32 >> 10) & 1));
    sub_1451e08e0(a1, 2048, 0x300f, (uint8_t)((a1->f0x30_32 >> 11) & 1));
    sub_1451e08e0(a1, 4096, 0x3000, (uint8_t)((a1->f0x30_32 >> 12) & 1));
    sub_1451e08e0(a1, 8192, 0x3001, (uint8_t)((a1->f0x30_32 >> 13) & 1));
    sub_1451e08e0(a1, 0x4000, 0x3002, (uint8_t)((a1->f0x30_32 >> 14) & 1));
    sub_1451e08e0(a1, 0x8000, 0x3003, (uint8_t)((uint32_t)a1->f0x30_16 >> 15));
    sub_1451e0a00(a1, (void *)a1 + 1084, 0x3010, a1->f0x38_32, 0, 0);
    sub_1451e0a00(a1, (void *)a1 + 1088, 0x3011, a1->f0x3c_32, 0, 0);
    sub_1451e0a00(a1, (void *)a1 + 1092, 0x3012, a1->f0x40_32, 0, 0);
    sub_1451e0a00(a1, (void *)a1 + 1096, 0x3013, a1->f0x44_32, 0, 0);
    v1 = a1->f0x88_32;
    v2 = a1->f0x8c_32;
    v3 = a1->f0x94_32;
    sub_1451e0a00(a1, (void *)a1 + 1100, 0x3009, a1->f0x48_32, v1, v1 != a1->f0x90_32);
    sub_1451e0a00(a1, (void *)a1 + 1104, 0x300c, a1->f0x4c_32, a1->f0x8c_32, v2 != v3);
    return;
}

void sub_140323c10(struct s_140323c10_0 *a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x30_32 = a1->f0x30_32 | a2;
        return;
    }
    a1->f0x30_32 = a1->f0x30_32 & ~a2;
    return;
}
