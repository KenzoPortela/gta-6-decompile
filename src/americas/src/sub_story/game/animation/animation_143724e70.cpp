#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143724e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/control/control_1406b0350.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fffb0.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/animation/animation_143724dc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f3590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724e70_32 *v1;
    uint32_t v2, v5, v12, v16, v18, v19, v24, v25, v26, v27, v30;
    struct s_143724e70_33 *v3;
    uint64_t v4, v6, v10, v14, v15, v21;
    struct s_143724e70_34 *v7;
    struct s_143724e70_40 *v8;
    struct s_143724e70_41 *v9;
    struct s_143724e70_35 *v11;
    void *v13, *v20, *v29;
    struct s_143724e70_36 *v17;
    struct s_143724e70_38 *v22;
    struct s_143724e70_37 *v23;
    struct s_143724e70_39 *v28;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_143724e70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143724e70_33 *)sub_1406b0350(v2);
    if (v3 == NULL) {
        v4 = 0;
        if ((uint32_t)v4 >= this->f0x14_32) {
            v5 = this->f0x18_32;
            return (v4 & 0xffffffffffffff00) | (((uint32_t)v4 <= v5) | (v5 == 0));
        }
        return 0;
    }
    v6 = ((uint64_t)(sub_144fbbe70(v3->f0x9c_32)));
    if (v6 == 0) {
        v4 = 0;
        if ((uint32_t)v4 >= this->f0x14_32) {
            v5 = this->f0x18_32;
            return (v4 & 0xffffffffffffff00) | (((uint32_t)v4 <= v5) | (v5 == 0));
        }
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_78);
    v7 = (struct s_143724e70_34 *)sub_144fe0500(v2);
    if (v7 == NULL) {
        v8 = (struct s_143724e70_40 *)sub_144efb270(v2);
        if (v8 == NULL) {
            v4 = 0;
            if ((uint32_t)v4 >= this->f0x14_32) {
                v5 = this->f0x18_32;
                return (v4 & 0xffffffffffffff00) | (((uint32_t)v4 <= v5) | (v5 == 0));
            }
            return 0;
        }
        v9 = (struct s_143724e70_41 *)sub_140083360(v8->f0x178_32);
        if (v9 == NULL) {
            v4 = 0;
            if ((uint32_t)v4 >= this->f0x14_32) {
                v5 = this->f0x18_32;
                return (v4 & 0xffffffffffffff00) | (((uint32_t)v4 <= v5) | (v5 == 0));
            }
            return 0;
        }
        v10 = sub_1408e7d50(v9->f0x184_32);
    } else {
        v10 = sub_1408e7d50(v7->f0x20_32);
    }
    if (v10 == 0) {
        v4 = 0;
        if ((uint32_t)v4 >= this->f0x14_32) {
            v5 = this->f0x18_32;
            return (v4 & 0xffffffffffffff00) | (((uint32_t)v4 <= v5) | (v5 == 0));
        }
        return 0;
    }
    local_a0 = v6;
    v11 = (struct s_143724e70_35 *)sub_141111d50(((void *)(v10)));
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        v4 = 0;
        if ((uint32_t)v4 >= this->f0x14_32) {
            v5 = this->f0x18_32;
            return (v4 & 0xffffffffffffff00) | (((uint32_t)v4 <= v5) | (v5 == 0));
        }
        return 0;
    }
    v13 = (void *)v11->f0x8_64;
    v14 = (uint64_t)v12 << 3;
    v15 = 0;
    v4 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v13)) + v15);
        if (v16 == 0x1ffff) goto continue_b31;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) goto continue_b31;
        if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b31;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b31;
        v21 = v18 * v17->f0x8_32;
        if (this->f0x1c_8 != 1) {
            v22 = NULL;
        } else {
            v23 = (struct s_143724e70_37 *)sub_144ef6110(*(uint32_u *)(((char *)(v20)) + v21 + 156));
            if (v23 == NULL || v23->f0x158_32 == 0) goto continue_b31;
            v24 = v23->f0x128_32;
            *(ptr_u *)local_b0 = v23;
            if (sub_144f81f90(v24) == 0) goto continue_b31;
            v22 = ((struct s_14015e250_0 *)(*(ptr_u *)local_b0));
        }
        if (this->f0x1d_8 == 1) {
            v22 = (struct s_143724e70_38 *)sub_144ef6110(*(uint32_u *)(((char *)(v20)) + v21 + 156));
            if (v22 != NULL) {
                if (v22->f0x158_32 != 0) goto continue_b31;
            }
        }
        v25 = this->f0x20_32;
        v26 = this->f0x24_32;
        v27 = this->f0x28_32;
        if ((v25 | v26 | v27) != 0) {
            *(uint32_u *)local_b0 = v25;
            local_a4 = v26;
            local_a8 = v27;
            if (v22 == NULL) {
                v22 = (struct s_143724e70_38 *)sub_144ef6110(*(uint32_u *)(((char *)(v20)) + v21 + 156));
                if (v22 == NULL) goto continue_b31;
            }
            v28 = (struct s_143724e70_39 *)sub_144ef6100(v22);
            if ((~v28->f0x8_32 & *(uint32_u *)local_b0) != 0 || (~v28->f0xc_32 & local_a4) != 0 || (~v28->f0x10_32 & local_a8) != 0) goto continue_b31;
        }
        v29 = ((char *)(v20)) + v21;
        if ((uint8_t)sub_1418fffb0(((struct s_1401aded0_32 *)(v3)), *(uint32_u *)(((char *)(v29)) + 160)) != 0) {
            local_88 = local_78;
            local_98 = *(uint128_t *)(((char *)(v29)) + 112);
            sub_144dc3790(&local_98, local_58);
            v4 = (uint32_t)v4 + (uint8_t)sub_141baa840(((struct class_146528800 *)(local_a0)), ((struct s_140014c20_0 *)(local_58)), ((struct s_140014c20_0 *)(&local_88)));
        }
    continue_b31:
        v15 = v15 + 8;
    } while (v14 != v15);
    if ((uint32_t)v4 >= this->f0x14_32) {
        v5 = this->f0x18_32;
        v30 = (v4 & 0xffffffffffffff00) | (((uint32_t)v4 <= v5) | (v5 == 0));
    } else {
        v30 = 0;
    }
    return v30;
}
