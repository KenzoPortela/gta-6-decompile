#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc0f0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t class_14634feb0::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v9, v17, v20, v21, v33;
    uint64_t v2, v4, v5, v6, v7, v10, v13, v14, v18, v28, v29, v30, v31, v34;
    struct s_142ccc1b0_33 *v3;
    bool v8, v32;
    void *v11, *v16, *v22, *v35;
    struct class_1463fc300 *v12, *v15;
    struct s_142ccc1b0_32 *v19;
    float v23, v24, v25, v26;
    struct s_142ccc1b0_34 *v27;
    uint128_t v36, v37;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1404a56a0(v1);
    if (this->f0x20_8 != 1) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((struct class_1463fc300 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                local_d8 = 0;
                local_e0 = 0;
                local_a8 = 0;
                local_e8 = (uint64_t)&local_a8;
                v13 = (uint32_t)v2;
                v14 = 128;
                v15 = v12;
                goto L_b22;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v16 = (void *)a2->f0x108_64;
    v17 = *(uint32_u *)v16;
    if (v17 == 0x1ffff) {
        v18 = 0;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v17 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v18 = 0;
        } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v18 = 0;
        } else {
            v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
        }
    }
    v22 = ((char *)(v16)) + 64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v22))) == 0) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v22)), local_88);
    local_b8 = *(uint128_t *)(v18 + 112);
    sub_144dc3790(&local_b8, local_c8);
    v23 = *(float_u *)local_c8;
    v24 = *(float_u *)&local_c8[4];
    v25 = *(float_u *)local_88;
    v26 = *(float_u *)&local_88[4];
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v28 = v27->f0x20_64;
    for (;;) {
        if ((uint32_t)v28 == 0x1fffe) break;
        v29 = (uint64_t)(uint32_t)v28 << 2;
        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
        v32 = v28 == v31;
        if (v28 == v31) {
            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
            v34 = v27->f0x28_64 + v29;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
            v35 = (void *)v27->f0x0_64;
            if (v35 == NULL) break;
            v12 = ((struct class_1463fc300 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
            if (v27->f0x18_64 != 0) {
                sub_14004c030(v27, v12);
            }
            v36 = atan2f(v23 - v25, v26 - v24);
            v37 = *(uint128_t *)local_c8;
            local_e0 = v36;
            local_d8 = 0;
            local_e8 = (uint64_t)&local_98;
            local_98 = v37;
            v13 = (uint32_t)v2;
            v14 = 0;
            v15 = v12;
            goto L_b22;
        }
        v28 = v32 ? v28 : v31;
    }
    __trap("bp");
L_b22:
    ((struct class_1463fc300 *)(v12))->ctor(v13, v14, 0, local_e8, local_e0, local_d8);
    ((struct class_1463fc300 *)(v15))->vf134(this->f0x28_32, 0, 0);
    return (uint64_t)v15;
}
