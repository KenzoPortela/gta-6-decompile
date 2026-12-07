#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145357370.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/physics/physics_1406564d0.h"
#include "americas/src/sub_story/game/physics/physics_140656510.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/audio/audio_144e625c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/control/control_1453575b0.h"

int32_t sub_145357370(struct s_145357370_0 *a1, struct s_145357370_1 *a2)
{
    struct s_145357370_32 *v1;
    uint32_t v2, v3, v10;
    struct s_145357370_33 *v4;
    bool v5;
    uint8_t v6, v13;
    struct s_145357370_34 *v7;
    struct class_1463246b0 *v8, *v15;
    uint128_t v9, v14, v18, v19, v20, v21;
    uint64_t v11, v12, v16, v17;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[8];

    v1 = (struct s_145357370_32 *)a2->f0x18_64;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = (struct s_145357370_33 *)sub_140656510(v1->f0x110_32, v1->f0x118_64, v2, (uint16_t)v3);
    v5 = v4 != NULL;
    v6 = v5;
    if (__builtin_expect(!!(v5), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e626a0(v4->f0x4c_32, v4->f0x50_64, a2) == 0), 1)) {
            return 0;
        }
    }
    v7 = (struct s_145357370_34 *)a2->f0x10_64;
    *(uint64_u *)local_a8 = 0x400000004;
    sub_1453575b0(v2, v3, local_a8);
    v8 = (struct class_1463246b0 *)v7->f0x10_64;
    if (v8 == NULL) {
        v9 = 0x38d1b717;
    } else {
        v8->vt->vf4(v8, local_b8);
        v9 = (uint128_t)as_u32(*(float_u *)&local_b8[8] + 0.0001f);
    }
    v10 = *(uint32_u *)&local_a8[4];
    if (v10 == 0) {
        return 2;
    }
    v11 = (uint64_t)v10 << 4;
    if (v7->f0x10_64 == 0) {
        do {
            if (__builtin_expect(!!(v5), 0)) {
                return 1;
            }
            v11 = v11 - 16;
        } while (v11 != 0);
    } else {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(uint128_t *)(local_128 + v12 + 144);
            local_108 = v_shuffle32x4(v_shuffle32x4(v14, v9, 0, 1, 4, 3), v14, 0, 1, 2, 4);
            v15 = (struct class_1463246b0 *)v7->f0x10_64;
            if (v15 != NULL) {
                v16 = (uint64_t)v15->vt->vf8;
                if (__builtin_expect(!!(v16 != (uint64_t)class_146324a90__vf8), 0)) {
                    if (v16 != (uint64_t)class_1463246b0__vf8) {
                        v17 = ((fn_t)v16)(v15, &local_108);
                    } else {
                        v17 = class_1463246b0__vf8(v15, &local_108);
                    }
                } else {
                    v17 = class_146324a90__vf8((struct class_146324a90 *)v15, &local_108);
                }
                if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                    if ((v13 & 1) == 0) {
                        v6 = 1;
                        goto continue_b12;
                    }
                    return 1;
                }
            }
            if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
                return 1;
            }
            v6 = 0;
            v13 = 1;
        continue_b12:
            v12 = v12 + 16;
        } while (v11 != v12);
        if (__builtin_expect(!!((v13 & 1) == 0), 1)) {
            return 2;
        }
        if (v4 != NULL) {
            return 0;
        }
    }
    v18 = *(uint128_t *)((void *)v7 + 32);
    v19 = v_shl32x4((uint128_t)a1->f0x0_64, 5);
    local_d8 = *(uint128_t *)((void *)v7 + 48);
    local_c8 = v18;
    v20 = v_sitof32x4(v19);
    v21 = v_sitof32x4(v_add32x4(v19, u128(0x2000000020, 0x2000000020)));
    local_e8 = v_shuffle32x4(v20, v20, 0, 1, 4, 4);
    local_f8 = v_shuffle32x4(v21, v21, 0, 1, 4, 4);
    if ((uint8_t)sub_1406564d0(&local_c8, &local_d8, &local_e8, &local_f8) != 0) {
        return 1;
    }
    return 0;
}
