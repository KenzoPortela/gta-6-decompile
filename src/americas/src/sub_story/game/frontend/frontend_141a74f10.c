#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a74f10.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

int32_t sub_141a74f10(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v3, v6;
    uint64_t v2, v5, v11, v12, v18;
    void *v4, *v8, *v14, *v19, *v20;
    uint128_t v7;
    struct s_141a74f10_32 *v9;
    uint32_t v10, v21;
    int64_t v13, v16, v17;
    struct s_141a74f10_33 *v15;
    struct class_14663bde0 *v22;
    uint64_t local_30;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a2;
    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        return 0;
    }
    if (a4 != 0) {
        v3 = 0;
        v4 = a2 + 1;
        for (;;) {
            if ((uint8_t)(v2 - 48) < 10) {
                v5 = v2;
                v3 = 1;
            } else {
                v5 = (uint8_t)v2;
                if ((uint8_t)v2 > 42) {
                    if (((uint8_t)v2 != 45 && (uint8_t)v2 != 43) || (v3 & 1) != 0) break;
                    v3 = 0;
                } else {
                    if ((uint8_t)v2 == 9) goto continue_b29;
                    if ((uint8_t)v2 != 32) break;
                }
            }
        continue_b29:
            v6 = *(uint8_t *)v4;
            if (v6 == 0) {
                local_30 = 0;
                v7 = sub_140d415c0(a2, &local_30);
                v8 = (void *)local_30;
                if (v8 == a2 || *(uint8_t *)v8 != 0) {
                    return 0;
                }
                *(uint32_u *)a3 = (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)v7)) - 1;
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
            v2 = (v5 & 0xffffffffffffff00) | v6;
            v4 = v4 + 1;
        }
    }
    sub_140d074e0(&local_30, a2);
    v9 = *(ptr_u *)a1;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = local_30 & 0xfffffffffffffffc;
        v12 = sub_1454c8ab0(v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff);
        v13 = v12 & v9->f0x8_64;
        v14 = (void *)v9 + (v13 << 5);
        v15 = v14 + 16;
        if (v15->f0x0_64 == -2) {
            v10 = 0;
        } else if (*(uint64_u *)(v14 + 24) != (uint64_t)v13) {
            v10 = 0;
        } else {
            v16 = v13;
            v17 = v13;
            for (;;) {
                if (v16 == v13) {
                    if ((uint32_t)sub_140b83810((v15->f0x10_64 & 0xfffffffffffffffc) + 12, (local_30 & 0xfffffffffffffffc) + 12) == 0) break;
                }
                v17 = v15->f0x0_64;
                if (v17 == -1) {
                    v10 = 0;
                    goto L_b20;
                }
                v18 = *(uint64_u *)a1 + (v17 << 5);
                v16 = *(uint64_u *)(v18 + 24);
                v15 = (struct s_141a74f10_33 *)(v18 + 16);
            }
            v10 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v17 > -1);
            if (a3 != NULL && v17 >= 0) {
                *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)a1 + (v17 << 5) + 40);
                v10 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b20:
    v19 = (void *)(local_30 & 0xfffffffffffffffc);
    v20 = v19 + 8;
    v21 = atomic_add32((uint64_t)v20, 0xffffffff);
    if (v21 != 1) {
        return v10;
    }
    v22 = *(ptr_u *)&g_14abcc310;
    v22->vt->vf12__purecall(v22, v19);
    return v10;
}
