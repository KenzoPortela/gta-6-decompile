#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142107900.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/peds/peds_1418eb520.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

void sub_142107900(struct class_146655fc0 *a1)
{
    struct s_142107900_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v13, v15;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_142107900_33 *v12;
    struct s_142107900_36 *v14;
    struct s_142107900_40 *v16;
    uint128_t v17;
    uint8_t local_44[12];

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = *(uint64_u *)&g_146dd0aa8;
            *(uint32_u *)&local_44[8] = 0x3e800000;
            v12 = (struct s_142107900_33 *)((struct class_14659e650 *)(v11))->sub_141942a30(((void *)("fDefaultMinDuration")));
            v13 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v12->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v12) + 8) + 36;
            *(uint32_u *)local_44 = f64_to_i64_trunc(1000.0 * *(double_u *)v13);
            v14 = (struct s_142107900_36 *)((struct class_14659e650 *)(v11))->sub_141942a30(((void *)("fDefaultMaxDuration")));
            v15 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v14->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v14) + 8) + 36;
            *(uint32_u *)&local_44[4] = f64_to_i64_trunc(1000.0 * *(double_u *)v15);
            ((struct class_1466527e0 *)((struct class_1466527e0 *)v10))->ctor(((struct s_14001b020_1 *)(local_44)));
            v16 = (struct s_142107900_40 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((int32_t)v16->f0x1f40_32 < 18) {
                v17 = v16->f0x1f64_32;
            } else {
                v17 = 0x3e800000;
            }
            sub_1418eb520(a1, ((struct class_1463ca1c0 *)(v10)), v17); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
