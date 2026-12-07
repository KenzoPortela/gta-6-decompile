#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ab570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697880.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int32_t class_1464c2990::vf78(void *a2)
{
    void *v1;
    struct s_1436ab570_32 *v2;
    uint128_t v3, v4, v5, v22, v23;
    uint32_t v6, v9, v11, v14, v15, v16, v19, v20;
    struct s_1436ab570_33 *v7;
    struct s_1436ab570_34 *v8;
    uint8_t v10;
    struct s_1436ab570_35 *v12;
    uint64_t v13, v17, v21;
    struct s_1436ab570_36 *v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)this)) + 48;
    if ((uint8_t)sub_1436ab7c0(((struct s_1401013c0_1 *)(v1))) != 0) {
        return 1;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_48);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_68, &local_78);
    v3 = v_fsub32x4(local_78, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 25.0f) {
        v6 = 7;
        return v6;
    }
    v7 = (struct s_1436ab570_33 *)sub_144da6540(v2->f0x9c_32);
    if (v7 == NULL) {
        return 1;
    }
    v8 = (struct s_1436ab570_34 *)v7->f0x10c8_64;
    if (v8 == NULL) {
        return 1;
    }
    v9 = v8->f0x14f0_32;
    v10 = v8->f0x1540_8;
    if ((uint8_t)sub_14501bbd0(v9, v10) == 0) {
        return 1;
    }
    if ((this->f0x40_32 & 0x7f) != 4 || v10 != 2) {
        v11 = v9 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v14 = v12->f0x30_32;
                v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2));
                v13 = (((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v11 * v12->f0x8_32 + v12->f0x0_64 : 0;
            }
        } else {
            v13 = 0;
        }
        v16 = this->f0x58_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 != NULL) {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v21 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
                if (v13 != v21) {
                    v6 = 6;
                    return v6;
                }
                return 1;
            }
        }
        v21 = 0;
        if (v13 != v21) {
            v6 = 6;
            return v6;
        }
        return 1;
    }
    sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v8)) + 5264)), ((struct s_140005a50_0 *)(&local_78)));
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_58);
    v22 = local_78;
    v23 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v23) & v_fcmp_ole32x4(v23, v_fadd32x4(v22, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v6 = 6;
        return v6;
    }
    return 1;
}

int8_t sub_1436ab7c0(struct s_1436ab7c0_0 *a1)
{
    struct s_1436ab7c0_32 *v1;
    struct s_1436ab7c0_33 *v2;
    struct s_1436ab7c0_34 *v3;
    uint32_t v4, v6, v9, v10, v11, v14, v15;
    uint8_t v5, v19;
    struct s_1436ab7c0_35 *v7;
    uint64_t v8, v12, v16;
    struct s_1436ab7c0_36 *v13;
    uint128_t v17, v18;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436ab7c0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1436ab7c0_34 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x14f0_32;
    v5 = v3->f0x1540_8;
    if ((uint8_t)sub_14501bbd0(v4, v5) == 0) {
        return 0;
    }
    if ((a1->f0x10_32 & 0x7f) != 4 || v5 != 2) {
        v6 = v4 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = v7->f0x30_32;
                v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                v8 = (((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v6 * v7->f0x8_32 + v7->f0x0_64 : 0;
            }
        } else {
            v8 = 0;
        }
        v11 = a1->f0x28_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                v16 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                if (v8 == v16) {
                    return 1;
                }
                return 0;
            }
        }
        v16 = 0;
        if (v8 == v16) {
            return 1;
        }
        return 0;
    }
    sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v3)) + 5264)), ((struct s_140005a50_0 *)(&local_38)));
    sub_144fa06a0(a1, &local_48);
    v17 = local_38;
    v18 = local_48;
    v19 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        return v19;
    }
    return 0;
}
