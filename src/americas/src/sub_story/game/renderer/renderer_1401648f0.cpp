#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/stats/stats_1404e5b90.h"
#include "americas/src/sub_story/game/network/network_14079dc10.h"
#include "americas/src/sub_story/game/stats/stats_1412327f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/physics/physics_1450e7040.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

uint64_t class_1462064c0::vf2(void *a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v7, v28, v40;
    uint8_t v2, v3, v14, v29;
    struct s_1401648f0_32 *v4;
    uint32_t v5, v9, v13, v22, v26, v27, v30, v31, v36;
    struct s_1401648f0_33 *v6, *v17, *v25, *v32, *v35;
    void *v8, *v21;
    uint128_t v10, v11, v12, v15, v16, v18, v19, v23, v24;
    struct s_1401648f0_34 *v20;
    uint16_t v33, v34, v39;
    struct s_1401648f0_35 *v37;
    struct s_1401648f0_36 *v38;
    uint8_t local_a2;
    uint8_t local_a1;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x10_64;
    v2 = (v1 == 0) | this->f0x60_8;
    v3 = v2;
    if (*(uint8_t *)&g_1468fdc5a == 1) {
        v4 = (struct s_1401648f0_32 *)this->f0x50_64;
        if (v4 != NULL) {
            if (v4->f0x110_64 == 0x8a1937b322ba6557) {
                v5 = this->f0x58_32;
                if (v5 == 16 || v5 == 13) {
                    v3 = v2 | (v1 == *(uint64_u *)&g_14ab56e38);
                }
            }
        }
    }
    v6 = (struct s_1401648f0_33 *)this->f0x68_64;
    if (((uint8_t)(uint64_t)v6 & 0x40) != 0) {
        local_78 = *(uint128_t *)a2;
        v6 = (struct s_1401648f0_33 *)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_78, (a3 & 0xffffffffffff0000) | 1, 0);
        v7 = this->f0x68_64;
        if ((uint8_t)(uint64_t)v6 != 0) {
            v8 = ((char *)((void *)this)) + 48;
            this->f0x68_64 = v7 & 0xffffffffffffff3f;
            v9 = (rbx & 0xffffffffffffff00) | 1;
            v10 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v8);
            goto L_b21;
        }
        if ((int8_t)v7 < 0) {
            v8 = ((char *)((void *)this)) + 48;
            v11 = *(uint128_t *)v8;
            v12 = *(uint128_t *)a2;
            v10 = v_fsub32x4(v12, v11);
            goto L_b16;
        }
    } else if ((int8_t)(uint64_t)v6 <= -1) {
        local_88 = *(uint128_t *)a2;
        v6 = (struct s_1401648f0_33 *)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_88, (a3 & 0xffffffffffff0000) | 1, 0);
        if ((uint8_t)(uint64_t)v6 == 0) {
            v8 = ((char *)((void *)this)) + 48;
            v11 = *(uint128_t *)v8;
            v12 = *(uint128_t *)a2;
            v10 = v_fsub32x4(v12, v11);
            goto L_b16;
        }
        this->f0x68_8 = this->f0x68_8 & 0x7f;
    }
    v8 = ((char *)((void *)this)) + 48;
    v11 = *(uint128_t *)v8;
    v12 = *(uint128_t *)a2;
    v9 = (rbx & 0xffffffffffffff00) | 1;
    v10 = v_fsub32x4(v12, v11);
    if ((v3 & 1) != 0) goto L_b21;
L_b16:
    if (this->f0x10_64 == 0) {
        v13 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb4000000b4000000, 0xb4000000b4000000)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v12, u128(0x3400000034000000, 0x3400000034000000))));
        v14 = ~(uint8_t)v13;
        if ((v14 & 7) == 0) {
            return ((uint64_t)v13 & 0xffffffffffffff00) | v14;
        }
        v9 = 0;
    } else {
        v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return (uint64_t)v6;
        }
        v9 = 0;
    }
