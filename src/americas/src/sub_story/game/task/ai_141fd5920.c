#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd5920.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int32_t class_146376aa0__vf8(uint64_t a1, uint64_t a2, struct s_141fd5920_2 *a3)
{
    struct s_141fd5920_32 *v1;
    struct s_141fd5920_33 *v2;
    uint32_t v3, v4, v8, v10, v11, v16, v22, v24, v28, v30;
    uint64_t v5, v13, v17, v23, v29;
    void *v6, *v7, *v12, *v14, *v19, *v21, *v25, *v26, *v27, *v31;
    struct s_141fd5920_34 *v9;
    struct s_141fd5920_35 *v15;
    struct s_141fd5920_36 *v18;
    struct s_141fd5920_38 *v20;
    int32_t v32, v34;
    bool v33;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_141fd5920_32 *)a3->f0x10_64;
    local_68 = a2;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_16 == 0) {
        return 0;
    }
    local_60 = local_68 + 16;
    v2 = (void *)v1 + 32;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2->f0x8_64 + ((uint64_t)v3 << 6);
        v6 = (void *)(v5 + 40);
        v7 = (void *)(v5 + 48);
        if (*(uint32_u *)v6 <= *(uint32_u *)v7) goto continue_b4;
        v8 = *(uint32_u *)(v5 + 44);
        if (v8 == 0) goto continue_b4;
        v9 = (struct s_141fd5920_34 *)sub_140a0f4b0(v8);
        if (v9 == NULL || v9->f0x1b9_8 != 0) goto continue_b4;
        v10 = *(uint32_u *)v6 - *(uint32_u *)v7;
        v11 = v9->f0x138_32;
        v12 = (void *)v9->f0x140_64;
        if (v11 == 0) {
            v13 = 0;
        } else {
            v14 = v12 + 4;
            v13 = 0;
            while (*(uint32_u *)(v14 - 4) == -1 || *(uint32_u *)v14 == 0xffff) {
                v13 = v13 + 1;
                if (v11 == v13) goto continue_b4;
                v14 = v14 + 16;
            }
        }
        if ((uint32_t)v13 == v11) goto continue_b4;
        local_70 = (uint64_t)v2;
        v15 = v12 + ((uint64_t)(uint32_t)v13 << 4);
        do {
            if (!(v15->f0xc_f32 > v9->f0x24_f32)) {
                v16 = v15->f0x0_32;
                if (v16 != -1) {
                    v17 = v15->f0x4_64;
                    local_78 = v10;
                    local_74 = v4;
                    if ((uint32_t)v17 == 0xffff) {
                        v10 = local_78;
                        v4 = local_74;
                        v2 = (struct s_141fd5920_33 *)local_70;
                    } else {
                        v18 = (struct s_141fd5920_36 *)sub_144f0eb80(v16, 0);
                        if (v18 == NULL) {
                            v10 = local_78;
                            v4 = local_74;
                            v2 = (struct s_141fd5920_33 *)local_70;
                        } else if ((uint32_t)v17 >= v18->f0xc4_32) {
                            v10 = local_78;
                            v4 = local_74;
                            v2 = (struct s_141fd5920_33 *)local_70;
                        } else {
                            sub_1450deea0(v18, (uint32_t)v17, &local_58);
                            v19 = *(ptr_u *)(*(uint64_u *)(v18->f0x98_64 + 16) + (((uint32_t)v17 / 372) << 4));
                            if (v19 == NULL) {
                                v10 = local_78;
                                v4 = local_74;
                                v2 = (struct s_141fd5920_33 *)local_70;
                            } else {
                                v20 = (struct s_141fd5920_38 *)local_68;
                                v21 = (void *)local_60;
                                v2 = (struct s_141fd5920_33 *)local_70;
                                v22 = v20->f0x4_32;
                                v23 = (uint64_t)((uint32_t)v17 % 372) * 44;
                                v4 = local_74 + 1;
                                v24 = v22 + 1;
                                v20->f0x4_32 = v24;
                                v25 = v21 + (uint64_t)v22 * 48;
                                *(uint128_t *)v25 = local_58;
                                *(uint32_u *)(v25 + 16) = v16;
                                *(uint64_u *)(v25 + 20) = v17;
                                v26 = v19 + v23;
                                v27 = v26 + 24;
                                *(uint8_t *)(v25 + 32) = (uint8_t)(*(uint32_u *)v27 >> 9) & 1;
                                *(uint8_t *)(v25 + 33) = *(uint8_t *)(v26 + 8) >> 7;
                                *(uint8_t *)(v25 + 34) = (uint8_t)(*(uint32_u *)v27 >> 10) & 1;
                                *(uint32_u *)(v25 + 28) = 0x3f800000;
                                if (v24 == v20->f0x0_32) {
                                    return v4;
                                }
                                v28 = local_78;
                                if (v28 == 1) goto continue_b4;
                                v10 = v28 - 1;
                            }
                        }
                    }
                }
            }
            if ((uint32_t)v13 == v11) {
                v29 = v11;
                v30 = v11;
                goto continue_b23;
            }
            v30 = (uint32_t)v13 + 1;
            for (;;) {
                if (v30 >= v11) {
                    if (v30 == v11) {
                        v29 = v11;
                        v30 = v11;
                        break;
                    }
                } else {
                    v29 = v30;
                    v31 = v12 + (v29 << 4);
                    if (*(uint32_u *)v31 != -1 && *(uint32_u *)(v31 + 4) != 0xffff) break;
                }
                v30 = v30 + 1;
            }
        continue_b23:
            v15 = v12 + (v29 << 4);
            v13 = v30;
        } while ((uint64_t)v15 != ((uint64_t)v9->f0x138_32 << 4) + v9->f0x140_64);
    continue_b4:
        v32 = v3 + 1;
        v33 = v32 >= v2->f0x10_16;
        v2 = v33 ? NULL : v2;
        v34 = v33 ? 0 : v32;
        v3 = v34;
    } while (v3 != 0 || v2 != NULL);
    return v4;
}
