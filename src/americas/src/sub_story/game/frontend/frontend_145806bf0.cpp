#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/control/control_141a1ab70.h"
#include "americas/src/sub_story/game/network/network_141b66e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2ac30.h"
#include "americas/src/sub_story/game/peds/peds_143c03b20.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_145806bf0(void *a1, uint64_t a2, uint32_t a3, struct class_146535910 *a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_145806bf0_32 *v6;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(uint8_t *)(g_14abbf422 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146535910 *)sub_141a1ab70();
        if (__builtin_expect(!!(a4 != NULL), 1)) {
            ((struct class_146535910 *)(a4))->ctor();
        }
    }
    v5 = *(uint8_t *)(g_14abbf422 + v1);
    if (v5 != 255) {
        v6 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974918));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v5) << 1)) = ((uint64_t)a4 - v6->f0x0_64) / v6->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_145806ce0(struct s_145806ce0_0 *a1, uint64_t a2, struct s_145806ce0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_145806d20(struct s_145806d20_0 *a1, uint64_t a2)
{
    sub_145806dc0(a1->f0x4_32, ((struct s_145806dc0_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145806d40(struct s_145806d40_0 *a1, uint64_t a2)
{
    sub_145806e40(a1->f0x4_32, ((struct s_145806e40_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145806d60(struct s_145806d60_0 *a1, uint64_t a2)
{
    sub_145806e00(a1->f0x4_32, ((struct s_145806e00_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145806d80(struct s_145806d80_0 *a1, uint64_t a2)
{
    sub_145806e90(a1->f0x4_32, ((struct s_145806e90_1 *)(a1->f0x8_64)), a2); return;
}

struct class_146535910 *class_146535910::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146535910_vtbl *)((void *)&g_146535910));
    return this;
}

void sub_145806dc0(int32_t a1, struct s_145806dc0_1 *a2, uint64_t a3)
{
    struct s_145806dc0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145806dc0_33 *v3;
    uint32_t v4;

    if (a1 >= 59) {
        v1 = (struct s_145806dc0_32 *)a2->f0x1d0_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974918));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_145806e00(int32_t a1, struct s_145806e00_1 *a2, uint64_t a3)
{
    struct s_145806e00_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145806e00_33 *v3;
    uint32_t v4;

    if (a1 >= 87) {
        v1 = (struct s_145806e00_32 *)a2->f0x2b0_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf88));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_145806e40(int32_t a1, struct s_145806e40_1 *a2, uint64_t a3)
{
    struct s_145806e40_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145806e40_33 *v3;
    uint32_t v4;

    if (a1 >= 180) {
        v1 = (struct s_145806e40_32 *)a2->f0x598_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad90));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_145806e90(int32_t a1, struct s_145806e90_1 *a2, uint64_t a3)
{
    struct s_145806e90_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145806e90_33 *v3;
    uint32_t v4;

    if (a1 >= 48) {
        v1 = (struct s_145806e90_32 *)a2->f0x178_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab008));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}
