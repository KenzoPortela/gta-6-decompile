#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/peds/peds_1407ca930.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/task/ai_140d87a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ebc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ebe0.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ed60.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea60a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"
#include "americas/src/sub_story/game/peds/peds_1450ea090.h"
#include "americas/src/sub_story/game/peds/peds_1450ea180.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1d0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/task/ai_1455a2700.h"

int32_t sub_14021f800(struct s_14021f800_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v25, v40;
    struct s_14021f800_32 *v2, *v27;
    struct s_14021f800_33 *v3;
    uint8_t v12, v23, v24, v38;
    uint64_t v13, v22, v30, v31, v33, v34, v35, v39;
    uint128_t v14, v15, v16, v17, v19, v21;
    float v18, v20;
    struct s_14021f800_35 *v26;
    int8_t v28;
    bool v29;
    struct s_140d87a50_2 *v32;
    void *v36;
    struct s_14021f800_36 *v37;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_60[8];
    uint128_t local_58;

    if (a1->f0xe8_64 != 0) {
        v1 = a1->f0x160_32;
        if ((~(a2 < v1) & (a2 - v1 < 501)) == 0) {
            *(uint8_t *)a4 = 0;
            return 0;
        }
    }
    if ((a1->f0x165_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_14021f800_32 *)a1->f0xf0_64;
    if ((v2->f0x5_8 & 0x30) == 0) {
        return 0;
    }
    v3 = (struct s_14021f800_33 *)a1->f0x100_64;
    if (v3 != NULL && v3->f0x2d_8 != 1) {
        return 0;
    }
    v4 = a1->f0x118_32;
    if (v4 != 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        if (((uint8_t)v4 & 1) != 0) {
            v6 = *(uint32_u *)&g_14a9ed750;
            if (v6 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v6)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 2) != 0) {
            v7 = *(uint32_u *)&g_14a9ed754;
            if (v7 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v7)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 4) != 0) {
            v8 = *(uint32_u *)&g_14a9ed758;
            if (v8 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v8)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 8) != 0) {
            v9 = *(uint32_u *)&g_14a9ed75c;
            if (v9 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v9)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 0x10) != 0) {
            v10 = *(uint32_u *)&g_14a9ed760;
            if (v10 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v10)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 0x20) != 0) {
            v11 = *(uint32_u *)&g_14a9ed764;
            if (v11 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v11)) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144e65ed0(a1, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1455a2700(a1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0xf0_64 + 40) == 2) {
        if (sub_144f57850(*(uint32_u *)(a1->f0xe0_64 + 228)) == 0) {
            return 0;
        }
    }
    local_78 = 0;
    if ((uint8_t)sub_144ea60a0(a1, &local_78) != 0) {
        v12 = a5;
        rbx = (rbx & 0xffffffffffffff00) | v12;
        v13 = sub_1450ea180();
        sub_145186410(local_88, (uint32_t)v13, v12);
        v14 = v_fsub32x4(*(uint128_t *)local_88, local_78);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)sub_144e66100(a1));
        v19 = (uint128_t)as_u32(v18 * v18);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v20 = as_f32((uint32_t)sub_1450ea1d0(a1));
        v21 = (uint128_t)as_u32(v20 * v20);
        if ((v_fcmp_uge32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v22 = sub_144e65df0(a1->f0xe0_64, a1->f0x120_32);
    *(uint8_t *)&local_60[6] = 0;
    sub_14513ccb0(local_60, 0);
    if ((uint8_t)sub_1400485b0(a1, *(uint64_u *)local_60, v22, 1) == 0) {
        return 0;
    }
    v23 = a1->f0x165_8;
    v24 = v23;
    if ((v23 & 2) != 0 || (v23 & 1) != 0) {
        if ((uint8_t)sub_14486ebc0() == 0) {
            return 0;
        }
    } else {
        sub_144e65ca0(local_88, a1->f0x158_32);
        v25 = *(uint32_u *)local_88;
        if (v25 <= 0xfffffffd) {
            if ((*(uint8_t *)(a1->f0xf0_64 + 6) & 0x30) != 0) {
                v26 = (struct s_14021f800_35 *)a1->f0xf8_64;
                if (v26 != NULL) {
                    if ((uint8_t)sub_1452b2e40(v26->f0x10_64, v26->f0x1c_32) != 0 && *(uint32_u *)(a1->f0xf8_64 + 28) == v25) goto L_b46;
                }
                if ((a1->f0x165_8 & 4) != 0) {
                    return 0;
                }
                *(uint8_t *)a4 = 0;
                return 0;
            }
            if (sub_145366470(v25) == 0) {
                return 0;
            }
        }
    L_b46:
        v24 = a1->f0x165_8;
    }
    if ((v24 & 1) != 0 && *(int32_u *)&g_14aaf30ac >= 1) {
        return 0;
    }
    v27 = (struct s_14021f800_32 *)a1->f0xf0_64;
    v28 = v27->f0x5f_8;
    v29 = v28 == 0;
    if (v28 >= 0) {
        if (v29) {
            return 0;
        }
        v30 = sub_1450ea090(a1->f0xe0_64, v27);
        v27 = (struct s_14021f800_32 *)a1->f0xf0_64;
        if ((uint32_t)v30 >= (uint32_t)(int8_t)v27->f0x5f_8) {
            return 0;
        }
    }
    if ((int8_t)v27->f0x61_8 >= 0) {
        v31 = a1->f0x100_64;
        if (v31 != 0) {
            v32 = (struct s_140d87a50_2 *)sub_144e65df0(a1->f0xe0_64, a1->f0x120_32);
            local_58 = 0;
            if ((uint8_t)sub_140d87a50(v27, &local_58, v32, v31) == 0) {
                return 0;
            }
            v27 = (struct s_14021f800_32 *)a1->f0xf0_64;
        }
    }
    if ((int8_t)v27->f0x60_8 >= 0) {
        if ((uint8_t)sub_14486ebe0(v27) == 0) {
            return 0;
        }
    }
    if (a1->f0xe8_64 == 0) {
        if (a1->f0x64_32 != 0) {
            v33 = 0;
            v34 = 0;
            do {
                v27 = *(ptr_u *)(a1->f0x68_64 + v33);
                v35 = sub_14486e150(v27, sub_1450e9d40(a1));
                v36 = (void *)a1->f0x68_64;
                if ((int32_t)v35 >= 0) {
                    if ((uint32_t)v35 != (uint32_t)*(int8_t *)(v36 + v33 + 8)) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_1407ca930(*(uint64_u *)(v36 + v33), a1->f0xe0_64) != 0) goto continue_14021fce6;
                v37 = *(ptr_u *)*(uint64_u *)(a1->f0x68_64 + (v34 << 4));
                if (v37 == NULL) {
                    v38 = 1;
                } else {
                    v38 = v37->f0x15_8 == 0;
                }
                *(uint8_t *)a4 = v38;
                return 0;
            continue_14021fce6:
                v34 = v34 + 1;
                v33 = v33 + 16;
            } while (v34 < a1->f0x64_32);
        }
    }
    v39 = sub_144e66200(a1->f0xf0_64);
    v40 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v39 == 0) {
        return v40;
    }
    if (sub_144e66210(a1->f0xe0_64, a1->f0x120_32) == 0) {
        return v40;
    }
    if ((uint8_t)sub_14486ed60(a1) == 0) {
        return 0;
    }
    return v40;
}
