#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac010.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/task/ai_143c5e080.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_1438ac010(struct class_146519000 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v12;
    float v2, v3;
    struct s_1438ac010_34 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    uint32_t local_20;
    uint32_t local_1c;

    sub_143c5e080(((struct s_141856610_33 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1408))), &local_1c, &local_20);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = as_f32(local_20);
    v3 = as_f32(local_1c);
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x6f8_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v14))->ctor(f32_to_i32_trunc(a1->f0x6f8_f32 * 1000.0f), 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
