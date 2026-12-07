#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142365e10(struct s_142365e10_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_142365e10_32 *v5;
    struct class_1462b03e0 *v6;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_c0[164];

    v1 = ((char *)((void *)a1)) + 112;
    v2 = a1->f0x9c_32;
    local_f8 = *(uint128_t *)v1;
    if ((uint8_t)sub_144f68bd0(&local_f8, v2, 9) == 0) {
        if (a2 == NULL) {
            v3 = 0;
            goto L_b7;
        }
        v1 = ((char *)(a2)) + 112;
        v4 = (uint64_t)local_e8;
    } else {
        v4 = (uint64_t)local_d8;
    }
    local_108 = *(uint128_t *)v1;
    sub_144dc3790(&local_108, ((void *)(v4)));
    v5 = (struct s_142365e10_32 *)sub_1452893a0(((void *)(v4)), 9);
    if (v5 == NULL) {
        v3 = 0;
    } else {
        v3 = v5->f0x14_32;
    }
L_b7:
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->ctor();
    v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_c0[160] = v3;
    *(uint32_u *)&local_c0[16] = 538;
    *(ptr_u *)local_c0 = (void *)&g_1461c02f0;
    v6->vt->vf1(v6, local_c0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

struct class_146209880 *sub_142365ee0(struct class_146209880 *a1, uint32_t a2)
{
    struct s_142365ee0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    ((struct class_146209880 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1461c02f0 *class_1461c02f0::vf1()
{
    struct class_1461c02f0 *v1;

    v1 = (struct class_1461c02f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 538;
        v1->vt = ((struct class_1461c02f0_vtbl *)((void *)&g_1461c02f0));
    }
    return v1;
}
