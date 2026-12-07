#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac4fa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400fc320.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac4fa0(uint64_t a1, struct s_142ac4fb0_0 *a2)
{
    sub_142ac4fb0(a2); return;
}

void sub_142ac4fb0(struct s_142ac4fb0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_142ac5060((void *)a1 + 48);
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_142ac5130((void *)a1 + 32);
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_142ac5200((void *)a1 + 16);
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_1410c2ea0(a1);
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ac5060(struct s_142ac5060_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 4368 + (uint64_t)v2;
    v4 = v2 + 248;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1400fc320(*(uint64_u *)v6);
                sub_1400fc320(*(uint64_u *)(v6 - 32));
                sub_1400fc320(*(uint64_u *)(v6 - 64));
                sub_1400fc320(*(uint64_u *)(v6 - 96));
                sub_1400fc320(*(uint64_u *)(v6 - 128));
                sub_1400fc320(*(uint64_u *)(v6 - 160));
                sub_1400fc320(*(uint64_u *)(v6 - 192));
                sub_1400fc320(*(uint64_u *)(v6 - 224));
            }
            v5 = v5 + 1;
            v6 = v6 + 272;
        } while (v5 != 16);
        v2 = v2 + 4368;
        v4 = v4 + 4368;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_142ac5130(struct s_142ac5130_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 4496 + (uint64_t)v2;
    v4 = v2 + 248;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1400fc320(*(uint64_u *)v6);
                sub_1400fc320(*(uint64_u *)(v6 - 32));
                sub_1400fc320(*(uint64_u *)(v6 - 64));
                sub_1400fc320(*(uint64_u *)(v6 - 96));
                sub_1400fc320(*(uint64_u *)(v6 - 128));
                sub_1400fc320(*(uint64_u *)(v6 - 160));
                sub_1400fc320(*(uint64_u *)(v6 - 192));
                sub_1400fc320(*(uint64_u *)(v6 - 224));
            }
            v5 = v5 + 1;
            v6 = v6 + 280;
        } while (v5 != 16);
        v2 = v2 + 4496;
        v4 = v4 + 4496;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct s_142ac5200_0 *sub_142ac5200(struct s_142ac5200_0 *a1)
{
    uint32_t v1, v11, v17;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16;
    uint64_t v3, v5, v12, v13, v18, v19;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 9744 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b17;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 608;
            v8 = v7 + 40;
            v9 = *(ptr_u *)v8;
            v10 = v7 + 36;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 5;
                v13 = 0;
                do {
                    sub_1400fc320(*(uint64_u *)(v9 + v13));
                    v13 = v13 + 32;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)v10 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 32) = 0;
            *(uint64_u *)v8 = 0;
            v14 = v7 + 24;
            v15 = *(ptr_u *)v14;
            v16 = v7 + 20;
            v17 = *(uint32_u *)v16;
            if (v17 != 0) {
                v18 = (uint64_t)v17 << 5;
                v19 = 0;
                do {
                    sub_1400fc320(*(uint64_u *)(v15 + v19));
                    v19 = v19 + 32;
                } while (v18 != v19);
                v15 = *(ptr_u *)v14;
            }
            *(uint32_u *)v16 = 0;
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v7 + 16) = 0;
            *(uint64_u *)v14 = 0;
        continue_b17:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 9744;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
