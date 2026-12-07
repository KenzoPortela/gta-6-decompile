#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558f170.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/peds/peds_140fcfca0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

void sub_14558f170(struct s_14558f170_0 *a1, struct s_14558f170_1 *a2, uint64_t a3, struct s_14558f170_3 *a4)
{
    uint64_t v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v24, v29;
    struct s_14558f170_1 *v2;
    bool v4;
    struct s_14558f170_32 *v6;
    uint32_t v14;
    int32_t v22, v23, v27, v28;
    void *v25, *v26, *v30, *v31;
    uint64_t local_48;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    v1 = 0;
    v2 = NULL;
    do {
        v3 = a2->f0x0_64;
        if (v3 == 0) {
            v4 = v2 == NULL;
            v5 = 8;
        } else {
            v6 = (struct s_14558f170_32 *)(v3 & 0xfffffffffffffff8);
            if (((uint8_t)v3 & 1) != 0) {
                v6 = (struct s_14558f170_32 *)v6->f0x0_64;
            }
            v7 = v6->f0x8_64;
            v8 = (uint32_t)v7 & 7;
            switch (v8) {
            case 0:
                v9 = v8 + 8;
                break;
            case 1:
                v10 = (v7 >> 3) & 0xfffffffffffffff;
                v9 = v10 + 8;
                break;
            case 2:
                v11 = v7 & 0x7ffffffffffffff8;
                v9 = v11 + 8;
                break;
            case 3:
                v12 = (uint32_t)v7 & 0xff8;
                v9 = v12 + 8;
                break;
            case 4:
                v13 = (uint32_t)v7 & 0xfff8;
                v9 = v13 + 8;
                break;
            case 5:
                v14 = ((uint32_t)v7 >> 3) & 0x1ff;
                if (v14 != 0) {
                    v9 = ((uint64_t)v14 << 3) + 24;
                } else {
                    v9 = a2->f0xc_32 * (uint64_t)a2->f0x10_32 + 40;
                }
                break;
            case 6:
                v15 = v7 >> 3;
                v9 = v15 + 8;
                break;
            case 7:
                local_48 = v1;
                v16 = sub_143e0a790(v7);
                v9 = v16 + 8;
                break;
            default:
                __unreachable();
            }
            v17 = a2->f0x0_64;
            v5 = (v9 + 7) & 0xfffffffffffffff8;
            if (((uint8_t)v17 & 2) != 0) {
                a2->f0x0_64 = v17 & 0xfffffffffffffff8;
                v18 = a1->f0x20_64 + (((((uint64_t)a2 - a1->f0x8_64) >> 12) & 0xffffffff) << 3);
                v19 = *(uint64_u *)v18;
                if (v19 == 0 || v19 > (uint64_t)a2) {
                    *(ptr_u *)v18 = a2;
                }
                v20 = *(uint64_u *)(a1->f0x0_64 + 0x3990);
                if (v20 != 0) {
                    local_48 = v1;
                    ((fn_t)v20)(a2, v19, 0x3c03, 0x7ffffffffffffff8);
                }
                if (v2 == NULL) goto continue_b4;
                v21 = (uint64_t)a2 - (uint64_t)v2;
                memset(v2, 0, v21);
                if (((uint8_t)v1 & (v21 < 64)) != 0) {
                    v1 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                    v2 = NULL;
                    goto continue_b4;
                }
                v22 = a4->f0x4_32;
                if ((uint32_t)v22 == a4->f0x0_32) {
                    v23 = v22 / 2;
                    ((void (*)(FD_ANYARGS))sub_143e1c210)(a4, (uint32_t)(((uint32_t)(v22 + 1) > 2 ? v23 : 1) + v22), 3, 0x7ffffffffffffff8);
                    v24 = a4->f0x4_32;
                } else {
                    v24 = (uint32_t)v22;
                }
                v25 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v24 + 1;
                if (v25 != NULL) {
                    v26 = v25 + ((int64_t)(int32_t)v24 << 4);
                    *(ptr_u *)v26 = v2;
                    *(ptr_u *)(v26 + 8) = a2;
                }
                v1 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                v2 = NULL;
                goto continue_b4;
            }
            v4 = v2 == NULL;
        }
        v2 = v4 ? a2 : v2;
    continue_b4:
        a2 = (void *)a2 + v5;
    } while ((uint64_t)a2 < a3);
    if (v2 == NULL) {
        return;
    }
    memset(v2, 0, a3 - (uint64_t)v2);
    v27 = a4->f0x4_32;
    if ((uint32_t)v27 == a4->f0x0_32) {
        v28 = v27 / 2;
        sub_143e1c210(a4, (uint32_t)(((uint32_t)(v27 + 1) > 2 ? v28 : 1) + v27));
        v29 = a4->f0x4_32;
    } else {
        v29 = (uint32_t)v27;
    }
    v30 = (void *)a4->f0x8_64;
    a4->f0x4_32 = v29 + 1;
    if (v30 != NULL) {
        v31 = v30 + ((int64_t)(int32_t)v29 << 4);
        *(ptr_u *)v31 = v2;
        *(uint64_u *)(v31 + 8) = a3;
    }
    return;
}
