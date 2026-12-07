#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14034bc20.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/network/network_14321caa0.h"
#include "americas/src/sub_story/game/camera/camera_14419fea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"

void sub_1441f92a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_1441f92d0(sub_141b1d520(), a1, a2, a3); return;
}

void sub_1441f92d0(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1441f92d0_32 *v1;

    v1 = (struct s_1441f92d0_32 *)sub_1441f92f0(a1, a2, a3, a4);
    if (v1 != NULL) {
        *(uint8_t *)(v1->f0x30_64 + 15) = 1;
    }
    return;
}

void *sub_1441f92f0(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v4;
    struct s_1441f92f0_32 *v2;
    uint16_t v3;
    struct s_1441f92f0_33 *v5;
    uint64_t v6;
    struct s_1441f92f0_34 *v7;
    uint64_t local_38;

    if (__builtin_expect(!!(a4 > 5), 0)) {
        return NULL;
    }
    local_38 = 0;
    v1 = (void *)sub_1441f9390(a1, a2, a3, &local_38);
    if (v1 == NULL || local_38 == 0) {
        return NULL;
    }
    v2 = (struct s_1441f92f0_32 *)VCALL(v1, 4)(v1);
    v3 = v2->f0x68_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x60_64;
    v5 = (struct s_1441f92f0_33 *)local_38;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + (v6 << 3));
        if (v7 != NULL && v7->f0x8_32 == a4) {
            if ((uint8_t)sub_14034bc20(v5->f0xa0_64, v5->f0xa8_16, v7) != 0) {
                return (void *)v7;
            }
        }
        v6 = v6 + 1;
    } while (v3 != v6);
    return NULL;
}

void *sub_1441f9390(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1441f9390_32 *v1;
    uint64_t v2;

    v1 = (struct s_1441f9390_32 *)sub_140504440(a1->f0x20_64, a1->f0x28_32, a2);
    if (v1 != NULL) {
        v2 = sub_14321caa0(v1->f0x94_32, v1->f0x98_64, a3);
    } else {
        v1 = (struct s_1441f9390_32 *)sub_1441f9410(a1->f0x10_64, a1->f0x18_16, a2);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_14321caa0(v1->f0x94_32, v1->f0x98_64, a3);
        }
    }
    if (a4 != NULL) {
        *(ptr_u *)a4 = v1;
    }
    return (void *)v2;
}

void *sub_1441f9410(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1441f9410_32 *v2;
    struct s_1441f9410_33 *v3;

    if (a2 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2 == NULL) goto continue_1441f9436;
        v3 = (struct s_1441f9410_33 *)v2->f0xb0_64;
        if (v3 != NULL && v3->f0x40_32 == a3) {
            return (void *)v2;
        }
    continue_1441f9436:
        v1 = v1 + 1;
    } while (a2 != v1);
    return NULL;
}

void sub_1441f9450(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_1441f9490(sub_141b1d520(), a1, a2, a3, a4);
    return;
}

void sub_1441f9490(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1441a0370_0 *v2;

    v1 = a5;
    v2 = (struct s_1441a0370_0 *)sub_1441f9390(a1, a2, a3, 0);
    if (v2 == NULL) {
        return;
    }
    sub_1441a0370(v2, a4, v1); return;
}

void sub_1441f94d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_1441f9500(sub_141b1d520(), a1, a2, a3); return;
}

void sub_1441f9500(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1456dab20_0 *v1;

    v1 = (struct s_1456dab20_0 *)sub_1441f92f0(a1, a2, a3, a4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456dab20(v1); return;
    }
    return;
}
