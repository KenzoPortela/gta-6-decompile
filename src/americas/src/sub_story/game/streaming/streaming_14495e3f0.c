#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140734810.h"

void sub_14495e3f0(struct s_14495e6e0_0 *a1, void *a2, uint32_t a3)
{
    sub_14495e6e0(a1, a2, a3); return;
}

void *sub_14495e400(struct s_14495e400_0 *a1)
{
    struct s_14495e400_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14495e400_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495e400_32 *)a1->f0x0_64;
            v3 = local_30;
        }
    }
    sub_14495e3f0(v3 + 8, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_14495e4a0(struct s_14495e5e0_0 *a1, void *a2, uint32_t a3)
{
    sub_14495e5e0(a1, a2, a3); return;
}

void *sub_14495e4b0(struct s_14495e4b0_0 *a1)
{
    struct s_14495e4b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14495e4b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495e4b0_32 *)a1->f0x0_64;
            v3 = local_30;
        }
    }
    sub_14495e4a0(v3 + 8, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14495e550(struct s_14495e550_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_14495e550_32 *v3;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 8);
            v1 = (void *)sub_14495e5b0(v3->f0x8_64, v3->f0x10_16, a2);
            if (v1 != NULL) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x4_32) {
                return NULL;
            }
        }
    }
    return v1;
}

uint64_t sub_14495e5b0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1400ff260(a1, a2, a3);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 4) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

void sub_14495e5e0(struct s_14495e5e0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14495e5e0_32 *v2;
    void *v3, *v4;
    uint128_t v5;

    v1 = sub_14495e650((void *)a1 + 16, a3);
    if (v1 == 0) {
        v2 = (struct s_14495e5e0_32 *)a1->f0x8_64;
        v3 = (void *)v2->f0x8_64;
        v4 = (void *)sub_140734810(v2->f0x4_32, v3, a3);
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, v3, a3)   == 7) {
                v5 = *(uint128_t *)(v4 + 16);
                *(uint128_t *)a2 = v5;
                return;
            }
        }
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(v1 + 16);
    }
    *(uint128_t *)a2 = v5;
    return;
}

void *sub_14495e650(struct s_14495e650_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_14495e650_32 *v3;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 8);
            v1 = (void *)sub_14495e6b0(v3->f0x8_64, v3->f0x10_16, a2);
            if (v1 != NULL) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x4_32) {
                return NULL;
            }
        }
    }
    return v1;
}

uint64_t sub_14495e6b0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1400ff260(a1, a2, a3);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 7) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

void sub_14495e6e0(struct s_14495e6e0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14495e6e0_32 *v2;
    void *v3, *v4;
    uint128_t v5;

    v1 = sub_14495e750((void *)a1 + 16, a3);
    if (v1 == 0) {
        v2 = (struct s_14495e6e0_32 *)a1->f0x8_64;
        v3 = (void *)v2->f0x8_64;
        v4 = (void *)sub_140734810(v2->f0x4_32, v3, a3);
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, v3, a3)   == 6) {
                v5 = *(uint128_t *)(v4 + 16);
                *(uint128_t *)a2 = v5;
                return;
            }
        }
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(v1 + 16);
    }
    *(uint128_t *)a2 = v5;
    return;
}

void *sub_14495e750(struct s_14495e750_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_14495e750_32 *v3;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 8);
            v1 = (void *)sub_14495e7b0(v3->f0x8_64, v3->f0x10_16, a2);
            if (v1 != NULL) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x4_32) {
                return NULL;
            }
        }
    }
    return v1;
}

uint64_t sub_14495e7b0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1400ff260(a1, a2, a3);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 6) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
