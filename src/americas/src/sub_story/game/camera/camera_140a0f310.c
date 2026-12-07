#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0f310.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_140068880.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"

int8_t class_146376aa0__vf11(uint64_t a1, struct s_140a0f310_1 *a2, uint64_t a3, void *a4)
{
    struct s_140a0f310_32 *v1;
    struct s_140a0f310_33 *v2;
    uint32_t v3, v7, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21;
    struct s_140a0f310_34 *v4;
    void *v5, *v6;
    struct s_140a0f310_35 *v8;
    uint8_t v11, v27;
    uint64_t v14;
    struct s_140a0f310_36 *v15;
    float v22;
    uint128_t v23, v24, v25;
    bool v26, v29;
    int32_t v28, v30;
    uint128_t local_58;

    VCALL(a4, 4)(a4, &local_58);
    v1 = (struct s_140a0f310_32 *)a2->f0x10_64;
    if (v1->f0x30_16 == 0) {
        return 0;
    }
    v2 = (void *)v1 + 32;
    v3 = 0;
    do {
        v4 = (struct s_140a0f310_34 *)v2->f0x8_64;
        v5 = (void *)v4 + ((uint64_t)v3 << 6);
        v6 = v5 + 16;
        v7 = *(uint32_u *)(v5 + 44);
        if (v7 != 0) {
            v4 = (struct s_140a0f310_34 *)sub_140a0f4b0(v7);
            if (v4 != NULL) {
                if (v4->f0x1b9_8 == 0) {
                    v8 = (struct s_140a0f310_35 *)VCALL(a4, 15)(a4);
                    v9 = v8->f0x0_32;
                    v10 = v8->f0x4_32;
                    v11 = v9 == -1;
                    if (((v10 == 0xffff) | v11) == 0) {
                        v12 = v4->f0x138_32;
                        if (v12 == 0) {
                            return 0;
                        }
                        v13 = v12 - 1;
                        v14 = v4->f0x140_64;
                        v15 = (struct s_140a0f310_36 *)(v14 + ((uint64_t)(v13 & v10) << 4));
                        v16 = *(uint32_u *)v15;
                        if (v16 == -1) {
                            return 0;
                        }
                        v17 = *(uint32_u *)((void *)v15 + 4);
                        if (v17 == 0xffff) {
                            return 0;
                        }
                        v18 = v16;
                        v19 = v17;
                        do {
                            if (v18 == v9 && v19 == v10) {
                                return *(float_u *)(v5 + 36) > v15->f0xc_f32;
                            }
                            v15 = (struct s_140a0f310_36 *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v14 + 16) >> 4) & v13) << 4));
                            v20 = *(uint32_u *)v15;
                            if (v20 == -1) {
                                return 0;
                            }
                            v21 = *(uint32_u *)((void *)v15 + 4);
                            v18 = v20;
                            v19 = v21;
                        } while (v19 != 0xffff);
                        return 0;
                    }
                    v4 = (struct s_140a0f310_34 *)(((uint64_t)v8 & 0xffffffffffffff00) | v11);
                }
            }
        }
        v22 = *(float_u *)(v5 + 36);
        v23 = v_fsub32x4(*(uint128_t *)v6, local_58);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v22 * v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = v26;
        if (v26) {
            return v27;
        }
        v28 = v3 + 1;
        v29 = v28 >= v2->f0x10_16;
        v2 = v29 ? NULL : v2;
        v30 = v29 ? 0 : v28;
        v3 = v30;
    } while (v3 != 0 || v2 != NULL);
    return v27;
}
