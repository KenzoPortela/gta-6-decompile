#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaee70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"

void class_146370a90::vf5(struct s_144eaee70_1 *a2, struct s_144eaee70_2 *a3)
{
    struct s_144eaee70_32 *v1;
    uint8_t v2;
    struct s_144eaee70_33 *v3, *v4, *v7;
    uint32_t v5, v8, v11, v14, v15, v20, v23, v32, v35;
    int32_t v6, v10, v18, v21, v29, v45, v47;
    uint64_t v9, v12, v16, v17, v24, v25, v28, v30, v31, v34, v36, v40;
    struct s_144eaee70_37 *v13;
    struct s_144eaee70_34 *v19, *v26;
    void *v22, *v27, *v44;
    struct s_144eaee70_36 *v33;
    float v37, v39;
    uint128_t v38, v41, v42, v43;
    bool v46;
    uint8_t local_1a8[80];
    uint8_t local_158[276];

    v1 = (struct s_144eaee70_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_158[272] = 0;
    if (v1->f0x30_16 == 0) {
        return;
    }
    v2 = this->f0x42_8;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
    *(ptr_u *)&local_1a8[64] = v1;
    if (v2 == 0) {
        v4 = v3;
        v5 = 0;
        do {
            v6 = v5 + 1;
            *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v5 << 6) + 48) = 0;
            if (v6 < v4->f0x10_16) {
                v5 = v6;
            } else {
                v5 = 0;
                v4 = NULL;
            }
        } while (v5 != 0 || v4 != NULL);
    } else {
        v7 = v3;
        v8 = 0;
        do {
            v9 = v7->f0x8_64 + ((uint64_t)v8 << 6);
            *(uint32_u *)(v9 + 48) = 0;
            v10 = *(uint32_u *)&local_158[272];
            if (v10 != 32) {
                v11 = *(uint32_u *)(v9 + 32);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15)) {
                            v16 = v13->f0x0_64;
                            if (v16 != 0) {
                                v17 = (uint32_t)v12 * v13->f0x8_32;
                                *(uint32_u *)&local_158[272] = v10 + 1;
                                *(uint64_u *)(local_1a8 + ((int64_t)v10 << 3) + 96) = v16 + v17;
                            }
                        }
                    }
                }
            }
            v18 = v8 + 1;
            if (v18 < v7->f0x10_16) {
                v8 = v18;
            } else {
                v8 = 0;
                v7 = NULL;
            }
        } while (v8 != 0 || v7 != NULL);
    }
    v19 = (struct s_144eaee70_34 *)a2->f0x0_64;
    *(ptr_u *)&local_1a8[72] = v3;
    if (v19 != NULL) {
        v20 = v19->f0x9000_32;
        if (v20 == 0) {
            return;
        }
        v21 = v20;
    } else {
        v21 = 96;
    }
    v22 = (void *)sub_144d9c140(16, (int64_t)v21 << 4);
    v23 = 0;
    v24 = 0;
    do {
        v25 = (int32_t)v23;
        v26 = (struct s_144eaee70_34 *)a2->f0x0_64;
        v27 = (void *)(v26 != NULL ? (uint64_t)v23 * 288 + (uint64_t)v26 : v25 * 272 + a2->f0x8_64);
        v28 = *(uint64_u *)(*(uint64_u *)v27 + 16);
        if (v28 != (uint64_t)class_146661690__vf2) {
            if (v28 != (uint64_t)class_146661740__vf2) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v28))(v27, v25)   == 0) goto continue_b25;
            } else {
                sub_144eae690(((struct s_14013ca70_0 *)(((char *)(v27)) + 208)));
                if ((*(uint64_u *)(((char *)(v27)) + 264) | *(uint64_u *)(((char *)(v27)) + 272)) == 0) goto continue_b25;
            }
        } else if ((*(uint8_t *)(((char *)(v27)) + 84) & 1) == 0) goto continue_b25;
        if (this->f0x40_8 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 7))(v27)   != 0) goto continue_b25;
        }
        if (this->f0x41_8 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 8))(v27)   != 0) goto continue_b25;
        }
        if ((~*(uint32_u *)(((char *)(v27)) + 64) & this->f0x8_32) != 0 || (~*(uint32_u *)(((char *)(v27)) + 68) & this->f0xc_32) != 0) goto continue_b25;
        if (this->f0x42_8 == 1) {
            v29 = *(uint32_u *)&local_158[272];
            *(uint64_u *)&local_1a8[48] = v29;
            if (v29 >= 1) {
                *(uint64_u *)&local_1a8[40] = 0;
                do {
                    *(uint64_u *)&local_1a8[56] = *(uint64_u *)(local_1a8 + (*(uint64_u *)&local_1a8[40] << 3) + 96);
                    v30 = VCALL(v27, 18)(v27);
                    if (*(uint64_u *)&local_1a8[56] == v30) goto L_b24;
                    v31 = *(uint64_u *)&local_1a8[40] + 1;
                    *(uint64_u *)&local_1a8[40] = v31;
                } while (*(uint64_u *)&local_1a8[48] != v31);
            }
            if (*(uint32_u *)&local_1a8[48] != 0) goto continue_b25;
        }
    L_b24:
        VCALL(v27, 4)(v27, local_158);
        *(uint128_t *)(((char *)(v22)) + ((uint32_t)(uint16_t)v24 << 4)) = *(uint128_t *)local_158;
        v24 = (uint32_t)(v24 + 1);
    continue_b25:
        v32 = v23 + 1;
        v23 = v32;
    } while (v23 != (uint32_t)v21);
    v33 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_1a8[72]));
    if (*(uint16_u *)(*(uint64_u *)&local_1a8[64] + 48) != 0) {
        if ((uint16_t)v24 != 0) {
            v34 = (uint32_t)(uint16_t)v24 << 4;
            v35 = 0;
            do {
                v36 = v33->f0x8_64 + ((uint64_t)v35 << 6);
                v37 = *(float_u *)(v36 + 36);
                v38 = *(uint128_t *)(v36 + 16);
                v39 = v37 * v37;
                v40 = 0;
                do {
                    v41 = v_fsub32x4(v38, *(uint128_u *)(((char *)(v22)) + v40));
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    if (v39 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
                        v44 = (void *)(v36 + 48);
                        *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
                    }
                    v40 = v40 + 16;
                } while (v34 != v40);
                v45 = v35 + 1;
                v46 = v45 >= v33->f0x10_16;
                v33 = v46 ? NULL : v33;
                v47 = v46 ? 0 : v45;
                v35 = v47;
            } while (v35 != 0 || v33 != NULL);
        }
    }
    if ((uint16_t)v21 != 0 && v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    return;
}
