#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce510.h"

void sub_14030c090(struct s_14030c090_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x1c98_32;
    a1->f0x2b34_32 = v1;
    v2 = a1->f0x2b30_32;
    a1->f0x2b30_32 = v2 > v1 ? v2 : v1;
    ((void (*)(FD_ANYARGS))sub_14030c0c0)(a1, (uint8_t)v2); return;
}

void sub_14030c0c0(struct s_14030c0c0_0 *a1)
{
    int32_t v1;
    struct s_14030c0c0_32 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_14030c0c0_33 *v5;
    void *v8;

    if (a1->f0x2bb4_8 != 1) {
        return;
    }
    sub_14030c1a0((void *)a1 + 0x2b30);
    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 5320;
    v3 = v1;
    do {
        v4 = v2->f0x10_32;
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_14030c160(a1, v2, v8 + v6 * v5->f0x8_32);
        }
    continue_b8:
        v2 = (void *)v2 + 40;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_14030c160(void *a1, struct s_14030c160_1 *a2, struct s_14030c1b0_0 *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_14030c1b0(a3, &local_11);
    if ((uint32_t)v1 <= 3) {
        v2 = a1 + ((uint64_t)(uint32_t)v1 << 2);
        v3 = v2 + 0x2b44;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v4 = v2 + 0x2b54;
        *(uint32_u *)v4 = *(uint32_u *)v4 + local_11;
        a2->f0x21_8 = v1;
    }
    return;
}

uint128_t sub_14030c1a0(void *a1)
{
    *(v256_u *)(a1 + 20) = v256(0, 0, 0, 0);
    return 0;
}

uint64_t sub_14030c1b0(struct s_14030c1b0_0 *a1, void *a2)
{
    bool v1;
    struct s_14030c3e0_0 *v2;
    struct s_14030c1b0_32 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    uint8_t local_98[120];

    v1 = a2 == NULL;
    if (!v1) {
        *(uint8_t *)a2 = 0;
    }
    sub_14030c270(local_98, a1);
    v2 = (struct s_14030c3e0_0 *)sub_14030c2b0(local_98);
    sub_14030c370(local_98);
    if (v2 == NULL) {
        v3 = (struct s_14030c1b0_32 *)sub_14030c440(a1->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return 0;
        }
        v4 = *(uint32_u *)(v3->f0x10_64 + 896);
        if (!v1) {
            if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
                *(uint8_t *)a2 = 1;
            }
        }
        return v4;
    }
    if (!v1) {
        *(uint8_t *)a2 = 1;
    }
    v5 = (void *)sub_14030c260(v2);
    if (v5 != NULL) {
        v6 = VCALL(v5, 3)(v5);
        return v6;
    }
    return 0;
}

uint64_t sub_14030c260(struct s_14030c3e0_0 *a1)
{
    return sub_14030c3e0(a1);
}

struct s_14030c270_0 *sub_14030c270(struct s_14030c270_0 *a1, void *a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 104) = 0;
    return a1;
}

void *sub_14030c2b0(struct s_14030c2b0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if ((int8_t)a1->f0x74_8 < 0) {
        return (void *)a1->f0x48_64;
    }
    v1 = sub_1451ce510(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)(v1 + 7248);
        v2 = sub_14030c320(v3);
    }
    sub_14030c300(a1, v2);
    return (void *)a1->f0x48_64;
}

void sub_14030c300(struct s_14030c300_0 *a1, uint64_t a2)
{
    a1->f0x48_64 = a2;
    a1->f0x74_8 = a1->f0x74_8 | 0x80;
    return;
}

void sub_14030c310(struct s_14030c310_0 *a1, uint64_t a2)
{
    a1->f0x18_64 = a2;
    a1->f0x74_8 = a1->f0x74_8 | 1;
    return;
}

void *sub_14030c320(struct s_14030c320_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if ((uint8_t)sub_1406b5610(v1) != 0) {
        if ((uint8_t)sub_14030c350(v1) == 0) {
            return (void *)a1;
        }
    }
    a1 = NULL;
    return (void *)a1;
}

int8_t sub_14030c350(uint8_t a1)
{
    return sub_14030c360(a1);
}

int8_t sub_14030c360(uint8_t a1)
{
    return a1 == 5;
}

void sub_14030c370(struct s_14030c370_0 *a1)
{
    struct s_140a4a230_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140a4a230_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 56;
        do {
            sub_140a4a1a0(v1);
            v1 = (void *)v1 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (struct s_140a4a230_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint64_t sub_14030c3e0(struct s_14030c3e0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_20;
    uint8_t local_18[16];

    local_20 = 0;
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 255), 0)) {
        v2 = 0;
    } else {
        *(ptr_u *)local_18 = a1;
        *(ptr_u *)&local_18[8] = &local_20;
        ((fn_t)*(uint64_u *)(g_146393a28 + ((uint64_t)v1 << 3)))(local_18, v1, g_146393a28);
        v2 = local_20;
    }
    return v2;
}

uint64_t sub_14030c430(struct s_14030c430_0 *a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140198500)(a1->f0x0_64, a1->f0x8_64);
}

uint64_t sub_14030c440(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14030c470(v1);
}

uint64_t sub_14030c470(void *a1)
{
    struct s_14030c470_32 *v1;
    struct s_14030c470_33 *v2;

    v1 = (struct s_14030c470_32 *)sub_140cdaac0(a1, 1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14030c470_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            return v2->f0x28_64;
        }
    }
    return 0;
}
