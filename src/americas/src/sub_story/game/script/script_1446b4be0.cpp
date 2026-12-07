#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1446b4be0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/peds/peds_1446ca4a0.h"
#include "americas/src/sub_story/game/network/network_14498f140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1446b4be0(struct class_14666b350 *a1)
{
    uint32_t v1, v13;
    struct class_1462e6510 *v2;
    struct s_1446b4be0_33 *v3;
    void *v4, *v15, *v16;
    uint64_t v5, v8, v9, v10, v11, v14;
    struct s_1446b4be0_34 *v6;
    struct s_1446b4be0_35 *v7;
    bool v12;
    uint128_t v17, v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct class_1462e6510 *)sub_144dd7510(v1);
    v3 = (struct s_1446b4be0_33 *)sub_144dd7540(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        sub_144ecf9b0();
        return;
    }
    v4 = ((char *)((void *)v3)) + 1232;
    v5 = sub_14498f140(((struct s_14000bb80_33 *)(v3->f0x810_64)));
    v6 = (struct s_1446b4be0_34 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v4)));
    if (((v6 == NULL) | (v5 == 0)) != 0) {
        sub_144ecf9b0();
        return;
    }
    VCALL(v6, 2)(v6, &local_68);
    local_48 = 0;
    sub_142b01a80(&local_78, v2, v6, &local_48);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            v17 = local_68;
            v18 = VCALL(v6, 3)(v6);
            local_58 = local_78;
            ((struct class_14666c820 *)((struct class_14666c820 *)v16))->ctor(&local_58, v18, v17, (uint32_t)(v17 >> 32));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            sub_144ecf9b0();
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
