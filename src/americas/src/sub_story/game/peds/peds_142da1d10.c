#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da1d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/camera/camera_140445710.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/task/ai_1419035d0.h"
#include "americas/src/sub_story/game/peds/peds_142da1920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142da1d10(struct s_142da1d10_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    sub_142da1d90(a1);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = *(ptr_u *)v1;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = v1 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142da1d90(struct s_142da1d90_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_142da1d90_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_142da1920(a1->f0x10_32, v4->f0x9c_32);
            v3 = a1->f0x4_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct s_142da1de0_16 *sub_142da1de0(struct s_142da1de0_0 *a1)
{
    uint32_t v1;
    struct s_142da1de0_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 66) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        if (v2->f0x420_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 528);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}

void sub_142da1e40(struct s_142da1e40_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142da1e40_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142da1e40_32 *)v4->f0x20_64;
                sub_142da1d10((void *)v4 + 8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142da1ec0(void)
{
    struct s_142da1e40_0 *v1;

    v1 = *(ptr_u *)&g_14a9e9050;
    if (v1 != NULL) {
        sub_142da1e40(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)&g_14a9e9050 = 0;
    return;
}

void sub_142da1f00(struct s_142da1f00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_142da1f00_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_32 != a2), 0)) {
        for (;;) {
            v4 = (struct s_142da1f00_32 *)v3->f0x20_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 32;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x20_64;
    sub_142da1d10((void *)v3 + 8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
