#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143193f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

void sub_143193f80(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_143193f80_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143193f80_32 *)local_8;
        }
    }
    sub_1431942d0(v2->f0x10_32);
    return;
}

void sub_143194000(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_143194000_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143194000_32 *)local_8;
        }
    }
    sub_143194260(v2->f0x10_32);
    return;
}

void sub_143194080(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_143194080_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143194080_32 *)local_8;
        }
    }
    sub_1431941f0(v2->f0x10_32);
    return;
}

void sub_143194100(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_143194100_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143194100_32 *)local_8;
        }
    }
    sub_143194180(v2->f0x10_32);
    return;
}

void sub_143194180(uint32_t a1)
{
    struct s_143194180_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143194180_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_143194180_33 *)sub_14502b780(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_143d6a3c0(v5->f0x8_64); return;
            }
        }
    }
    return;
}

void sub_1431941f0(uint32_t a1)
{
    struct s_1431941f0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1431941f0_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_1431941f0_33 *)sub_14502b780(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_143d6a3b0(v5->f0x8_64); return;
            }
        }
    }
    return;
}

void sub_143194260(uint32_t a1)
{
    struct s_143194260_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143194260_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_143194260_33 *)sub_14502b780(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_143d6a3a0(v5->f0x8_64); return;
            }
        }
    }
    return;
}

void sub_1431942d0(uint32_t a1)
{
    struct s_1431942d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1431942d0_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_1431942d0_33 *)sub_14502b780(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_143d6a350(v5->f0x8_64); return;
            }
        }
    }
    return;
}
