#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d30730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_142d30bc0.h"
#include "americas/src/sub_story/game/task/ai_143c70710.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t class_1463758f0__vf11(uint64_t a1, struct s_142d30730_1 *a2, struct s_142d30730_2 *a3)
{
    struct s_142d30730_32 *v1;
    uint32_t v2, v18;
    uint64_t v3, v4, v5, v13, v14, v15, v16, v19;
    uint8_t v6;
    bool v7, v8, v17;
    void *v9, *v10, *v20, *v21;
    struct s_14096b6e0_1 *v11;
    struct s_142d30730_33 *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_142d30730_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144fe39f0(v2);
    v4 = sub_144e24670(v2);
    v5 = ((uint64_t)(sub_144fe37f0(v2)));
    v6 = v1->f0xfa_8;
    v7 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) - 7) < 254;
    v8 = v6 != 1;
    if (v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    if ((v8 & v7) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
        return 0;
    }
    v9 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xdab9bc95);
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(ptr_u *)v9;
    v11 = (struct s_14096b6e0_1 *)VTCALL(v10, 11)(v9, v10, 0xdab9bc95);
    if (v11 == NULL) {
        return 0;
    }
    local_88 = 0;
    sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_78, 0xd2e95bdb, ((uint64_t)(&local_88)));
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    local_98 = local_78;
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_68)), v11, &local_98, 0);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_14653a070 *)((struct class_14653a070 *)v21))->ctor(((struct s_14048a690_39 *)(local_68)));
            return (uint64_t)v21;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}
