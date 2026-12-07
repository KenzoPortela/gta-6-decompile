#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141874b40.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"

uint64_t class_1461b1a80::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_141874b40_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v24, v25, v28, v30, v31;
    uint8_t v4, v27;
    struct s_141874b40_33 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v26, v29, v32;
    void *v14, *v18;
    uint128_t v15, v19;
    uint64_t local_a8;
    uint8_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[5];
    uint8_t local_78[8];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[5];
    uint8_t local_58[8];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_141874b40_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a6;
    v4 = a8;
    v5 = a7;
    v6 = (struct s_141874b40_33 *)a5;
    v7 = v1->f0x0_32;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff01;
    *(uint32_u *)local_48 = v7;
    *(uint16_u *)&local_48[4] = v2;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_84)), 4, (v3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_50)), v3, v5, v4, ((uint64_t)(local_48))) != 0) {
        v8 = this->f0x18_32;
        if (v8 != 0) {
            v9 = local_84;
            v10 = v8 - 1;
            v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (void *)this->f0x20_64;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v10;
                v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v9) goto continue_141874cff;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) goto break_b12;
                        v24 = (uint64_t)v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20;
                        this->vt->vf7__purecall(this, local_78);
                        v25 = this->vt->vf6__purecall(this);
                        v26 = v6->f0x0_32;
                        *(uint32_u *)local_80 = v26;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v27 = v6->f0x5_8;
                        local_90 = (uint64_t)local_78;
                        local_98 = v25;
                        local_a8 = v24;
                        v28 = (uint64_t)local_80;
                        goto L_b8;
                    continue_141874cff:
                        v29 = (v21 - 1) & v21;
                        v21 = v29;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    }
break_b12:
    if (this->f0x10_8 != 1) {
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        v30 = sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_70)), a6, v5, v4, ((uint64_t)(local_68)));
        return v30;
    }
    this->vt->vf7__purecall(this, local_58);
    v31 = this->vt->vf6__purecall(this);
    v32 = v6->f0x0_32;
    *(uint32_u *)local_60 = v32;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v27 = v6->f0x5_8;
    local_90 = (uint64_t)local_58;
    local_98 = v31;
    local_a8 = (uint64_t)this + 20;
    v28 = (uint64_t)local_60;
L_b8:
    *(uint8_t *)(v28 + 5) = v27;
    v30 = sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(v28)), local_a8, 4, local_98, local_90);
    return v30;
}
