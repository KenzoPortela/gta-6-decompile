#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7a0.h"
#include "americas/src/sub_story/game/stats/stats_1426a3d30.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t class_1467149b0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v4, v9, v10, v11;
    uint32_t v2, v6, v7, v8, v14, v16;
    struct s_1403d1f30_32 *v5;
    struct s_1403d1f30_34 *v12;
    struct s_1403d1f30_33 *v13;
    struct s_1403d1f30_35 *v15;
    float v17;
    uint128_t v18, v19, v20, v21;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (this->vt->vf58(this)   == (uint64_t)a2) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf156)(this)   == 0) {
            return 341;
        }
    }
    v1 = this->vt->vf147__purecall(this);
    if (*(uint8_t *)(v1 + 130) == 1) {
        v2 = this->f0xf4_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
            }
        }
        if (v4 == (uint64_t)a2) {
            return 342;
        }
    }
    v8 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v8) != 0) {
        return 9;
    }
    v9 = sub_144ef6280(v8);
    if (v9 == 0) {
        v10 = __clobbered_rcx;
    } else if ((*(uint8_t *)(v9 + 80) & 0x20) != 0 || (*(uint8_t *)(v9 + 220) & 0x20) != 0) {
        v11 = sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x112_8);
        if ((uint8_t)v11 != 0) {
            return 481;
        }
        v10 = (uint32_t)v11;
    } else {
        v10 = __clobbered_rcx;
    }
    if (*(uint8_t *)(v1 + 128) == 1) {
        v12 = (struct s_1403d1f30_34 *)sub_144fdf400(v8);
        if (v12 != NULL && v12->f0xc58_8 != 0) {
            return 343;
        }
        v10 = __clobbered_rcx;
    }
    if ((uint8_t)sub_144fc2800((v10 & 0xffffffffffffff00) | this->f0x113_8) != 0) {
        if ((uint8_t)sub_144e52850(v8) != 0) {
            return 61;
        }
    }
    v13 = (struct s_1403d1f30_33 *)sub_145226dc0(v8);
    if (v13 == NULL) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    v14 = v13->f0x664_32;
    if (v14 == 0x1ffff) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
    if ((~v16 & v15->f0x30_32) != 0) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    if ((v16 & 0x7fe0000) == (v14 & 0xfffe0000) && v15->f0x0_64 != 0) {
        if ((uint8_t)sub_14060c7a0(this->f0x10_32) != 0) {
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            sub_1426a42f0(this, &local_48);
            v17 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf118)(this));
            v18 = v_fsub32x4(local_48, local_38);
            v19 = (uint128_t)as_u32(v17 * v17);
            v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 512;
            }
        }
    }
    return sub_145245880(((struct class_14620b310 *)(this)));
}
