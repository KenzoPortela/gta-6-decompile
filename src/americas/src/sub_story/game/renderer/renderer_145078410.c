#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

uint64_t sub_145078410(struct s_144da64b0_0 *a1, struct s_145078410_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_14436cb00(a1, &local_24);
        a2->f0x0_32 = local_24;
        v1 = sub_14436cc90(a1);
    } else {
        sub_1401b5f40(a1, &local_28);
        a2->f0x0_32 = local_28;
        v1 = sub_1450784b0(a1);
    }
    a2->f0x4_32 = v1;
    v2 = sub_145078490((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1450784d0(a1, a3);
        a2->f0x8_32 = v2;
    }
    return v2;
}

uint64_t sub_145078490(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x7f01fdff8 >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 35));
}

int32_t sub_1450784b0(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x3e40195a, 0x53a83bf));
}

int32_t sub_1450784d0(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_1450784b0(a1);
    if ((uint32_t)v1 == 3) {
        sub_1401b6010(a1, local_1c);
        v2 = (uint64_t)local_1c;
    } else {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144f21610((uint32_t)v1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1401b5d00((uint32_t)v1) == 0), 0)) {
                if (__builtin_expect(!!((uint32_t)v1 - 11 > 1), 0)) {
                    return sub_14436be30(sub_140092790(a1, 0xbba0d5a6, 0x53a83bf));
                }
                return sub_14436ccb0(a1);
            }
            if (a2 != 0) {
                sub_14436cc90(a1);
                return 0xffffffff;
            }
            sub_1401b6bc0(a1, local_24);
            v2 = (uint64_t)local_24;
        } else {
            sub_1401b5fb0(a1, local_20);
            v2 = (uint64_t)local_20;
        }
    }
    return *(uint32_u *)v2;
}
