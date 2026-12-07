#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d31b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_142d31770.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int32_t class_1463752b0::vf38(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    uint64_t rsi;
    uint64_t v1, v8, v12, v13, v16, v17, v19;
    uint32_t v2, v4, v7, v10, v11, v14, v15, v18;
    struct s_142d31b00_32 *v3;
    struct s_142d31b00_33 *v5;
    struct s_142d31b00_34 *v6;
    struct s_142d31b00_35 *v9;

    v1 = sub_144e52860(a2->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_142d31b00_32 *)sub_1414f2700(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = this->f0x28_32;
    if (v4 == 0) {
        v5 = (struct s_142d31b00_33 *)sub_144da6540(a2->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_142d31b00_34 *)v5->f0x10c8_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0x14f0_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                if (v12 == (uint64_t)v3) {
                    return v2;
                }
                return 0;
            }
        }
        v12 = 0;
        if (v12 == (uint64_t)v3) {
            return v2;
        }
    } else {
        if ((uint8_t)sub_144efb010(v3->f0x9c_32) == 0) {
            return v2;
        }
        if (v4 == 1) {
            v13 = sub_140082c90(v3, 24, a2);
            if ((uint32_t)v13 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v13, *(uint32_u *)&g_14abbef40) < 500) {
                    return v2;
                }
            }
        }
        v14 = this->f0x28_32;
        if (v14 - 1 > 1) {
            v15 = v14;
        } else {
            v16 = sub_140082c90(v3, 54, a2);
            if ((uint32_t)v16 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v16, *(uint32_u *)&g_14abbef40) < 500) {
                    return v2;
                }
            }
            v15 = this->f0x28_32;
        }
        if ((v15 | 2) == 3) {
            v17 = sub_140082c90(v3, 31, a2);
            if ((uint32_t)v17 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v17, *(uint32_u *)&g_14abbef40) < 500) {
                    return v2;
                }
            }
        }
        v18 = this->f0x28_32;
        if (v18 == 4 || v18 == 1) {
            v19 = sub_140082c90(v3, 104, a2);
            if ((uint32_t)v19 != 0) {
                if ((uint32_t)sub_144dc06d0((uint32_t)v19, *(uint32_u *)&g_14abbef40) <= 499) {
                    return v2;
                }
            }
        }
    }
    return 0;
}
