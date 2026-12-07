#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b34cf0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1407d3e00.h"
#include "americas/src/sub_story/game/network/network_141d2ad50.h"
#include "americas/src/sub_story/game/network/network_141d62300.h"
#include "americas/src/sub_story/game/network/network_141d62320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/system/system_1456a9570.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fcd10.h"
#include "americas/src/sub_story/game/peds/peds_1457e4460.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

uint64_t sub_145b34cf0(struct s_145b34cf0_0 *a1, uint32_t a2, struct s_145b34e90_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 16) << 1)) = 0xffff;
    return sub_145b34e30(a3);
}

uint64_t sub_145b34d80(struct s_145b34d80_0 *a1, struct s_145b34d80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_14651ef70 *)((struct class_14651ef70 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

void sub_145b34dd0(struct s_145b34dd0_0 *a1, uint64_t a2)
{
    sub_145b34df0(a1->f0x4_32, ((struct s_145b34df0_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145b34df0(int32_t a1, struct s_145b34df0_1 *a2, uint64_t a3)
{
    struct s_145b34df0_32 *v1;
    struct s_145b34df0_33 *v2;
    uint32_t v3;

    if (a1 >= 116) {
        v1 = (struct s_145b34df0_32 *)a2->f0x398_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0c0));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

uint64_t sub_145b34e30(struct s_145b34e90_0 *a1)
{
    uint64_t v1;
    struct s_145b34e30_32 *v2;

    v1 = sub_144f21090(a1, 115);
    if (a1 != NULL && (uint8_t)v1 == 0) {
        sub_145b34e90(a1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0c0));
        v1 = sub_1455060a0(v2, a1);
        if (v2->f0x18_64 != 0) {
            return sub_140189080(v2, a1);
        }
    }
    return v1;
}

void sub_145b34e90(struct s_145b34e90_0 *a1)
{
    struct s_1458356b0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1458356b0_0 *)a1->f0x228_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(((char *)((void *)a1)) + 520)));
    }
    sub_1456fd880(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 496)));
    v2 = a1->f0x1f8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x1f8_64 = 0;
    sub_141d62320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 480)));
    v3 = a1->f0x1e8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x1e8_64 = 0;
    a1->f0x10_64 = (uint64_t)&g_1461f6a70;
    a1->f0x40_64 = 16;
    return;
}
