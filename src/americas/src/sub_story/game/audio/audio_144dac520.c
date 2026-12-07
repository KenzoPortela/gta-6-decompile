#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dac520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007bf0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_1408ac4e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

uint64_t sub_144dac520(void *a1, uint64_t a2)
{
    return sub_144dac530(a1 + a2 * 184);
}

uint64_t sub_144dac530(struct s_144dac530_0 *a1)
{
    uint64_t v1, v4, v6, v7, v9;
    void *v2, *v3, *v5;
    bool v8;

    v1 = sub_140007b80(a1);
    v2 = (void *)a1->f0x90_64;
    for (;;) {
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144dac630(a1, (uint32_t)v1, v2);
            v3 = (void *)a1->f0x90_64;
            if (v2 != v3) {
                sub_144dac640(a1, (uint32_t)v1);
                v2 = v3;
                continue;
            }
            v4 = *(uint64_u *)v3;
            while ((v4 & 0xffff00000000) != 0) {
                v5 = v3 + (uint32_t)v4;
                v6 = ((v4 & 0xffff000000000000) | (((v4 + 0xffff00000000) & 0xffff00000000) | *(uint32_u *)v5)) + 0x1000000000000;
                v7 = atomic_cas64((uint64_t)v3, v4, v6);
                v8 = v4 == v7;
                v9 = v8 ? v4 : v7;
                if (v4 == v9) goto break_b9;
                v4 = v9;
            }
        }
        v2 = (void *)sub_144dac720(a1);
        if (v2 == NULL) {
            v5 = NULL;
            break;
        }
    }
break_b9:
    sub_144dac640(a1, (uint32_t)v1);
    sub_144dac690(a1, (uint8_t)v1);
    return (uint64_t)v5;
}

void sub_144dac630(void *a1, uint32_t a2, void *a3)
{
    *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 16) = a3;
    return;
}

void sub_144dac640(struct s_144dac640_0 *a1, uint32_t a2)
{
    void *v1;

    *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 16) = 0;
    if (__builtin_expect(!!(a1->f0x98_64 != 0), 0)) {
        v1 = (void *)a1 + 80;
        sub_140004b40(v1);
        sub_1408ac550(a1);
        sub_144d9dab0(v1); return;
    }
    return;
}

void sub_144dac690(struct s_144dac690_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v6;
    bool v5, v7;

    v1 = (uint64_t)1 << (a2 & 0x3f);
    v2 = a1->f0x0_64;
    do {
        if (v2 > 255) {
            v3 = 0xffffffffffffff00;
        } else {
            v3 = 0;
        }
        v4 = atomic_cas64((uint64_t)a1, v2, (v2 | v1) + v3);
        v5 = v2 == v4;
        v6 = v5 ? v2 : v4;
        v7 = v2 != v6;
        if (__builtin_expect(!!((v7 | (v2 < 256)) == 0), 1)) {
            sub_144daa220(a1->f0x8_64, 1);
        } else {
            v2 = v6;
        }
    } while (v7);
    return;
}

void *sub_144dac720(struct s_144dac720_0 *a1)
{
    void *v1, *v8, *v15, *v17;
    struct s_144dac720_32 *v2, *v3, *v4, *v5, *v6, *v7;
    struct s_144dac720_33 *v9;
    uint16_t v10, v13;
    uint64_t v11, v12;
    int32_t v14;
    uint32_t v16;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = (struct s_144dac720_32 *)a1->f0x90_64;
    if (v2 != NULL && (v2->f0x0_64 & 0xffff00000000) != 0) {
        sub_144d9dab0(v1);
        return (void *)v2;
    }
    v3 = (struct s_144dac720_32 *)a1->f0x70_64;
    v4 = (void *)a1 + 104;
    v5 = (void *)a1 + 120;
    while (v3 != v4) {
        if ((v3->f0x0_64 & 0xffff00000000) != 0) {
            a1->f0x90_64 = (uint64_t)v3;
            v2 = v3;
            sub_144d9dab0(v1);
            return (void *)v2;
        }
        v6 = (struct s_144dac720_32 *)v3->f0x8_64;
        a1->f0x70_64 = (uint64_t)v6;
        v6->f0x10_64 = (uint64_t)v4;
        v7 = (struct s_144dac720_32 *)a1->f0x80_64;
        a1->f0x80_64 = (uint64_t)v3;
        v7->f0x10_64 = (uint64_t)v3;
        v3->f0x8_64 = (uint64_t)v7;
        v3->f0x10_64 = (uint64_t)v5;
        v3->f0x22_8 = 1;
        v3 = (struct s_144dac720_32 *)a1->f0x70_64;
    }
    v8 = (void *)a1->f0xa0_64;
    v2 = (struct s_144dac720_32 *)VCALL(v8, 0)(v8, 0x3ff0, 0x4000);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v9 = (struct s_144dac720_33 *)a1->f0xa8_64;
        sub_140007bf0(v9->f0x10_64, v9->f0x18_64, v2);
        a1->f0x70_64 = (uint64_t)v2;
        v3->f0x10_64 = (uint64_t)v2;
        v2->f0x10_64 = (uint64_t)v4;
        v2->f0x8_64 = (uint64_t)v3;
        v2->f0x22_8 = 0;
        v10 = a1->f0xb2_16;
        v11 = -(uint32_t)v10 & v10;
        v12 = -v11 & ((uint64_t)v2 + v11 + 47);
        v13 = a1->f0xb0_16;
        v14 = ((uint32_t)v13 - 1) * v10;
        v15 = (void *)(v12 + v14);
        if (v14 >= 1) {
            v16 = (uint32_t)(v12 + v10) - (uint32_t)(uint64_t)v2;
            v17 = (void *)v12;
            do {
                *(uint32_u *)v17 = v16;
                v17 = v17 + v10;
                v16 = v16 + v10;
            } while ((uint64_t)v17 < (uint64_t)v15);
        }
        *(uint32_u *)v15 = 0;
        v2->f0x0_64 = ((uint64_t)v13 << 32) | ((uint32_t)v12 - (uint32_t)(uint64_t)v2);
        v2->f0x18_64 = (uint64_t)a1;
        a1->f0x90_64 = (uint64_t)v2;
        v2->f0x20_16 = v10;
    }
    sub_144d9dab0(v1);
    return (void *)v2;
}
