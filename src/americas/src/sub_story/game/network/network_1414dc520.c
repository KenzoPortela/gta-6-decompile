#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/audio/audio_141fc0270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1414dc520(struct s_1414dc520_0 *a1, uint32_t a2)
{
    struct s_1414dc5d0_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_1414dc5d0_0 *)sub_144d9c140(4, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1414dc5d0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1414dc600(v5, v6);
            }
            v6 = (void *)v6 + 16;
            v5 = (void *)v5 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        do {
            sub_1414dc5c0(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1414dc5c0(struct s_1414dc5d0_0 *a1)
{
    sub_1414dc5d0(a1); return;
}

void sub_1414dc5d0(struct s_1414dc5d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xd_8 == 1), 0)) {
        a1->f0x8_32 = 0;
        sub_1414dc670(a1);
        a1->f0xd_8 = 0;
    }
    return;
}

void sub_1414dc600(struct s_1414dc600_0 *a1, struct s_1414dc620_1 *a2)
{
    a1->f0x0_64 = 0x100000000;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0;
    sub_1414dc620(a1, a2); return;
}

struct s_1414dc620_0 *sub_1414dc620(struct s_1414dc620_0 *a1, struct s_1414dc620_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_1414dc5d0(a1);
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_8 = a2->f0xc_8;
        if (__builtin_expect(!!(a2->f0xd_8 == 1), 0)) {
            sub_1419777b0(a1);
        }
    }
    return a1;
}

void sub_1414dc670(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0 || v1 > 96), 0)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141fc0270)((void *)&g_14aa27210 + (int64_t)v1 * 24, a1, 8); return;
}
