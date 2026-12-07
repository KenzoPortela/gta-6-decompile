#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1455c5040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

int8_t class_146535450::vf26(struct s_1401936f0_32 *a2)
{
    struct s_1455c5040_34 *v1;
    uint64_t v2, v16, v19, v20, v24, v25;
    uint32_t v3, v7, v12, v17, v23, v27, v28;
    int32_t v4;
    int64_t v5, v8;
    struct s_1455c5040_36 *v6;
    struct s_1455c5040_37 *v9;
    uint8_t v10, v11, v21, v29;
    struct s_1455c5040_39 *v13;
    struct s_1455c5040_38 *v14;
    struct s_1455c5040_32 *v15;
    void *v18, *v22;
    struct s_1455c5040_33 *v26;

    if (this->f0x16c_f32 >= 0.0f) {
        sub_145464ab0(a2);
        v1 = (struct s_1455c5040_34 *)a2->f0x30_64;
        if (v1 != NULL) {
            v2 = (int32_t)a2->f0x4_32;
            v3 = a2->f0x8_32;
            for (;;) {
                if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)a2)) + (v2 << 3) + 32) + 342) == 1) {
                    v4 = a2->f0xc_32;
                    if ((int32_t)v3 < v4) {
                        v5 = (int32_t)v3;
                        v6 = (struct s_1455c5040_36 *)a2->f0x38_64;
                        v7 = v3 + 1;
                        do {
                            v8 = v5 + 1;
                            v6->f0xc_f32 = f32_min_x86(this->f0x16c_f32, v6->f0xc_f32);
                            a2->f0x8_32 = v7;
                            if (v8 < v4) {
                                v9 = (struct s_1455c5040_37 *)sub_145165400();
                                v6 = (struct s_1455c5040_36 *)(*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 114) * v9->f0x14_32 + v9->f0x8_64);
                                a2->f0x38_64 = (uint64_t)v6;
                            }
                            v5 = v8;
                            v7 = v7 + 1;
                        } while (v5 < v4);
                        v1 = (struct s_1455c5040_34 *)a2->f0x30_64;
                        if (v1 == NULL) break;
                    }
                }
                v1 = (struct s_1455c5040_34 *)v1->f0x20_64;
                a2->f0x30_64 = (uint64_t)v1;
                if (v1 == NULL) break;
                a2->f0x8_32 = 0;
                v10 = v1->f0x8b_8;
                a2->f0xc_32 = v10;
                if (v10 == 0) {
                    v11 = a2->f0x10_8;
                    v3 = 1;
                    for (;;) {
                        v12 = v1->f0x8b_8;
                        if (v3 < v12) break;
                        v1 = (struct s_1455c5040_34 *)v1->f0x20_64;
                        if (v1 == NULL || (v11 & 1) == 0) goto continue_b35;
                        while (v1->f0x8b_8 == 0 || v1->f0x4c_8 == 1) {
                            v1 = (struct s_1455c5040_34 *)v1->f0x20_64;
                            if (v1 == NULL) break;
                        }
                    continue_b35:
                        if (v1 == NULL) {
                            a2->f0x8_32 = v10;
                            a2->f0x30_64 = 0;
                            goto break_b1;
                        }
                        v3 = 0;
                    }
                    a2->f0x8_32 = v3;
                    v13 = (struct s_1455c5040_39 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 1) + 112) * v13->f0x14_32 + v13->f0x8_64;
                    a2->f0xc_32 = v12;
                    a2->f0x30_64 = (uint64_t)v1;
                } else {
                    v14 = (struct s_1455c5040_38 *)sub_145165400();
                    a2->f0x38_64 = v1->f0x70_16 * v14->f0x14_32 + v14->f0x8_64;
                    v3 = 0;
                }
            }
        }
    }
break_b1:
    v15 = ((struct s_1402956d0_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    v16 = v15->f0x48_64;
    if (((v16 == 0) | ((v15->f0x154_8 & 1) == 0)) != 0) {
        return 0 & 1;
    }
    v17 = this->f0x14c_32;
    if (v17 == 0) {
        return 0 & 1;
    }
    v18 = (void *)this->f0x150_64;
    v19 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
    v20 = 0;
    v21 = 0;
    for (;;) {
        v22 = ((char *)(v18)) + v20;
        v23 = *(uint32_u *)v22;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) {
            v25 = 0;
        } else {
            v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                v25 = 0;
            } else {
                v27 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                v28 = v26->f0x30_32;
                v25 = (((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v28) ^ v28)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64;
            }
        }
        if (v16 == v25) {
            v29 = *(uint8_t *)(((char *)(v22)) + 8);
            if (v29 == 2 || v29 == 4) {
                v21 = 1;
            }
        }
        v20 = v20 + 12;
        if (v19 == v20) {
            return v21 & 1;
        }
    }
}
