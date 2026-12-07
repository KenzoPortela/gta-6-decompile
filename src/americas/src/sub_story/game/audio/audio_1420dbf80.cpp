#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dbf80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t class_1465ff870::vf4()
{
    struct s_1420dbf80_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v26, v27, v28, v29;
    uint64_t v3, v21;
    void *v4, *v9, *v20, *v25;
    struct s_1420dbf80_33 *v7;
    float v13;
    uint128_t v14, v15, v16, v17, v18, v22, v23, v24;
    bool v19;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    v7 = NULL;
    v8 = v2;
    for (;;) {
        v9 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v10 = *(uint32_u *)(((char *)(v9)) + 0x2b58);
        if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v10 >> 5) << 2) + 20) >> (v10 & 0x1f)) & 1) {
            v11 = this->f0x20_32;
            if (((v10 != 1) | (v11 == 0)) == 0 && *(uint32_u *)(((char *)(v9)) + 0xb224) < v11) {
                return 0;
            }
            if (v7 == NULL) {
                v7 = (struct s_1420dbf80_33 *)sub_1406ecc50(this->f0x10_32);
                if (v7 == NULL || v7->f0x18_64 == 0) {
                    return 0;
                }
            }
            sub_140d141e0(v9, &local_d8);
            if (__builtin_expect(!!(this->f0x18_8 != 0), 0)) {
                v12 = 0;
            } else {
                v13 = this->f0x1c_f32;
                v14 = VCALL(v9, 22)(v9, &local_d8);
                v12 = as_u32(f32_max_x86(as_f32((uint32_t)v14) + v13, 0.0f));
            }
            v15 = local_d8;
            v16 = *(uint128_t *)(((char *)((void *)v7)) + 144);
            v17 = v12;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 160);
            local_98 = v16;
            local_b8 = v_fsub32x4(v15, v18);
            local_c8 = v_fadd32x4(v15, v18);
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) != 0), 0)) {
                v19 = f32_unordered(as_f32(v12), 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(as_f32(v12), 0.0f) || v19), 0)) {
                    v20 = (void *)v7->f0x18_64;
                    v21 = VCALL(v20, 13)(v20, &local_d8, &local_88, &local_c8);
                    if ((uint8_t)v21 != 0) {
                        v22 = v_fsub32x4(local_d8, local_88);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        if (as_f32(v12) * as_f32(v12) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) break;
                    }
                } else {
                    v25 = (void *)v7->f0x18_64;
                    local_78 = local_d8;
                    if (v25 != NULL) {
                        v21 = VCALL(v25, 8)(v25, &local_78, &local_b8, &local_c8);
                        if ((uint8_t)v21 != 0) break;
                    }
                }
            }
            v8 = v1->f0xc_32;
        }
        v26 = v3 + 1;
        v27 = v8 > v26 ? v8 : v26;
        v28 = v27 - 1;
        for (;;) {
            if (v28 == (uint32_t)v3) {
                v3 = v27;
                break;
            }
            v29 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v29;
                break;
            }
            v3 = v29;
        }
        if ((uint32_t)v3 == v2) {
            return 0;
        }
    }
    return 1;
}
