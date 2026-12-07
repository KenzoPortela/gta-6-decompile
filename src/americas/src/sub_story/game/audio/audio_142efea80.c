#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efea80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1417b0be0.h"
#include "americas/src/sub_story/game/scene/scene_141fe84a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

uint64_t sub_142efea80(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v9, v10, v11, v18, v19;
    struct s_142efea80_32 *v3;
    uint32_t v4, v6, v7, v8, v16;
    void *v5, *v12, *v14, *v17, *v20, *v22, *v23;
    struct s_142efea80_34 *v13;
    struct s_142efea80_35 *v15;
    struct s_142efea80_36 *v21;
    uint128_t v24, v25;
    bool v26;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_c8 = a1;
    v1 = a3 != 0x36548962;
    if (((a5 != 1) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_14019bad0(*(uint32_u *)a2);
    local_b8 = v2;
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_142efea80_32 *)local_c8;
    v4 = v3->f0x90_32;
    v5 = (void *)v3->f0x98_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 3344 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 3344;
    v2 = (uint64_t)(v7 >> 4) * 3344;
    local_c0 = v9;
    v10 = v2 + (v7 & 0xf) * 208;
    if (v10 == v9) {
        return v2;
    }
    local_c0 = local_c0 + 16;
    v11 = v10 + 16;
    do {
        v12 = v5 + v11;
        if ((*(uint8_t *)(v12 + 24) & 3) == 0) {
            v13 = *(ptr_u *)(*(uint64_u *)(v12 + 16) + 16);
            if ((uint8_t)sub_141fe84a0(v13->f0x3c_32, v13->f0x40_64) != 0) {
                v14 = v12 + 8;
                local_b0 = (uint64_t)v14;
                v15 = *(ptr_u *)v14;
                v16 = v15->f0x2c_32;
                if (v16 != 0) {
                    v17 = (void *)v15->f0x30_64;
                    v18 = (uint64_t)v16 << 5;
                    v19 = 0;
                    do {
                        v20 = v17 + v19;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v20)) & 7) == 0) goto continue_b19;
                        v21 = (struct s_142efea80_36 *)local_b8;
                        local_a8 = *(uint128_t *)v20;
                        v22 = (void *)v21->f0x18_64;
                        if (v22 == NULL) goto continue_b19;
                        v23 = (void *)local_b8;
                        v24 = local_a8;
                        v25 = *(uint128_t *)(v23 + 144);
                        local_78 = *(uint128_t *)(v23 + 160);
                        local_68 = v25;
                        local_88 = v24;
                        local_98 = v24;
                        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b19;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 8))(v22, &local_a8, &local_88, &local_98)   != 0) {
                            sub_1417b0df0(local_c8, local_b0, 1, 4, 1, 1);
                            break;
                        }
                    continue_b19:
                        v19 = v19 + 32;
                    } while (v18 != v19);
                }
            }
        }
        if (v7 == v6) {
            v2 = v6;
            goto continue_b28;
        }
        v2 = v7 + 1;
        for (;;) {
            v26 = (uint32_t)v2 == v6;
            if ((uint32_t)v2 >= v6) {
                if (v26) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v2 >> 4) * 3344 + ((uint32_t)v2 & 0xf)))) goto continue_b28;
            v2 = (uint32_t)v2 + 1;
        }
        v2 = v6;
    continue_b28:
        v11 = (uint64_t)((uint32_t)v2 >> 4) * 3344 + ((uint32_t)v2 & 0xf) * 208 + 16;
        v7 = v2;
    } while (v11 != local_c0);
    return v2;
}
