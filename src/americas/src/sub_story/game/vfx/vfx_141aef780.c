#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef780.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/streaming/streaming_141c832d0.h"
#include "americas/src/sub_story/game/peds/peds_14301f320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141aef780(struct s_141aef8e0_0 *a1)
{
    struct s_141aef780_32 *v1;
    uint32_t v2, v6;
    struct s_141aef780_33 *v3;
    uint64_t v4, v8, v9;
    struct s_141aef780_34 *v5;
    void *v7;
    int32_t v10, v12;
    bool v11;

    sub_141aef8e0(a1);
    v1 = *(ptr_u *)&g_1498f7fb8;
    if (v1->f0x18_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)v1 + 8;
    do {
        v4 = (uint64_t)v2 * 2856;
        v5 = (struct s_141aef780_34 *)sub_141aef850(v1->f0x10_64, v1->f0x18_16, *(uint32_u *)(v3->f0x8_64 + v4));
        if (v5 == NULL) goto continue_b4;
        v6 = v5->f0xbc_32;
        if (v6 == 0) goto continue_b4;
        v7 = (void *)v5->f0xc0_64;
        v8 = (uint64_t)v6 << 5;
        for (;;) {
            sub_141aef8b0(a1, *(uint32_u *)(v3->f0x8_64 + v4), v7);
            v7 = v7 + 32;
            v9 = v8 - 32;
            if (v8 == 32) break;
            v8 = v9;
        }
    continue_b4:
        v10 = v2 + 1;
        v11 = v10 >= v3->f0x10_16;
        v12 = v11 ? 0 : v10;
        v3 = v11 ? NULL : v3;
        v2 = v12;
    } while (((v3 != NULL) | (v2 != 0)) != 0);
    return;
}

void *sub_141aef850(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = v2 * 2856;
        if (*(uint32_u *)(v3 + v5) < a3) {
            v3 = v3 + 2856 + v5;
            v2 = ~v2 + v4;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 2856 && *(uint32_u *)v3 == a3), 0)) {
        return v3 + 8;
    }
    return NULL;
}

void sub_141aef8b0(struct s_14301f3c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_141c832d0_0 *v1;

    v1 = (struct s_141c832d0_0 *)sub_14301f3c0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_141c832d0(v1, a3); return;
}

void sub_141aef8e0(struct s_141aef8e0_0 *a1)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2;
    uint64_t v3, v5, v8;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        v4 = v1 + 32;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                v8 = *(uint64_u *)v6;
                *(uint32_u *)(v6 - 4) = 0;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = v6 + 24;
            } while (v5 != 16);
            v1 = v1 + 400;
            v4 = v4 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
