#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c911b0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/network/network_14191f890.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"
#include "americas/src/sub_story/game/network/network_14587a910.h"
#include "americas/src/sub_story/game/network/network_14599fa00.h"

struct class_1463f0c80 *class_1463f0c80::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    struct class_1463f03c0 *v3;
    struct class_1463f0380 *v4, *v5, *v6, *v7, *v8, *v9;
    struct class_1463f0380 *v10;
    struct class_1463f0380 *v11;
    struct class_1463f0380 *v12;
    struct class_1463efda0 *v13;
    uint8_t local_b8[17];
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[12];
    uint8_t local_40[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    v1 = ((char *)((void *)this)) + 56;
    this->vt = ((struct class_1463f0c80_vtbl *)((void *)&g_1463f0c80));
    sub_140438820(v1);
    this->f0x48_8 = 0;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_b8)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v2 = a2->f0x10_8 == 0 ? (uint32_t)0 : 0xae234cbf;
    if ((int8_t)a4 <= -1) {
        sub_143307240(((struct s_1401807d0_0 *)(v1)), 0x8f831c79, a3, v2);
    }
    if (((uint8_t)a4 & 1) != 0) {
        v3 = (struct class_1463f03c0 *)sub_144f97130(72);
        if (v3 != NULL) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_4c)), 0xf678e23, a3, v2);
            ((struct class_1463f03c0 *)(v3))->ctor(*(uint8_t *)&local_b8[16], ((struct s_14001b020_1 *)(local_4c)));
        }
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    }
    if ((!((a4 >> 8) & 1) & (((uint8_t)~(uint32_t)a4 & 6) != 0)) != 0) {
        if (((uint8_t)a4 & 2) != 0) {
            v4 = (struct class_1463f0380 *)sub_144f97130(32);
            if (v4 == NULL) {
                v5 = NULL;
                ((struct class_1463efe40 *)(this))->sub_1410d6f50(v5);
            } else {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_64)), 0xd27ac355, a3, v2);
                ((struct class_1463f0380 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_b8)), ((struct s_14001b020_1 *)(local_64)));
                ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
            }
        } else if (((uint8_t)a4 & 4) != 0) {
            v6 = (struct class_1463f0380 *)sub_144f97130(32);
            if (v6 == NULL) {
                v7 = NULL;
                ((struct class_1463efe40 *)(this))->sub_1410d6f50(v7);
            } else {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_70)), 0xd27ac355, a3, v2);
                ((struct class_1463f0380 *)(v6))->ctor_6(((struct s_1410d5e10_1 *)(local_b8)), ((struct s_14001b020_1 *)(local_70)));
                ((struct class_1463efe40 *)(this))->sub_1410d6f50(v6);
            }
        }
    } else {
        v8 = (struct class_1463f0380 *)sub_144f97130(32);
        if (v8 != NULL) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_58)), 0xd27ac355, a3, v2);
            ((struct class_1463f0380 *)(v8))->ctor_7(((struct s_1410d5e10_1 *)(local_b8)), ((struct s_14001b020_1 *)(local_58)));
            ((struct class_1463efe40 *)(this))->sub_1410d6f50(v8);
        } else {
            v9 = NULL;
            ((struct class_1463efe40 *)(this))->sub_1410d6f50(v9);
        }
    }
    if (((uint8_t)a4 & 8) != 0) {
        v10 = (struct class_1463f0380 *)sub_144f97130(32);
        if (v10 != NULL) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_7c)), 0xd27ac355, 0xc357dc5a, v2);
            ((struct class_1463f0380 *)(v10))->ctor(((struct s_1410d5e10_1 *)(local_b8)), ((struct s_14001b020_1 *)(local_7c)));
        }
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(v10);
    }
    if (((uint8_t)a4 & 0x10) != 0) {
        v11 = (struct class_1463f0380 *)sub_144f97130(32);
        if (v11 != NULL) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_88)), 0xd27ac355, 0x18310f2a, v2);
            ((struct class_1463f0380 *)(v11))->ctor_7(((struct s_1410d5e10_1 *)(local_b8)), ((struct s_14001b020_1 *)(local_88)));
        }
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(v11);
    }
    if (((uint8_t)a4 & 0x40) != 0) {
        v12 = (struct class_1463f0380 *)sub_144f97130(32);
        if (v12 != NULL) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_94)), 0xbac2b791, a3, v2);
            ((struct class_1463f0380 *)(v12))->ctor_8(((struct s_1410d5e10_1 *)(local_b8)), ((struct s_14001b020_1 *)(local_94)));
        }
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(v12);
    }
    if (((uint8_t)a4 & 0x20) == 0) {
        sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_b8)), *(uint64_u *)&local_b8[8]);
        return this;
    }
    v13 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v13 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_a0)), 0x9752184e, a3, v2);
        sub_1410d75a0(((struct s_1401807d0_0 *)(local_40)), ((struct s_14001b020_1 *)(local_a0)));
        ((struct class_1463efda0 *)(v13))->ctor(((struct s_1410d5e10_1 *)(local_b8)), ((struct s_14001b020_1 *)(local_40)), 31);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v13);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_b8)), *(uint64_u *)&local_b8[8]);
    return this;
}
