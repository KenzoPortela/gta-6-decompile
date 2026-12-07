#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237ca60.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"

uint64_t class_1461cd650::vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14237ca60_32 *v1;
    uint16_t v2;
    uint8_t v3, v27;
    uint64_t v4, v5, v7, v8, v24, v25, v28, v30, v31, v33, v34;
    struct s_14237ca60_33 *v6;
    uint32_t v9, v10, v11, v12, v13, v14, v16, v17, v20, v21, v22, v23, v26, v29, v35;
    uint128_t v15, v19;
    void *v18;
    struct s_14127ac00_0 *v32;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[5];
    uint8_t local_78[8];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[5];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[6];

    v1 = (struct s_14237ca60_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = (struct s_14237ca60_33 *)a5;
    local_98 = a2;
    local_99 = a4;
    local_90 = a3;
    *(uint32_u *)local_48 = v1->f0x0_32;
    *(uint16_u *)&local_48[4] = v2;
    this->vt->vf7__purecall(this, local_50);
    v7 = this->vt->vf6__purecall(this);
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_84)), 4, (uint32_t)v7, ((struct s_140063cc0_0 *)(local_50)), v5, v4, v3, ((uint64_t)(local_48))) == 0) {
        v8 = __clobbered_r8;
    } else {
        v9 = this->f0x18_32;
        if (v9 == 0) {
            v8 = __clobbered_r8;
        } else {
            v10 = local_84;
            v11 = v9 - 1;
            v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v8 = this->f0x20_64;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = (void *)(v8 + (uint64_t)v17 * 144);
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14237cb9a;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) goto break_b11;
                        v24 = v8 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20;
                        this->vt->vf9__purecall(this, local_78);
                        v25 = this->vt->vf8__purecall(this);
                        v26 = v6->f0x0_32;
                        *(uint32_u *)local_80 = v26;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v27 = v6->f0x5_8;
                        local_b0 = (uint64_t)local_78;
                        local_b8 = v25;
                        local_c8 = v24;
                        local_c0 = 8;
                        v28 = (uint64_t)local_80;
                        goto L_b13;
                    continue_14237cb9a:
                        v29 = (v21 - 1) & v21;
                        v21 = v29;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    }
break_b11:
    if (this->f0x10_8 != 1) {
        v30 = local_90;
        v31 = (v8 & 0xffffffffffffff00) | local_99;
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        v32 = (struct s_14127ac00_0 *)local_98;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        v33 = sub_14100c3a0(v32, v30, v31, ((struct s_140063cc0_0 *)(local_70)), v5, v4, v3, ((uint64_t)(local_68)));
        return v33;
    }
    this->vt->vf9__purecall(this, local_58);
    v34 = this->vt->vf8__purecall(this);
    v35 = v6->f0x0_32;
    *(uint32_u *)local_60 = v35;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v27 = v6->f0x5_8;
    local_b0 = (uint64_t)local_58;
    local_b8 = v34;
    local_c8 = (uint64_t)this + 17;
    local_c0 = 1;
    v28 = (uint64_t)local_60;
L_b13:
    *(uint8_t *)(v28 + 5) = v27;
    v33 = sub_140592930(((struct s_14127ac00_0 *)(local_98)), local_90, (__clobbered_r8 & 0xffffffffffffff00) | local_99, ((struct s_140063cc0_0 *)(v28)), local_c8, local_c0, local_b8, local_b0);
    return v33;
}
