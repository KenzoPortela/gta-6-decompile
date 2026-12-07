#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14318c540.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"

int32_t sub_14318c540(struct s_14318c540_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14318c540_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318c540_32 *)local_10;
        }
    }
    v5 = sub_14318c8c0(*(uint32_u *)(v2->f0xa0_64 + 156));
    *(uint32_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318c5d0(struct s_14318c5d0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14318c5d0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318c5d0_32 *)local_10;
        }
    }
    v5 = sub_14318c890(v2->f0xb8_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318c650(void *a1)
{
    struct s_14318c650_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318c650_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318c650_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14318c650_33 *)local_8;
        }
    }
    return sub_14318c860(v3->f0xa0_64, v1->f0x8_64);
}

uint64_t sub_14318c6e0(void *a1)
{
    struct s_14318c6e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318c6e0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318c6e0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14318c6e0_33 *)local_8;
        }
    }
    return sub_14318c830(v3->f0xa0_64, v1->f0x8_64);
}

uint64_t sub_14318c770(void *a1)
{
    struct s_14318c770_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318c770_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318c770_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14318c770_33 *)local_8;
        }
    }
    return sub_14318c800(v3->f0xa0_64, v1->f0x8_64);
}

uint64_t sub_14318c800(struct s_14318c800_0 *a1, struct s_14318c800_1 *a2)
{
    uint64_t v1;

    v1 = sub_1435b7a70(a1->f0x28_64);
    if (v1 != 0) {
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_32 = 1;
    }
    return v1;
}

uint64_t sub_14318c830(struct s_14318c830_0 *a1, struct s_14318c830_1 *a2)
{
    uint64_t v1;

    v1 = sub_1450705c0(a1->f0x28_64);
    if (v1 != 0) {
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_32 = 1;
    }
    return v1;
}

uint64_t sub_14318c860(struct s_14318c860_0 *a1, struct s_14318c860_1 *a2)
{
    uint64_t v1;

    v1 = sub_144e440e0(a1->f0x28_64);
    if (v1 != 0) {
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_32 = 1;
    }
    return v1;
}

uint64_t sub_14318c890(uint64_t a1)
{
    if ((uint8_t)sub_1414faf80(a1) == 0) {
        return 0;
    }
    return sub_1408bb600(a1);
}

int32_t sub_14318c8c0(uint32_t a1)
{
    struct s_14318c8c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14318c8c0_32 *)sub_144de6230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_8;
    }
    return v2;
}
