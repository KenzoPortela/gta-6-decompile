#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144413810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_144413780.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int32_t class_14660d1f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144413810_32 *v1;
    uint32_t v2, v6, v9, v10, v18, v27, v30, v31, v34, v35;
    struct s_145454950_0 *v3;
    void *v4, *v11, *v36;
    uint64_t v5, v7, v23, v24, v25, v26, v28, v32;
    struct s_144413810_33 *v8;
    float v12, v14;
    struct s_144413810_34 *v13;
    uint128_t v15, v16, v17;
    struct s_144413810_35 *v19;
    struct s_144413810_36 *v20;
    int32_t v21;
    struct s_144413810_37 *v22;
    struct s_144413810_38 *v29;
    struct s_144413810_39 *v33;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];

    v1 = (struct s_144413810_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    local_f0 = (uint64_t)v1;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_a0)));
    v4 = *(ptr_u *)&local_a0[8];
    v5 = *(uint64_u *)&local_a0[16];
    if ((uint64_t)v4 == v5) {
        return 0;
    }
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_1444138f2;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_1444138f2;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_1444138f2;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_1444138f2;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_1444138f2;
        *(ptr_u *)local_a0 = v4;
        v12 = this->f0x10_f32;
        v13 = ((struct s_140001440_32 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
        v14 = v12 * v12;
        *(uint64_u *)local_f8 = f32_to_i64_trunc(this->f0x14_f32 * 1000.0f);
        do {
            if (v12 > 0.0f) {
                local_d8 = *(uint128_t *)(local_f0 + 112);
                sub_144dc3790(&local_d8, &local_b8);
                local_e8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                sub_144dc3790(&local_e8, &local_c8);
                v15 = v_fsub32x4(local_b8, local_c8);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v14) {
                    return 0;
                }
            }
            v18 = v13->f0x9c_32;
            v19 = (struct s_144413810_35 *)sub_1451e6790(v18);
            if (v19 != NULL) {
                v20 = (struct s_144413810_36 *)v19->f0x10_64;
                if (v20 != NULL) {
                    v21 = v20->f0x370_32;
                    if (v21 >= 1) {
                        v22 = (struct s_144413810_37 *)sub_1451e6790(v18);
                        v23 = (int64_t)v21 * 88;
                        v24 = 0;
                        do {
                            if (v22 == NULL) goto continue_144413a4c;
                            v25 = v22->f0x10_64 + v24;
                            if ((uint32_t)sub_1452f70d0(*(uint32_u *)(v25 + 24), *(uint32_u *)(v25 + 28), 0, 0) != 2) goto continue_144413a4c;
                            v26 = sub_144dc06c0(*(uint32_u *)(v25 + 48));
                            if ((uint32_t)v26 <= *(uint32_u *)local_f8) {
                                return (v5 & 0xffffffffffffff00) | 1;
                            }
                        continue_144413a4c:
                            v24 = v24 + 88;
                        } while (v23 != v24);
                    }
                }
            }
            v4 = ((char *)(v4)) + 4;
            for (;;) {
                if ((uint64_t)v4 == v5) {
                    return 0;
                }
                v27 = *(uint32_u *)v4;
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 != 0x1ffff) {
                    v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                        if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                            v31 = v29->f0x30_32;
                            if ((v30 & v31) != v31) {
                                v32 = 0;
                                goto continue_b31;
                            }
                            v32 = v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64;
                            goto continue_b31;
                        }
                    }
                }
                v32 = 0;
            continue_b31:
                if (v32 == 0) {
                    v4 = ((char *)(v4)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v28 == 0x1ffff) {
                return 0;
            }
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
            if (v33 == NULL) {
                return 0;
            }
            v34 = *(uint32_u *)(v33->f0x28_64 + (v28 << 2));
            if (((v34 >> 17) & 0x3ff) != v27 >> 22) {
                return 0;
            }
            v35 = v33->f0x30_32;
            if ((v34 & v35) != v35) {
                return 0;
            }
            v36 = (void *)v33->f0x0_64;
            v13 = ((struct s_140001440_32 *)(((char *)(v36)) + v33->f0x8_32 * (uint32_t)v28));
        } while (v36 != NULL);
        break;
    continue_1444138f2:
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != v5);
    return 0;
}
