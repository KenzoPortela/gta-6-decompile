#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f6270.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"

int8_t sub_1454f6270(struct s_1454f6270_0 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v20, v21, v22, v30, v32;
    void *v7, *v11, *v19;
    uint128_t v8, v12;
    struct s_1454f6270_33 *v17;
    uint64_t v23, v25, v27, v29, v31;
    struct s_1454f6270_34 *v24;
    struct s_140047dc0_0 *v26;
    uint8_t v28;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;

    local_50 = a2;
    if (a3 < 1) {
        local_5c = 0;
        return (uint8_t)local_5c & 1;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        local_5c = 0;
        return (uint8_t)local_5c & 1;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1454f6311;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    local_5c = 0;
                    return (uint8_t)local_5c & 1;
                }
                v17 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    local_5c = 0;
                    return (uint8_t)local_5c & 1;
                }
                v18 = v17->f0x18_32;
                v19 = (void *)v17->f0x20_64;
                v20 = v18 << 4;
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v21 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf)))) break;
                        v22 = v21 + 1;
                        if (v20 == v22) {
                            v21 = v20;
                            break;
                        }
                        v21 = v22;
                    }
                }
                local_58 = a4;
                v23 = (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf) * 80;
                if (v23 == (uint64_t)(v18 & 0xfffffff) * 1296) {
                    local_5c = 0;
                    return (uint8_t)local_5c & 1;
                }
                local_5c = 0;
                v24 = v19 + (v23 + 16);
                do {
                    if (v24->f0x10_32 != 0) {
                        v25 = 0;
                        do {
                            v26 = *(ptr_u *)(local_50 + (v25 << 3));
                            if (v26 == NULL) goto continue_b20;
                            v27 = sub_14002cac0(v26, &local_48, v24->f0x10_32);
                            if (local_48 != 1) goto continue_b20;
                            v28 = v24->f0x49_8;
                            local_5c = (v27 & 0xffffffffffffff00) | 1;
                            if (v28 == 1) {
                                v29 = local_58;
                                *(uint8_t *)v29 = 1;
                                local_5c = (v29 & 0xffffffffffffff00) | 1;
                                goto L_b24;
                            }
                        continue_b20:
                            v25 = v25 + 1;
                        } while ((uint32_t)a3 != v25);
                    }
                L_b24:
                    if (v21 == v20) {
                        v30 = v20;
                        goto continue_b29;
                    }
                    v30 = v21 + 1;
                    for (;;) {
                        if (v30 >= v20) {
                            if (v30 == v20) {
                                v30 = v20;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 1296 + (v30 & 0xf)))) break;
                        v30 = v30 + 1;
                    }
                continue_b29:
                    v31 = (v30 & 0xf) * 80 + ((uint64_t)(v30 >> 4) * 1296 + (uint64_t)v19);
                    v24 = (struct s_1454f6270_34 *)(v31 + 16);
                    v21 = v30;
                } while (v31 != (uint64_t)(v17->f0x18_32 & 0xfffffff) * 1296 + v17->f0x20_64);
                return (uint8_t)local_5c & 1;
            continue_1454f6311:
                v32 = (v14 - 1) & v14;
                v14 = v32;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    local_5c = 0;
    return (uint8_t)local_5c & 1;
}
