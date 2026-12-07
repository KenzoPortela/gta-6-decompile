#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e324c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/scene/scene_145e89390.h"

void sub_142e324c0(struct s_142e324c0_0 *a1)
{
    uint32_t v1, v3, v4, v13, v18, v20;
    struct s_142e324c0_32 *v2;
    void *v5, *v7, *v15, *v16, *v17;
    struct s_142e324c0_33 *v6;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    struct s_1401e3b80_0 *v19;
    uint128_t v21;
    struct s_142e324c0_34 *v22;
    uint128_t local_88;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v14 = v6->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
            v15 = (void *)v6->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v16);
            }
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            ((struct class_1466adfa0 *)((struct class_1466adfa0 *)v16))->ctor(&local_68, &local_58, &local_48, ((uint64_t)(&local_38)), 1);
            local_70 = (uint64_t)v16;
            sub_1453e5ef0(v16, a1->f0x50_32);
            sub_1412129f0(((struct s_1400016d0_33 *)(v7)), &local_70);
            v17 = ((char *)(v7)) + 156;
            v18 = *(uint32_u *)v17;
            v19 = (struct s_1401e3b80_0 *)sub_144db7a10(v18);
            if (v19 == NULL) {
                v20 = v18;
            } else {
                VCALL(v7, 142)(v7, &local_88, 0);
                v21 = a1->f0x50_32;
                local_88 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), local_88);
                sub_1401e3b80(v19, &local_88);
                v20 = *(uint32_u *)v17;
            }
            v22 = (struct s_142e324c0_34 *)sub_1400f7490(v20);
            if (v22 == NULL) {
                return;
            }
            v22->f0x19_8 = v22->f0x19_8 | 2;
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
