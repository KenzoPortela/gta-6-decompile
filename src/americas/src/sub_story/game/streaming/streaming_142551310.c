#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142551310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c38260.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_142551310(struct s_142551310_0 *a1)
{
    struct s_142551310_32 *v1;
    uint32_t v2;
    uint8_t v3, v7;
    struct s_142551310_33 *v4;
    struct s_142551310_34 *v5;
    uint64_t v6;

    v1 = (struct s_142551310_32 *)sub_142551380(a1);
    if (v1 == NULL) {
        v2 = a1->f0x1c0_32;
        if ((uint8_t)sub_144fc2ca0(v2) != 0) {
            v3 = v2;
            return 0 & v3;
        }
        v4 = (struct s_142551310_33 *)sub_1425513e0(a1);
        if (v4 == NULL) {
            v3 = __clobbered_rcx;
        } else {
            v5 = (struct s_142551310_34 *)sub_140c38260(v4->f0x10_64, a1->f0x1c0_32);
            if (v5 != NULL && v5->f0x14_32 != 0) {
                v6 = sub_1404e2ee0(*(uint32_u *)(v5->f0x18_64 + 60));
                v7 = 1;
                return v7 & (uint8_t)v6;
            }
            v3 = __clobbered_rcx;
        }
        return 0 & v3;
    }
    v6 = sub_1404e2ed0(v1->f0x40_32);
    v7 = 1;
    return v7 & (uint8_t)v6;
}

void *sub_142551380(struct s_142551380_0 *a1)
{
    void *v1;
    struct s_142551380_32 *v2;
    struct s_142551380_33 *v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        return v1;
    }
    if (a1->f0x1b0_64 == 0 || a1->f0x1b8_64 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_142551380_32 *)sub_1425513e0(a1);
        if (v2 == NULL) {
            v1 = (void *)a1->f0x10_64;
        } else {
            v3 = (struct s_142551380_33 *)v2->f0x10_64;
            v1 = (void *)sub_140c59a70(v3->f0x60_32, v3->f0x68_64, (void *)a1 + 432);
            a1->f0x10_64 = (uint64_t)v1;
        }
    }
    return v1;
}

void *sub_1425513e0(struct s_1425513e0_0 *a1)
{
    void *v1;
    struct s_1425513e0_32 *v2;

    v1 = (void *)a1->f0x1c8_64;
    if (v1 == NULL) {
        v2 = (struct s_1425513e0_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (void *)sub_1450ab0d0(v2->f0x9c_32);
            a1->f0x1c8_64 = (uint64_t)v1;
        }
    }
    return v1;
}
