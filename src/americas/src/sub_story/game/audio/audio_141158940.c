#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141158940.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"

void sub_141158940(void)
{
    struct s_141158940_32 *v1, *v6;
    uint128_t v2, v3, v5;
    struct s_141158940_33 *v4;

    v1 = *(ptr_u *)&g_14a98e4c8;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0x3e80000040000000);
    do {
        v4 = (struct s_141158940_33 *)v1->f0x0_64;
        v5 = v_fmax_x86_32x4(v_fsub32x4((uint128_t)v4->f0x244_64, v3), 0);
        v4->f0x244_64 = v5;
        v4->f0x24c_f32 = f32_max_x86(v4->f0x24c_f32 - as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), 0.0f);
        if (0.0f >= as_f32((uint32_t)v5)) {
            v4->f0x248_64 = 0;
            v6 = (struct s_141158940_32 *)v1->f0x8_64;
            sub_141158a30(v1);
            sub_141158a10(v1);
            v1 = v6;
        } else {
            v1 = (struct s_141158940_32 *)v1->f0x8_64;
        }
    } while (v1 != NULL);
    return;
}

void sub_141158a10(struct s_141158a10_0 *a1)
{
    a1->f0x8_64 = *(uint64_u *)&g_14a98e4e8;
    *(ptr_u *)&g_14a98e4e8 = a1;
    *(uint32_u *)&g_14a98e4f0 = *(uint32_u *)&g_14a98e4f0 - 1;
    return;
}

void sub_141158a30(void *a1)
{
    struct s_141158a30_32 *v1, *v2;
    struct s_141158a30_33 *v3;

    v1 = *(ptr_u *)&g_14a98e4c8;
    if (v1 == NULL) {
        return;
    }
    if (v1 != a1) {
        for (;;) {
            v2 = (struct s_141158a30_32 *)v1->f0x8_64;
            if (v2 == NULL) {
                return;
            }
            if (v2 != a1) {
                v1 = v2;
            } else {
                break;
            }
        }
        sub_141158a60(v1); return;
    }
    v3 = *(ptr_u *)&g_14a98e4c8;
    if (v3 != NULL) {
        *(uint64_u *)&g_14a98e4c8 = v3->f0x8_64;
        v3->f0x8_64 = 0;
        if (__builtin_expect(!!(*(uint64_u *)&g_14a98e4d0 == (uint64_t)v3), 0)) {
            *(uint64_u *)&g_14a98e4d0 = 0;
        }
        *(uint32_u *)&g_14a98e4d8 = *(uint32_u *)&g_14a98e4d8 - 1;
    }
    return;
}

void sub_141158a60(struct s_141158a60_0 *a1)
{
    struct s_141158a60_32 *v1;

    v1 = (struct s_141158a60_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        a1->f0x8_64 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
            *(ptr_u *)&g_14a98e4d0 = a1;
        }
        *(uint32_u *)&g_14a98e4d8 = *(uint32_u *)&g_14a98e4d8 - 1;
    }
    return;
}
