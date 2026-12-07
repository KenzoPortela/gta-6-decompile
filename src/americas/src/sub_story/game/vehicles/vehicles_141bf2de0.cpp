#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187210.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

__regs_t class_1463fe4f0::vf4(struct s_141bf2de0_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    struct s_141bf2de0_32 *v1;
    void *v2, *v6;
    struct s_141bf2de0_33 *v3;
    struct s_141bf2de0_34 *v4;
    uint8_t v5;
    uint32_t v7, v15, v17;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v16, v18;
    uint8_t local_188[21];
    uint8_t local_170[32];
    uint8_t local_148[64];
    uint8_t local_108[21];
    uint8_t local_f0[102];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = (struct s_141bf2de0_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        return __regs(  0,   xmm0);
    }
    v2 = (void *)a2->f0x50_64;
    if (v2 == NULL) {
        return __regs(  0,   xmm0);
    }
    if ((v1->f0xd0_32 & 0x7ff) != 114) {
        return __regs(  0,   xmm0);
    }
    ((struct s_141134ca0_0 * (*)(FD_ANYARGS))sub_141134ca0)(local_148,   &xmm0);
    v3 = (struct s_141bf2de0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v3 != NULL) {
        VCALL(v2, 109)(v2, v3, local_148,   &xmm0);
        v4 = (struct s_141bf2de0_34 *)sub_144fdf400(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0xbe5_8;
            v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v5);
            v6 = (void *)sub_1411029d0(v4->f0xbd0_64, v5);
            if (((v6 == NULL) | v5) == 0) {
                VCALL(v6, 59)(v6, v3, local_148,   &xmm0);
                if (*(uint32_u *)&local_f0[64] != 13) {
                    v2 = (void *)local_148;
                } else if (*(uint32_u *)&local_f0[68] != 0) {
                    v2 = (void *)local_148;
                } else {
                    *(uint32_u *)&local_f0[68] = 39;
                    v2 = (void *)local_148;
                }
            }
        }
    }
    sub_141187210(this->f0x8_32, ((struct s_1400f9670_36 *)(local_148)));
    v7 = (uint32_t)sub_141bf31f0(*(uint32_u *)(v1->f0x10_64 + 156));
    if (v7 != 0) {
        v8 = v7 - 1;
        v9 = *(int32_u *)(g_146757524 + (v8 << 2)) + (uint64_t)g_146757524;
        switch (v8) {
        case 0:
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_108))) == 0) {
                local_38 = *(uint128_t *)(((char *)((void *)v1)) + 848);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_188)), &local_38);
                v10 = *(uint64_u *)&local_188[13];
                *(uint128_t *)local_108 = *(uint128_t *)local_188;
                *(uint64_u *)&local_108[13] = v10;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_170)));
                *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_170[24];
            }
            *(uint32_u *)&local_f0[64] = 3;
            break;
        case 1:
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_108))) == 0) {
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 848);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_188)), &local_48);
                v11 = *(uint64_u *)&local_188[13];
                *(uint128_t *)local_108 = *(uint128_t *)local_188;
                *(uint64_u *)&local_108[13] = v11;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_170)));
                *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_170[24];
            }
            *(uint32_u *)&local_f0[64] = 2;
            break;
        case 2:
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_108))) == 0) {
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 848);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_188)), &local_58);
                v12 = *(uint64_u *)&local_188[13];
                *(uint128_t *)local_108 = *(uint128_t *)local_188;
                *(uint64_u *)&local_108[13] = v12;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_170)));
                *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_170[24];
            }
            *(uint32_u *)&local_f0[64] = 4;
            break;
        case 3:
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_108))) == 0) {
                local_68 = *(uint128_t *)(((char *)((void *)v1)) + 848);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_188)), &local_68);
                v13 = *(uint64_u *)&local_188[13];
                *(uint128_t *)local_108 = *(uint128_t *)local_188;
                *(uint64_u *)&local_108[13] = v13;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_170)));
                *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_170[24];
            }
            *(uint32_u *)&local_f0[64] = 1;
            break;
        case 4:
            *(uint32_u *)&local_f0[64] = 6;
            break;
        case 5:
            *(uint64_u *)&local_f0[64] = 0x270000000d;
            break;
        case 6:
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 848);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_188)), &local_78);
            v14 = *(uint64_u *)&local_188[13];
            *(uint128_t *)local_108 = *(uint128_t *)local_188;
            *(uint64_u *)&local_108[13] = v14;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_170)));
            *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_170[24];
            *(uint64_u *)&local_f0[64] = 0x270000000d;
            break;
        default:
            __indirect_jump(__undef64(),   v9,   g_146757524,   v2,   v3,   this,   v1);
        }
    } else {
        if ((~v1->f0x6a0_32 & 0x401) == 0) {
            return __regs(  0,   xmm0);
        }
        v15 = *(uint32_u *)&local_f0[64];
        if (v15 != 0) {
            if (v15 == 13) {
                *(uint64_u *)&local_f0[64] = 0x270000000d;
            }
        } else {
            *(uint64_u *)&local_f0[64] = 0x270000000d;
        }
    }
    *(uint64_u *)&local_f0[76] = v1->f0x648_64;
    *(uint8_t *)&local_f0[101] = 1;
    v16 = ((int32_t (*)(FD_ANYARGS))sub_141187220)(local_148, v3->f0x9c_32,   &xmm0);
    if ((uint8_t)v16 != 0) {
        v17 = v1->f0x6a0_32;
        v18 = (v16 & 0xffffffffffffff00) | 1;
        if ((v17 >> 10) & 1) {
            return __regs(  v18,   xmm0);
        }
        v1->f0x6a0_32 = v17 | 0x400;
        return __regs(  v18,   xmm0);
    }
    return __regs(  0,   xmm0);
}

int32_t sub_141bf31f0(uint32_t a1)
{
    struct s_141bf31f0_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_141bf31f0_32 *)sub_144ef6280(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x24_32;
    if ((v2 >> 28) & 1) {
        return 1;
    }
    v3 = v1->f0xb0_32;
    if ((v3 >> 28) & 1) {
        return 1;
    }
    v4 = v3 | v2;
    if ((v4 >> 29) & 1) {
        return 2;
    }
    if ((v4 >> 30) & 1) {
        return 3;
    }
    if ((int32_t)v4 < 0) {
        return 4;
    }
    if (v4 > 0x7ffffff) {
        return 5;
    }
    if (v4 > 0x3ffffff) {
        return 6;
    }
    if ((v1->f0x2c_8 & 0x10) != 0 || (v1->f0xb8_8 & 0x10) != 0) {
        return 7;
    }
    return 0;
}
