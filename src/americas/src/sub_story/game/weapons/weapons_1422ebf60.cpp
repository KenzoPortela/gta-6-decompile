#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ebf60.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ebef0.h"

uint64_t class_1461b1850::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422ebf60_32 *v1;
    uint16_t v2;
    uint8_t v3, v22, v26;
    uint64_t v4, v5, v23, v25;
    struct s_1422ebf60_33 *v6;
    uint32_t v7, v8, v9, v11, v13, v14, v17, v18, v19, v20, v21, v24;
    void *v10, *v15;
    uint128_t v12, v16;
    uint64_t local_a8;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422ebf60_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = (struct s_1422ebf60_33 *)a5;
    v7 = v1->f0x0_32;
    *(uint32_u *)local_50 = 12;
    local_88 = 0;
    *(uint16_u *)&local_50[4] = 2049;
    *(uint32_u *)local_48 = v7;
    *(uint16_u *)&local_48[4] = v2;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_88)), 4, ((uint64_t)local_48 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_50)), v5, v4, v3, ((uint64_t)(local_48))) != 0) {
        v8 = this->f0x18_32;
        if (v8 != 0) {
            v9 = local_88;
            v10 = (void *)this->f0x20_64;
            v11 = v8 - 1;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = v9 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v9) goto continue_1422ec066;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) goto break_b11;
                        v21 = *(uint32_u *)(((char *)(v10)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20);
                        *(uint32_u *)local_78 = 12;
                        *(uint16_u *)&local_78[4] = 2049;
                        local_84 = v21;
                        *(uint32_u *)local_80 = v6->f0x0_32;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v22 = v6->f0x5_8;
                        local_90 = (uint64_t)local_78;
                        local_a8 = (uint64_t)&local_84;
                        *(uint8_t *)&local_80[5] = v22;
                        v23 = (uint64_t)local_80;
                        goto L_b13;
                    continue_1422ec066:
                        v24 = (v18 - 1) & v18;
                        v18 = v24;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    }
break_b11:
    if (this->f0x10_8 != 1) {
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        v25 = sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_70)), a6, v4, v3, ((uint64_t)(local_68)));
        return v25;
    }
    *(uint32_u *)local_58 = 12;
    *(uint16_u *)&local_58[4] = 2049;
    *(uint32_u *)local_60 = v6->f0x0_32;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v26 = v6->f0x5_8;
    local_90 = (uint64_t)local_58;
    local_a8 = (uint64_t)this + 20;
    *(uint8_t *)&local_60[5] = v26;
    v23 = (uint64_t)local_60;
L_b13:
    v25 = sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(v23)), local_a8, 4, 11, local_90);
    return v25;
}
