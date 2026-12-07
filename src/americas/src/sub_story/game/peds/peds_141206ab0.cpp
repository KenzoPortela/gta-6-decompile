#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141206ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_142d6daf0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

int32_t class_14653d510::vf3(int32_t a2, uint32_t a3)
{
    if (this->f0x28_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 48) != 0) {
            if (a2 < 0) {
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_141206b10(this);
            return 0;
        }
    }
    if (a3 != 1) {
        return 0;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return 0;
}

void sub_141206b10(struct class_14653d510 *a1)
{
    struct s_141206b10_32 *v1;
    uint32_t v2, v6, v7, v20, v22, v24;
    uint8_t v3;
    struct s_141206b10_33 *v4;
    struct s_141206b10_34 *v5;
    bool v8, v21, v26, v30;
    uint128_t v9, v14, v15, v16, v18;
    void *v10, *v12, *v13;
    uint64_t v11, v19;
    float v17;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141206b10_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 48) == 0) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_98);
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        v3 = (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
    } else {
        v3 = 0;
    }
    if ((uint8_t)sub_14079c4f0(a1->f0x40_32, a1->f0x78_32) != 0) {
        return;
    }
    v4 = (struct s_141206b10_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141206b10_34 *)v4->f0x1880_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&v5->f0x30_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            v9 = local_98;
            v10 = ((char *)((void *)v5)) + 880;
            v11 = 0;
            do {
                v12 = ((char *)(v10)) + v11;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12)   == 0) goto continue_b31;
                v13 = ((char *)(v12)) + 84;
                if ((*(uint8_t *)v13 & 0xa0) != 0) goto continue_b31;
                if (v3 != ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 7))(v12)) goto continue_b31;
                VCALL(v12, 4)(v12, &local_a8);
                v14 = v_fsub32x4(v9, local_a8);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = as_f32((uint32_t)sub_142d6daf0(*(uint32_u *)(((char *)(v12)) + 104), *(uint32_u *)&g_1492dcfc8));
                v18 = (uint128_t)as_u32(v17 * v17);
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
                }
            continue_b31:
                v11 = v11 + 272;
            } while (v11 != 0x6600);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v5)) + 48)));
            break;
        }
        v19 = v6;
        v20 = atomic_cas32((uint64_t)&v5->f0x30_32, v6, v6 + 256);
        v21 = v6 == v20;
        if (v6 != v20) {
            v6 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)v5->f0x38_64 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = v5->f0x38_64;
            v24 = v22;
            for (;;) {
                if (v23 < 4294967296) {
                    pause();
                    v23 = v5->f0x38_64;
                } else {
                    v25 = atomic_cas64((uint64_t)&v5->f0x38_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b25;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = v5->f0x38_64;
        do {
            local_b0 = v28;
            for (; v28 <= 4294967295; v28 = local_b0) {
                if ((uint8_t)sub_140006180(((char *)((void *)v5)) + 56, 1, &local_b0) != 0) goto L_b25;
            }
            v29 = atomic_cas64((uint64_t)&v5->f0x38_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (local_b0 != (uint64_t)v28);
    L_b25:
        v6 = v19;
    }
    return;
}
