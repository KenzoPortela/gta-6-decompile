#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

int32_t sub_141d51890(struct s_141d51890_0 *a1, struct s_141d51890_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rdi;
    struct s_141d51890_32 *v1;
    uint8_t v2, v9, v21;
    uint32_t v3, v5, v18, v24, v27, v28;
    struct s_141d51890_39 *v4;
    struct s_141d51890_34 *v6;
    uint64_t v7, v20, v22, v23, v25;
    uint16_t v8, v10;
    int64_t v11;
    void *v12, *v29, *v30;
    uint128_t v13, v31, v32, v34, v36, v37, v38;
    float v14, v33, v35;
    bool v15, v16, v17;
    struct s_141d51890_36 *v19;
    struct s_141d51890_37 *v26;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a2->f0x154_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_141d51890_32 *)a2->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_140c96470(a1, v1, a2, a3, a4, 0) == 0) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 != 4) {
        if (v2 == 2) {
            v3 = v1->f0x9c_32;
            if ((*(uint8_t *)(sub_144db7a10(v3) + 546) & 1) == 0) {
                rdi = v3;
            } else {
                v4 = (struct s_141d51890_39 *)sub_144e98ba0(v3);
                if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
                    return 0;
                }
                rdi = v3;
            }
        }
    } else {
        if (v1->f0xc0_16 == 12 || v1->f0xc2_16 == 12) {
            return 0;
        }
        rdi = 0;
    }
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x10_32 == 0) {
        return v5;
    }
    if (a2->f0x156_8 != 1) {
        return v5;
    }
    v6 = *(ptr_u *)(a2->f0x8_64 + 32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = a3 >> 32;
    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) == 0) {
        v8 = (uint16_t)sub_1403dc2f0(a2, v7);
        if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
            return 0;
        }
        v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3));
        if (v6 == NULL) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        v9 = 0;
    } else {
        v10 = (uint16_t)sub_140193d70(a2, a3, 1);
        if (v10 == 0xffff) {
            v11 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
        } else {
            v11 = *(uint16_u *)(*(uint64_u *)(a2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v10 * 5) << 4) + 72);
        }
        v9 = (uint8_t)sub_144e3f970(a2->f0x170_64, v11);
    }
    v12 = (void *)a1->f0x928_64;
    v13 = v_fsub32x4(*(uint128_t *)((void *)v6 + 32), *(uint128_u *)((void *)v6 + 48));
    v14 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12));
    v15 = as_f32((uint32_t)v13) > v14;
    v16 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)) > v14;
    v17 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) > v14;
    if (v9 != 0) {
        if (v17 + (v16 + (uint32_t)v15) < 2) {
            return 0;
        }
    }
    v18 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v19 = (struct s_141d51890_36 *)sub_1450bd950(v18);
    v20 = sub_144ef6280(v18);
    if (v20 == 0) {
        v21 = 0;
    } else if ((*(uint8_t *)(v20 + 88) & 0x10) != 0) {
        v21 = 1;
    } else {
        v21 = (*(uint8_t *)(v20 + 228) & 0x10) >> 4;
    }
    if (v19 == NULL) {
        return v5;
    }
    if ((~v21 & ((int8_t)v19->f0x10_8 > -1)) != 0) {
        return v5;
    }
    v22 = v21 == 0 ? (uint64_t)v19 + 768 : (uint64_t)v19 + 960;
    v23 = sub_145491cc0(*(uint32_u *)(v22 + 48), *(uint8_t *)(v22 + 52));
    if (v23 == 0) {
        return v5;
    }
    v24 = *(uint32_u *)v23;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 == 0x1ffff) {
        return v5;
    }
    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
    if (v26 == NULL) {
        return v5;
    }
    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
    if (((v27 >> 17) & 0x3ff) != v24 >> 22) {
        return v5;
    }
    v28 = v26->f0x30_32;
    if ((v27 & v28) != v28) {
        return v5;
    }
    v29 = (void *)v26->f0x0_64;
    if (v29 == NULL || *(uint64_u *)(v29 + (uint32_t)v25 * v26->f0x8_32 + 56) == (uint64_t)a2 || a2->f0x156_8 != 1) {
        return v5;
    }
    v30 = (void *)a5;
    sub_144e40a00(a1, &local_58);
    v31 = *(uint128_t *)v30;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
    local_78 = v31;
    sub_14026e850(&local_68, a2, a3, &local_78, (uint32_t)(uint16_t)v32 | 0x10000);
    v33 = v6->f0x14_f32;
    v34 = v_fsub32x4(local_58, local_68);
    v35 = v33 + v33;
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = (uint128_t)as_u32(v35 * v35);
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    return ((uint64_t)&local_58 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
