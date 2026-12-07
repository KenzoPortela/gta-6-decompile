#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

int32_t class_1464a4f80::vf78(void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_141513d90_32 *v3;
    uint64_t v4, v10, v11;
    uint128_t v5, v6, v7, v8, v9, v13, v15, v16, v17, v18, v19;
    bool v12;
    float v14;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)this->f0x980_64;
    if (v1 == NULL) {
        v2 = 21;
    } else {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v4 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
        if (v4 == 0) {
            *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        } else {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v4))))), local_68, 1);
        }
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_48, &local_98);
        sub_141124640(&local_58, v3);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2448)), &local_78);
        if ((uint8_t)sub_141513ff0(((struct s_1402150f0_33 *)(&local_78))) == 0) {
            return 12;
        }
        v5 = local_78;
        v6 = v_fsub32x4(v5, local_58);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v8) > 12.25f) {
            return 7;
        }
        v9 = v_fsub32x4(v5, local_98);
        v10 = VCALL(v1, 32)(v1, v8);
        v11 = sub_141514020(v1);
        v12 = (uint8_t)sub_141514070(this, v3) != 0;
        if (v12) {
            v13 = v_fmul32x4(v9, v9);
            if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                return 1;
            }
            if ((((uint8_t)v11 ^ 1) | ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 32))(v1, 2.25f)) != 0) {
                return 7;
            }
        }
        if ((uint8_t)v11 != 0) {
            v14 = -0.4f;
        } else {
            v14 = 0.7f;
        }
        local_99 = 0;
        if ((uint8_t)v10 != 0) {
            local_88 = local_78;
        } else {
            VCALL(v1, 16)(v1, &local_88, &local_98, 0, 1, 0, &local_99, 0);
        }
        if (!v12) {
            if (local_99 != 1) {
                return 16;
            }
        }
        v15 = v_fsub32x4(local_88, local_98);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fmul32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(rsqrtps(v18), v15), (uint128_t)*(uint64_u *)local_68);
        v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v14 ? (uint32_t)1 : 16;
    }
    return v2;
}

int32_t sub_141513ff0(struct s_141513ff0_0 *a1)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    local_18 = a1->f0x4_64;
    return sub_144e3bf50(v1, &local_18, 0.05f);
}

int8_t sub_141514020(void *a1)
{
    struct s_141514020_32 *v1;
    uint8_t v2, v5;
    struct s_1415140c0_0 *v3;
    bool v4;

    v1 = (struct s_141514020_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1415140c0_0 *)sub_144fbbe70(v1->f0x9c_32);
        v4 = v3 == NULL;
        if (v4) {
            v5 = __clobbered_rcx;
        } else {
            v3 = (struct s_1415140c0_0 *)sub_1415140c0(v3, 0);
            v5 = (uint8_t)(uint64_t)v3;
        }
        v2 = v4 | v5;
    }
    return v2 & 1;
}

int8_t sub_141514070(struct class_1464a4f80 *a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x980_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = VCALL(v1, 19)(v1);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v2 = (void *)a1->f0x980_64;
    }
    v4 = sub_141514160(v2, a2);
    return (uint8_t)v4 ^ 1;
}

int8_t sub_1415140c0(struct s_1415140c0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1415140c0_33 *v2;
    struct s_144fbd980_0 *v3;

    v1 = sub_141514120(a1);
    if ((((uint8_t)v1 ^ 1) | a2) != 0) {
        return v1;
    }
    v2 = (struct s_1415140c0_33 *)sub_140c82270(*(uint64_u *)(a1->f0x40_64 + 24));
    if (v2 == NULL) {
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_144fbd980_0 *)sub_144fbbe70(v2->f0x9c_32);
        if (v3 != NULL) {
            return sub_141514120(v3);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_141514120(struct s_144fbd980_0 *a1)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_144fbd980)(a1,   &v1);
    v2 = as_f32((uint32_t)v1) * 57.295776f;
    return !(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v1), 57.295776f, -0.0f)), 0, 32), insert128(v1, as_u32(v2), 0, 32))) > (float)*(int32_u *)&g_149a630b4);
}

int32_t sub_141514160(void *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_141514160_32 *v2;
    struct s_140e7c3c0_0 *v3;
    uint64_t v4;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_141514160_32 *)VCALL(a1, 1)(a1);
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            v3 = (struct s_140e7c3c0_0 *)sub_144fbbe70(v2->f0x9c_32);
            if (v3 != NULL) {
                local_48 = *(uint128_t *)(((char *)(a2)) + 112);
                sub_144dc3790(&local_48, local_38);
                sub_140e7c2b0(v3, local_28, local_38);
                v4 = sub_140e7c450(v3, local_28);
                return sub_140e7c3c0(v3, (uint8_t)v4, 0.7853982f);
            }
        }
    }
    return v1;
}
