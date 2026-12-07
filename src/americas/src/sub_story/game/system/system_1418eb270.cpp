#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1418eb520.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

int32_t sub_1418eb270(struct class_146655fc0 *a1)
{
    uint32_t v1, v8;
    struct s_1418eb270_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v14, v16, v19;
    bool v7;
    void *v10, *v11;
    struct s_1418eb270_33 *v13;
    struct s_1418eb270_36 *v15;
    struct s_1418eb270_40 *v17;
    uint128_t v18;
    uint8_t local_54[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 303) == -1) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                v12 = *(uint64_u *)&g_146dd0aa8;
                *(uint32_u *)&local_54[8] = 0x3e800000;
                v13 = (struct s_1418eb270_33 *)((struct class_14659e650 *)(v12))->sub_141942a30(((void *)("fDefaultMinDuration")));
                v14 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v13->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v13) + 8) + 36;
                *(uint32_u *)local_54 = f64_to_i64_trunc(1000.0 * *(double_u *)v14);
                v15 = (struct s_1418eb270_36 *)((struct class_14659e650 *)(v12))->sub_141942a30(((void *)("fDefaultMaxDuration")));
                v16 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v15->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v15) + 8) + 36;
                *(uint32_u *)&local_54[4] = f64_to_i64_trunc(1000.0 * *(double_u *)v16);
                ((struct class_1466527e0 *)((struct class_1466527e0 *)v11))->ctor(((struct s_14001b020_1 *)(local_54)));
                v17 = (struct s_1418eb270_40 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
                if ((int32_t)v17->f0x1f40_32 < 18) {
                    v18 = v17->f0x1f64_32;
                } else {
                    v18 = 0x3e800000;
                }
                sub_1418eb520(a1, ((struct class_1463ca1c0 *)(v11)), v18);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v19 = ((uint64_t)(((char *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(*(uint32_u *)(a1->f0x10_64 + 156), 47)))   + 98));
    (void)(atomic_xchg8(v19, 1));
    v1 = 1;
    sub_144ecf9b0();
    return v1;
}

struct class_1466527e0 *class_1466527e0::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_1466527e0_vtbl *)((void *)&g_1466527e0));
    this->f0x6a8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6b0_16 = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x6bc_32 = 0;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12f;
    if (*(int8_t *)&g_14a955035 > -1) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x800000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x800000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x800000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
