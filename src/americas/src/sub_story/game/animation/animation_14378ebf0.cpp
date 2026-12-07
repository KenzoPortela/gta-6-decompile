#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378ebf0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401a22f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_143788db0.h"
#include "americas/src/sub_story/game/animation/animation_14378eb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t class_14650e570::vf5(struct s_140086830_43 *a2)
{
    struct class_14650e570 *self = this;
    uint64_t rbp;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v5, v8, v10, v11, v12, v14, v20, v27, v28, v32;
    void *v4, *v9, *v29, *v30;
    struct s_14378ebf0_33 *v6;
    float v7, v16;
    uint64_t v13, v15, v17, v19, v21, v22, v26, v34;
    uint128_t v18, v23, v24, v25, v31;
    bool v33, v35;
    uint8_t local_178[32];
    uint128_t local_158;
    uint8_t local_148[40];
    uint8_t local_118[160];
    uint128_t local_78;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = (void *)sub_1401a2310(v3);
    v5 = (rbp & 0xffffffffffffff00) | 2;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_14378ebf0_33 *)sub_1401a22f0(v4, 4);
    if (v6 == NULL) {
        return v5;
    }
    v7 = self->f0x10_f32;
    local_78 = *(uint128_t *)(((char *)(sub_140a22d30(v2, v1))) + 112);
    sub_144dc3790(&local_78, &local_158);
    *(ptr_u *)&local_148[32] = local_118;
    *(uint64_u *)&local_148[16] = 10;
    v8 = v6->f0x0_32;
    v9 = (void *)v6->f0x8_64;
    v10 = v8 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 3088 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v11 >> 4) * 3088 + (v11 & 0xf) * 192;
    if (v13 == (uint64_t)(v8 & 0xfffffff) * 3088) {
        v14 = 0;
        v15 = (uint64_t)local_118;
    } else {
        v16 = v7 * v7;
        *(ptr_u *)&local_178[24] = self;
        v17 = v13 + 16 + (uint64_t)v9;
        do {
            *(uint128_t *)local_148 = local_158;
            sub_143788db0(v4, local_178, ((struct s_1400f9050_37 *)(v17 + 16)), local_148);
            v18 = *(uint128_t *)local_178;
            v19 = *(uint64_u *)&local_148[32];
            v20 = *(uint32_u *)&local_148[20];
            if (v20 != 0) {
                v21 = (uint64_t)v20 << 4;
                v22 = 0;
                do {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, *(uint128_u *)(v19 + v22))) & 7) == 0) goto L_b26;
                    v22 = v22 + 16;
                } while (v21 != v22);
            }
            v23 = v_fsub32x4(local_158, v18);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (v16 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                if (v20 != *(uint32_u *)&local_148[16]) {
                    v26 = v20;
                } else {
                    v27 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                    if (v27 < 11) {
                        v28 = v20;
                        v19 = (uint64_t)local_118;
                    } else {
                        v19 = sub_144d9c140(16, (uint64_t)v27 << 4);
                        v28 = *(uint32_u *)&local_148[20];
                    }
                    if (v28 != 0) {
                        v29 = *(ptr_u *)&local_148[32];
                        if (v28 != 1) {
                            memcpy(((void *)(v19)), v29, (uint64_t)v28 << 4);
                        } else {
                            *(uint128_t *)v19 = *(uint128_t *)v29;
                        }
                    }
                    v30 = *(ptr_u *)&local_148[32];
                    if ((void *)local_118 != v30 && v30 != NULL) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                    *(uint64_u *)&local_148[32] = v19;
                    *(uint32_u *)&local_148[16] = v27;
                    v26 = *(uint32_u *)&local_148[20];
                }
                v31 = *(uint128_t *)local_178;
                *(uint32_u *)&local_148[20] = (uint32_t)v26 + 1;
                *(uint128_t *)(v19 + (v26 << 4)) = v31;
            }
        L_b26:
            if (v11 == v10) {
                v32 = v10;
                goto continue_b34;
            }
            v32 = v11 + 1;
            for (;;) {
                v33 = v32 == v10;
                if (v32 >= v10) {
                    if (v33) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v32 >> 4) * 3088 + (v32 & 0xf)))) goto continue_b34;
                v32 = v32 + 1;
            }
            v32 = v10;
        continue_b34:
            v34 = (v32 & 0xf) * 192 + ((uint64_t)(v32 >> 4) * 3088 + (uint64_t)v9);
            v17 = v34 + 16;
            v11 = v32;
        } while (v34 != (uint64_t)(v6->f0x0_32 & 0xfffffff) * 3088 + v6->f0x8_64);
        v14 = *(uint32_u *)&local_148[20];
        self = ((struct class_14650e570 *)(*(ptr_u *)&local_178[24]));
        v15 = *(uint64_u *)&local_148[32];
    }
    v35 = v14 < self->f0x14_32;
    *(uint32_u *)&local_148[20] = 0;
    v5 = (uint8_t)(v35 + 1);
    if (((v15 == 0) | ((uint64_t)local_118 == v15)) == 0) {
        sub_144d9c130(v15);
    }
    return v5;
}