L_b21:
    v6 = (struct s_1401648f0_33 *)this->f0x10_64;
    if (v6 != NULL && (int8_t)v6->f0xa5_8 <= -1) {
        v6 = (struct s_1401648f0_33 *)this->sub_142668ac0(v9);
        if ((uint8_t)(uint64_t)v6 != 0) {
            return (uint64_t)v6;
        }
    }
    if ((this->f0x68_8 & 8) != 0) {
        return (uint64_t)v6;
    }
    v17 = (struct s_1401648f0_33 *)this->f0x10_64;
    if (v17 != NULL && (v17->f0x30_8 != 3 || (*(uint8_t *)&g_1468fdc58 & 1) == 0) && (v18 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 0.0001f)) {
        v20 = (struct s_1401648f0_34 *)sub_144e29d60(v17->f0x9c_32);
        if (v20 != NULL) {
            v20->f0x84_8 = 1;
        }
    }
    local_9c = 0;
    v21 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v21 = *(uint128_t *)v8;
    local_48 = *(uint128_t *)a2;
    sub_14509eac0(this, &local_48);
    sub_145051b80(((struct s_1401decb0_0 *)(&local_8c)), ((void *)(this->f0x50_64)), this->f0x58_32);
    v22 = local_8c;
    local_a0 = v22;
    if (((uint8_t)v9 | ((this->f0x68_8 & 0x22) != 0)) != 0 || (v23 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7), v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 625.0f)) {
        v25 = (struct s_1401648f0_33 *)this->f0x10_64;
        if (v25 != NULL) {
            v25->f0x33_8 = v25->f0x33_8 | 2;
        }
        this->sub_14079dc10(&local_a0);
        v26 = local_a0;
        local_8c = v26;
        v27 = v26 >> 16;
        v28 = sub_144d9d7a0((uint16_t)v26, v27);
        v29 = 1;
        if ((uint8_t)v28 == 0) {
            v30 = v26;
            v31 = v27;
        } else {
            this->f0x4c_32 = 0;
            v30 = v26;
            v31 = v27;
        }
    } else {
        v30 = v22;
        v31 = v22 >> 16;
        v29 = 0;
    }
    local_98 = 0;
    local_a2 = 0;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v30, v31) == 0) {
        this->sub_1450e7040(((uint64_t)(&local_a0)), ((uint64_t)(&local_a2)), ((uint64_t)(&local_98)));
        v32 = (struct s_1401648f0_33 *)this->f0x10_64;
        if (v32 != NULL) {
            v33 = v32->f0x32_16;
            if (0.5f >= this->f0x4c_f32) {
                v34 = (uint32_t)v33 | 0x200;
            } else {
                v34 = (uint32_t)v33 & 0xfdff;
            }
            v32->f0x32_16 = v34;
        }
    } else {
        local_a1 = 0;
        v35 = (struct s_1401648f0_33 *)this->f0x10_64;
        v36 = this->f0x68_32;
        local_58 = *(uint128_t *)v8;
        local_68 = *(uint128_t *)v21;
        v32 = (struct s_1401648f0_33 *)sub_142668bf0(v35, &local_68, &local_58, v30, (uint8_t)((v36 >> 26) & 1) & (v35 != NULL), ((uint64_t)(&local_a0)), ((uint64_t)(&local_a2)), ((uint64_t)(&local_98)), ((uint64_t)(&local_9c)), ((uint64_t)(&local_a1)), (uint8_t)((v36 >> 25) & 1));
        if (v29 == 0) {
            if (local_a1 == 1) {
                sub_142bf89c0(((struct class_1462e6510 *)(this->f0x10_64)), 2);
                v32 = (struct s_1401648f0_33 *)(uint64_t)(uint32_t)(uint64_t)v32;
            }
            if ((uint8_t)(uint64_t)v32 != 0) {
                ((void (*)(FD_ANYARGS))sub_14128acf0)(this, 1,   &v32);
            }
        }
    }
    v37 = (struct s_1401648f0_35 *)local_98;
    if (local_a2 != 1) {
        this->f0x68_8 = this->f0x68_8 & 0xdf;
        if (v37 == NULL) {
            v38 = NULL;
            v39 = 0xffff;
        } else {
            v38 = NULL;
            v39 = v37->f0x7a_16;
        }
    } else {
        v38 = (struct s_1401648f0_36 *)sub_144f57850(v37->f0x8_32);
        v40 = sub_141232930(((void *)(v38->f0x190_64)), ((struct s_141232930_1 *)(v37)));
        local_9c = local_9c | (uint32_t)v40;
        this->f0x68_8 = this->f0x68_8 & 0xdf;
        v39 = v37->f0x7a_16;
    }
    v6 = (struct s_1401648f0_33 *)sub_1404e5b90(((struct class_1462064e0 *)(this)), local_a0, v38, local_9c, v39);
    return (uint64_t)v6;
}
