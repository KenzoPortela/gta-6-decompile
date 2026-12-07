#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ddf0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/control/control_144a371e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_1466cb1e0__vf0_off256(struct s_140a6ddf0_0 *a1, struct s_140a6ddf0_1 *a2)
{
    void *v1, *v2;
    int64_t v3;

    if (__builtin_expect(!!((a1->f0x400_8 & 0x20) != 0), 0)) {
        v1 = (void *)&g_1466cb1d0;
    } else {
        v1 = (a1->f0x405_8 & 1) == 0 ? (void *)&g_146725690 : (void *)&g_1466cb1d4;
    }
    a2->f0x1c_32 = *(uint32_u *)v1;
    a2->f0xc_8 = 1;
    a2->f0x0_32 = a1->f0x994_32;
    v2 = (void *)a2->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        a2->f0x28_64 = 0;
    }
    v3 = sub_140a6de90();
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        v3 = sub_144f862f0();
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v3 = sub_140a6ded0(((struct s_140214180_0 *)(((char *)((void *)a1)) - 256)));
            a2->f0x28_64 = v3;
            return v3;
        }
    }
    a2->f0x0_32 = 0;
    return v3;
}

int32_t sub_140a6de90(void)
{
    if ((uint8_t)sub_144f86320() == 0) {
        return 0;
    }
    return sub_140a6deb0();
}

int8_t sub_140a6deb0(void)
{
    return ((*(uint32_u *)&g_1498c142c ^ 1) | (*(uint32_u *)&g_1498c1430 ^ 3)) == 0;
}

uint64_t sub_140a6ded0(struct s_140a6ded0_0 *a1)
{
    struct class_14647d5e0 *v1;
    uint32_t v2, v3, v4;
    uint16_t v5;
    struct class_14647d560 *v6;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_141114d00(a1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_14647d5e0 *)sub_144f97130(64);
        if (v1 != NULL) {
            ((struct class_14647d5e0 *)(v1))->ctor();
        }
        v2 = a1->f0xafc_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = v2;
            v1->f0xc_32 = v3;
        } else if ((a1->f0x50a_8 & 1) != 0) {
            v4 = 0xe0c02e41;
            v1->f0xc_32 = v4;
        } else {
            v1->f0xc_32 = 0xbee46552;
            sub_141114d80(((struct class_1466cc990 *)(a1->f0x588_64)), &local_1c);
            v1->f0x10_32 = local_1c;
        }
        sub_144a371e0(a1, &local_20);
        v1->f0x14_32 = local_20;
        v5 = a1->f0x504_32;
        v1->f0x31_8 = ((uint8_t)v5 >> 6) & 1;
        if (!((v5 >> 9) & 1)) {
            return (uint64_t)v1;
        }
        v6 = (struct class_14647d560 *)v1->f0x28_64;
        if (v6 == NULL) {
            v6 = (struct class_14647d560 *)sub_144f97130(16);
            if (v6 != NULL) {
                ((struct class_14647d560 *)(v6))->ctor();
            }
            v1->f0x28_64 = (uint64_t)v6;
        }
        v6->f0x8_8 = 1;
    }
    return (uint64_t)v1;
}
