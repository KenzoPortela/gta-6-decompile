#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d344f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/scene/scene_142d340f0.h"
#include "americas/src/sub_story/game/scene/scene_142d34350.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_146374770::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rsi;
    struct s_142d344f0_32 *v1;
    uint64_t v2, v4, v7, v9, v10, v15, v16;
    uint32_t v3, v8, v13, v17, v19, v20, v23;
    uint128_t v5, v6;
    void *v11, *v21, *v22;
    struct s_142d34760_1 *v12;
    struct s_142d344f0_33 *v14;
    struct s_142d344f0_34 *v18;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_142d344f0_32 *)sub_142d34290(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (uint32_t)sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x3b723411, this->f0x30_32);
    if ((int32_t)v3 >= 1) {
        v4 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
        if (v4 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v4 + (uint64_t)a5 * 1392 + 1308)) >= v3) {
                return v2;
            }
        }
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xbea14366,   &v5);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x84addb40,   &v6);
    v7 = ((uint64_t)(sub_1414f26b0(((void *)(a3->f0x0_64)), a3->f0x8_32)));
    v8 = v1->f0x1c_32;
    if (v8 != 0) {
        v2 = v1->f0x20_64;
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v2 + v10);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 0xee15315d)   == 0) goto continue_b9;
            v12 = (struct s_142d34760_1 *)VCALL(v11, 10)(v11);
            if (v12 != NULL) {
                v13 = a5;
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                if ((uint8_t)this->sub_142d34760(v12, &local_78, a3, v7, (uint32_t)v5, (uint32_t)v6, v13)   == 0) {
                    return 0;
                }
            }
        continue_b9:
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    if (this->f0x28_8 != 1) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v14 = (struct s_142d344f0_33 *)sub_145453850(a2);
    if (v14 == NULL) {
        return 0;
    }
    v15 = 0;
    v16 = 16;
    do {
        if (v15 >= v14->f0x28_16) goto continue_b20;
        v17 = *(uint32_u *)(v14->f0x20_64 + v16);
        if (v17 == 0x1ffff) goto continue_b20;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b20;
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) goto continue_b20;
        v22 = ((char *)(v21)) + v19 * v18->f0x8_32;
        if (v22 != a2) {
            v23 = a5;
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            if ((uint8_t)this->sub_142d34760(((struct s_140001440_32 *)(v22)), &local_88, a3, v7, (uint32_t)v5, (uint32_t)v6, v23)   == 0) {
                return 0;
            }
        }
    continue_b20:
        v15 = v15 + 1;
        v16 = v16 + 24;
    } while (v16 != 208);
    v2 = (uint64_t)&local_88;
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t class_146374770::sub_142d34760(struct s_140001440_32 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v5, v6, v7, v8;
    uint32_t v2, v9, v10, v11;
    uint64_t v3;
    float v4;
    bool v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x9c_32;
    v3 = sub_144db7b20(v2);
    if ((uint8_t)v3 != 0) {
        return 0;
    }
    if (a5 == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = v1;
        sub_144dc3790(&local_88, &local_68);
        v4 = this->f0x2c_f32;
        v5 = v_fsub32x4(local_68, local_58);
        v6 = (uint128_t)as_u32(v4 * v4);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    } else {
        v9 = a7;
        v10 = a6;
        v11 = a8;
        v12 = sub_144dd7510(v2) != 0;
        v3 = this->vt->vf36(this, a2, a4, v12, v10, v9, v11);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}
