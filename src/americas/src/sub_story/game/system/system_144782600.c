#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144782600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9ec60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_145220050.h"
#include "americas/src/sub_story/game/peds/peds_14526d4f0.h"

void sub_144782600(struct s_144782600_0 *a1, uint32_t a2, struct s_144ff22e0_0 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x1800000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_144782a40(*(uint64_u *)sub_1450286b0(), a3); return;
}

void sub_144782690(struct s_144782690_0 *a1, uint32_t a2, struct s_144782a20_1 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x1900000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_1447829d0(*(uint64_u *)sub_1450286b0(), a3); return;
}

void sub_144782720(struct s_144782720_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x1e00000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_145029560(*(uint64_u *)sub_1450286b0(), a3); return;
}

void sub_1447827b0(struct s_1447827b0_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x1f00000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    sub_145029560(*(uint64_u *)sub_1450286b0(), a3); return;
}

void sub_144782830(struct s_144782830_0 *a1, uint32_t a2, struct s_144f9eff0_1 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x2000000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_144f9ec60(*(uint64_u *)sub_1450286b0(), a3); return;
}

void sub_1447828b0(struct s_1447828b0_0 *a1, uint32_t a2, struct s_144f9eff0_1 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x2100000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_144f9ec60(*(uint64_u *)sub_1450286b0(), a3); return;
}

void sub_144782940(struct s_144782940_0 *a1, uint32_t a2, struct s_144f9eff0_1 *a3)
{
    uint32_t v1, v2, v4;
    struct s_144e4a420_0 *v3;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x2200000000) = a3;
    v1 = a1->f0x14_32;
    if (v1 >= 0x40000000) {
        if ((v1 & 0x7ffe) == 0) {
            v2 = v1;
        } else {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v2 = a1->f0x14_32;
        }
        a1->f0x14_32 = v2 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_144f9ec60(*(uint64_u *)sub_1450286b0(), a3); return;
}

void sub_1447829d0(struct s_14526d4f0_0 *a1, struct s_144782a20_1 *a2)
{
    uint8_t local_30[17];
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    sub_14526d4f0(a1, local_30, &local_18);
    if (*(uint8_t *)&local_30[16] != 1) {
        return;
    }
    sub_144782a20(*(uint64_u *)local_30 + (uint64_t)*(uint32_u *)&local_30[12] * 24 + 8, a2); return;
}

struct s_144782a20_0 *sub_144782a20(struct s_144782a20_0 *a1, struct s_144782a20_1 *a2)
{
    uint32_t v1;

    a1->f0x8_32 = 6;
    a1->f0x0_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x18_32, 1);
    return a1;
}

uint64_t sub_144782a40(struct s_14526d4f0_0 *a1, struct s_144ff22e0_0 *a2)
{
    uint64_t v1;
    uint8_t local_30[17];
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    v1 = sub_14526d4f0(a1, local_30, &local_18);
    if (*(uint8_t *)&local_30[16] != 1) {
        return v1;
    }
    return sub_144782a90(*(uint64_u *)local_30 + (uint64_t)*(uint32_u *)&local_30[12] * 24 + 8, a2);
}

struct s_144782a90_0 *sub_144782a90(struct s_144782a90_0 *a1, struct s_144ff22e0_0 *a2)
{
    a1->f0x8_32 = 7;
    a1->f0x0_64 = (uint64_t)a2;
    sub_144ff22e0(a2);
    return a1;
}
