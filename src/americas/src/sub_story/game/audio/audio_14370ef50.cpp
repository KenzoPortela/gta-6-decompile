#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370ef50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/audio/audio_14370eee0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int8_t class_1464fd6d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v8, v14, v21, v25;
    struct s_14370ef50_32 *v2;
    uint32_t v3, v7, v10, v11, v20, v23, v24, v27, v28;
    struct s_145454950_0 *v4;
    void *v5, *v6, *v12, *v29;
    struct s_14370ef50_33 *v9;
    struct s_14370ef50_34 *v13;
    uint128_t v15, v17, v18, v19;
    float v16;
    struct s_14370ef50_35 *v22;
    struct s_14370ef50_36 *v26;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[24];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14370ef50_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v3) == 0) {
        return 0;
    }
    v4 = (struct s_145454950_0 *)sub_144f20050(v3);
    if (v4 == NULL) {
        return 0;
    }
    sub_145454950(v4, ((struct s_140cac2c0_32 *)(local_70)));
    v5 = *(ptr_u *)&local_70[8];
    v6 = *(ptr_u *)&local_70[16];
    if (v5 == v6) {
        return 0;
    }
    do {
        v7 = *(uint32_u *)v5;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_14370f03e;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_14370f03e;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_14370f03e;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_14370f03e;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_14370f03e;
        *(ptr_u *)local_70 = v5;
        v13 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
        do {
            if (v13->f0x30_8 == 3) {
                v14 = sub_1400825f0(v13);
                if ((uint8_t)v14 != 0) {
                    if (this->f0x18_8 == 1) {
                        v14 = sub_1408087c0(v13->f0xa0_32, v13->f0xa4_32, v2->f0xa0_32, v2->f0xa4_32, 0);
                        if ((uint8_t)v14 == 0) goto L_b21;
                    }
                    if (this->f0x19_8 == 1) {
                        local_a8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                        sub_144dc3790(&local_a8, &local_88);
                        local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_b8, &local_98);
                        v15 = v_fsub32x4(v_shuffle32x4(0, local_88, 0, 1, 6, 7), v_shuffle32x4(0, local_98, 0, 1, 6, 7));
                        v16 = this->f0x1c_f32;
                        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = (uint128_t)as_u32(v16 * v16);
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b21;
                    }
                    return (uint64_t)v13 == v1;
                }
            }
        L_b21:
            v5 = ((char *)(v5)) + 4;
            for (;;) {
                if (v5 == v6) {
                    return 0;
                }
                v20 = *(uint32_u *)v5;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 != 0x1ffff) {
                    v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                    if (v22 != NULL) {
                        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                            v24 = v22->f0x30_32;
                            if ((v23 & v24) != v24) {
                                v25 = 0;
                                goto continue_b29;
                            }
                            v25 = v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64;
                            goto continue_b29;
                        }
                    }
                }
                v25 = 0;
            continue_b29:
                if (v25 == 0) {
                    v5 = ((char *)(v5)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v21 == 0x1ffff) {
                return 0;
            }
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                return 0;
            }
            v27 = *(uint32_u *)(v26->f0x28_64 + (v21 << 2));
            if (((v27 >> 17) & 0x3ff) != v20 >> 22) {
                return 0;
            }
            v28 = v26->f0x30_32;
            if ((v27 & v28) != v28) {
                return 0;
            }
            v29 = (void *)v26->f0x0_64;
            v13 = ((struct s_1400016d0_33 *)(((char *)(v29)) + v26->f0x8_32 * (uint32_t)v21));
        } while (v29 != NULL);
        return 0;
    continue_14370f03e:
        v5 = ((char *)(v5)) + 4;
    } while (v5 != v6);
    return 0;
}
