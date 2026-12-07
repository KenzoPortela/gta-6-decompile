#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee1760.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_140ee1760(uint64_t a1, uint64_t a2, struct s_140ee1760_2 *a3)
{
    void *v1;

    if (__builtin_expect(!!(a3->f0x30_32 != 0), 0)) {
        return;
    }
    v1 = (void *)a3 + 72;
    if (a3->f0x108_64 != a2) {
        a3->f0x108_64 = a2;
        a3->f0x110_64 = a1 - 56;
        a3->f0x118_64 = 0;
        a3->f0x120_32 = 0;
        a3->f0x128_64 = 0;
    }
    sub_140ee17c0((void *)a3 + 264, a3->f0x0_64, v1); return;
}

uint64_t sub_140ee17c0(struct s_140ee17c0_0 *a1, struct s_140ee17c0_1 *a2, struct s_140ee17c0_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v15;
    uint8_t v2;
    void *v7, *v8, *v10;
    struct s_140ee17c0_32 *v9;
    struct s_140ee17c0_33 *v11;
    int32_t v12;
    uint32_t v13, v14;

    if (a3->f0x0_64 != a1->f0x0_64) {
        v1 = *(uint64_u *)(a1->f0x8_64 + 64);
        v2 = 1;
    } else {
        v3 = a3->f0x28_64;
        v4 = *(uint64_u *)(a1->f0x8_64 + 64);
        v5 = v3 + (v3 < v4);
        v1 = v4 < v5 ? v4 : v5;
        v2 = v3 >= v4;
    }
    v6 = a1->f0x10_64;
    v7 = (void *)a1 + 32;
    v8 = (void *)a3 + 64;
    while (v6 < v1) {
        v9 = (struct s_140ee17c0_32 *)a1->f0x8_64;
        if (v9->f0x40_64 < 3) {
            v10 = (void *)v9 + 72;
        } else {
            v10 = (void *)v9->f0x48_64;
        }
        v11 = *(ptr_u *)(v10 + (v6 << 3));
        v12 = v11->f0x58_32;
        if (v12 <= 11) goto continue_b8;
        v13 = a1->f0x18_32;
        if (v12 != 12) {
            if (v13 != 1) goto continue_b8;
            VCALL(a2, 53)(a2, v10);
            v14 = 2;
        } else {
            if (v13 != 0) goto continue_b8;
            v15 = v9->f0x58_64;
            if (v15 == 0) goto continue_b8;
            VCALL(a2, 52)(a2, v15);
            v14 = 1;
        }
        a1->f0x18_32 = v14;
    continue_b8:
        sub_14538a660(v11, a2, v11, v8, v7);
        v6 = a1->f0x10_64 + 1;
        a1->f0x10_64 = v6;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v6 = v6 - 1;
        a1->f0x10_64 = v6;
    } else {
        if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
            v6 = VCALL(a2, 54)(a2);
            a1->f0x18_32 = 0;
        }
        a1->f0x0_64 = 0;
    }
    return v6;
}
