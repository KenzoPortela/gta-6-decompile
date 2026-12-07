#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b3c40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"

uint64_t sub_1404b3c40(struct class_1465f9ee0 *a1, float a2, float a3, void *a4)
{
    uint16_t v1;
    void *v2, *v7;
    uint32_t v3, v6;
    uint64_t v4, v5;

    v1 = a1->f0x1e2_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 == NULL) {
            return 0;
        }
        v3 = *(uint32_u *)&g_14ab73a88;
        v4 = v1 * v3 + *(uint64_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        v5 = v3;
    } else {
        v4 = sub_1406abbe0(*(uint32_u *)&g_14ab73a88, a1->f0x7e_8);
        if (v4 == 0) {
            return 0;
        }
        v5 = *(uint32_u *)&g_14ab73a88;
        a1->f0x1e2_16 = (v4 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8)) / v5;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    v6 = a1->f0x1dc_32;
    if (v6 > (uint32_t)v5 / 24) {
        return 0;
    }
    a1->f0x1dc_32 = v6 + 1;
    v7 = (void *)(v4 + (uint64_t)v6 * 24);
    *(float_u *)(v7 + 8) = a2;
    *(float_u *)(v7 + 12) = a3;
    *(ptr_u *)v7 = a4;
    *(uint32_u *)(v7 + 16) = *(uint32_u *)a4;
    return (uint64_t)v7;
}
