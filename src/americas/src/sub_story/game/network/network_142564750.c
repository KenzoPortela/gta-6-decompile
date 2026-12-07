#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564750.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int8_t sub_142564750(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1;
    uint64_t v2;

    if (a5 == 0) {
        v1 = 0;
    } else {
        v2 = sub_142564770(a1, a2, a3, a4);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_142564770(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142564770_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t v6;
    bool v7;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_142564770_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(v3 + (v5 << 2)) == a4;
        v6 = v7;
        if (v7) break;
        if (v4 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return v6;
}

void sub_1425647d0(void *a1, uint32_t a2, uint32_t a3, struct s_1425647d0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1425647d0_32 *v2;
    struct s_1425647d0_33 *v3;
    struct s_1425647d0_34 *v4;
    uint64_t v5;
    void *v6, *v7;
    struct s_1412e0b90_0 *v8;

    v1 = a5;
    if (sub_1450ab0d0(a3) == 0) {
        return;
    }
    v2 = (struct s_1425647d0_32 *)a4->f0x78_64;
    if ((uint32_t)sub_140bff390(a4->f0x54_32, v2) == v1) {
        return;
    }
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1425647d0_33 *)v2->f0x28_64;
    }
    if (v3->f0x118_16 <= v1) {
        return;
    }
    v4 = *(ptr_u *)(v3->f0x110_64 + ((uint64_t)v1 << 3));
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_142564750(a1, a2, *(uint32_u *)(v2->f0x28_64 + 32), v4->f0x20_32, v4->f0x28_64) == 0) {
        return;
    }
    v5 = sub_1451cada0(a3);
    if (v5 != 0) {
        v6 = (void *)(v5 + 5136);
        v7 = (void *)sub_140535600(v6, (void *)a4 + 32, 0);
        if (v7 != NULL) {
            v8 = (struct s_1412e0b90_0 *)sub_140e0a070(v7);
            if (v8 != NULL) {
                sub_1412e0b90(v8, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
