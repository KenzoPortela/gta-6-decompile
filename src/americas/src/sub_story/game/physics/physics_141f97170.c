#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f97170.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"

void sub_141f97170(struct s_141f97170_0 *a1)
{
    uint16_t v1, v7, v9;
    uint64_t v2, v3, v4, v8, v11;
    struct s_141f97170_33 *v5;
    struct s_141f97170_34 *v6;
    struct s_141f97170_35 *v10;

    if (a1->f0x190_64 == 0) {
        return;
    }
    sub_14532d530();
    v1 = a1->f0x164_16;
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)v1 << 1) * 3;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + (v3 << 3));
            if (v5 == NULL) goto continue_b8;
            if (v3 >= a1->f0x164_16) goto continue_b8;
            v6 = (struct s_141f97170_34 *)a1->f0x190_64;
            v7 = *(uint16_u *)(a1->f0x168_64 + v4);
            if (v6->f0x12_16 <= v7) goto continue_b8;
            if (!((*(uint32_u *)(v6->f0x8_64 + ((uint64_t)((uint32_t)v7 >> 5) << 2)) >> ((uint32_t)v7 & 0x1f)) & 1)) goto continue_b8;
            if ((int32_t)v5->f0x3c_32 > 1) {
                sub_142684040(v5, a1->f0x190_64);
            }
            sub_1450349c0(a1->f0x108_64, (uint16_t)v3, 0, 0, 0);
        continue_b8:
            v4 = v4 + 6;
            v3 = v3 + 1;
        } while (v2 != v4);
    }
    v8 = a1->f0x190_64 + 24;
    v9 = atomic_add16(v8, 0xffff);
    if (v9 != 1) {
        a1->f0x190_64 = 0;
        sub_14532d4c0(); return;
    }
    v10 = *(ptr_u *)a1->f0x190_64;
    do {
        v11 = v10->f0x0_64;
        v10 = (struct s_141f97170_35 *)v10->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    } while (v10 != NULL);
    a1->f0x190_64 = 0;
    sub_14532d4c0(); return;
}
