#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"

void sub_140dde920(struct s_140dde920_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2, v4;
    struct s_140dde920_32 *v5;
    uint32_t v6, v9;
    uint64_t v7, v8;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3));
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = v4 - 1;
            if (v6 > (uint16_t)v2) {
                v7 = (uint16_t)v2;
                do {
                    v8 = a1->f0x8_64 + (v7 << 3);
                    *(uint64_u *)v8 = *(uint64_u *)(v8 + 8);
                    v7 = v7 + 1;
                } while (v7 < (uint32_t)v6);
            }
            v2 = v2 - 1;
            a1->f0x10_16 = v6;
            v3 = v6;
        } else if (v5->f0x1e2_8 == 0) {
            sub_140dde9a0(v5);
            v3 = a1->f0x10_16;
        }
        v9 = v2 + 1;
        v2 = v9;
        v4 = v3;
    } while ((int32_t)v2 < v3);
    return;
}

void sub_140dde9a0(struct s_140dde9a0_0 *a1)
{
    a1->f0x1e4_32 = (uint32_t)sub_140dde9f0(a1->f0xc0_64, a1->f0xc8_16);
    a1->f0x1e1_8 = (uint8_t)sub_140dde9e0(a1->f0x1b8_16, a1->f0x1c8_16);
    return;
}

int8_t sub_140dde9e0(uint16_t a1, uint16_t a2)
{
    return (a1 | a2) == 0;
}

int32_t sub_140dde9f0(void *a1, uint16_t a2)
{
    uint16_t v1;
    struct s_140dde9f0_32 *v2, *v8;
    void *v3, *v10;
    uint64_t v4, v7, v9;
    uint32_t v5, v6, v11;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14875e820;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14875e818;
    v3 = (void *)v2 + (uint64_t)v1 * 40;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)(a1 + (v4 << 3)) + 8);
        if (v6 == 0) goto continue_b10;
        v7 = v1;
        v8 = v2;
        do {
            v9 = v7 >> 1;
            v10 = (void *)v8 + v9 * 40;
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v6 ? v9 : ~v9 + v7;
            v8 = (struct s_140dde9f0_32 *)(v11 < v6 ? (uint64_t)v10 + 40 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if (v8 != v3 && v8->f0x0_32 == v6 && (v8->f0x4_8 & 2) != 0) {
            v5 = v5 | ((uint32_t)1 << ((uint32_t)v4 & 0x1f));
        }
    continue_b10:
        v4 = v4 + 1;
    } while (v4 != a2);
    return v5;
}
