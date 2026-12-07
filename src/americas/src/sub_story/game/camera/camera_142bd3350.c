#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd3350.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/animation/animation_142ba5a90.h"
#include "americas/src/sub_story/game/camera/camera_142bd2960.h"

int32_t sub_142bd3350(struct s_142bd3350_0 *a1, uint32_t a2)
{
    struct s_142bd3350_32 *v1;
    uint32_t v2, v10, v12, v14, v15, v18, v19, v20, v21, v25, v26, v27;
    struct s_142bd2960_0 *v3;
    uint64_t v4, v5, v7, v8, v22, v24, v28, v30;
    struct s_142bd3350_33 *v6;
    struct s_142bd3350_34 *v9;
    void *v11, *v16, *v23, *v29;
    uint128_t v13, v17;
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[17];

    local_54 = a2;
    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142bd2960_0 *)a1->f0x10_64;
    v4 = v1->f0xa0_64;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    do {
        v6 = (struct s_142bd3350_33 *)a1->f0x8_64;
        v7 = v6->f0x0_64;
        v8 = v6->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(local_50, a2, v4);
        } else {
            ((fn_t)v8)(local_50, v7, a2, v4);
        }
        if (*(uint8_t *)local_50 != 1) goto continue_142bd33be;
        v9 = (struct s_142bd3350_34 *)sub_142bd2960(v3, a1->f0x18_64, *(uint8_t *)a1->f0x20_64);
        v10 = v9->f0x0_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x8_64;
            v12 = v10 - 1;
            v13 = (uint8_t)a2 & 0x7f;
            v14 = a2 >> 7;
            for (;;) {
                v15 = v14 & v12;
                v16 = v11 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != a2) goto continue_142bd3436;
                        if ((v20 | (v15 << 4)) == -1) goto break_b21;
                        sub_142ba5a90(v9, local_48, &local_54);
                        v21 = *(uint32_u *)&local_48[12];
                        if (*(uint8_t *)&local_48[16] == 0) {
                            v22 = v21 >> 4;
                            v23 = *(ptr_u *)local_48;
                            v24 = v21 & 0xf;
                        } else {
                            v23 = *(ptr_u *)local_48;
                            v24 = v21 & 0xf;
                            v22 = v21 >> 4;
                            *(uint32_u *)(v23 + v22 * 144 + (v24 << 3) + 16) = a2;
                        }
                        if (*(uint32_u *)(v23 + v22 * 144 + (v24 << 3) + 20) == 17) goto break_b21;
                        return 0;
                    continue_142bd3436:
                        v25 = (v19 - 1) & v19;
                        v19 = v25;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b21:
        v26 = *(uint32_u *)&local_50[4];
        sub_142ba5a90(v9, local_48, &local_54);
        v27 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 0) {
            v28 = v27 >> 4;
            v29 = *(ptr_u *)local_48;
            v30 = v27 & 0xf;
        } else {
            v29 = *(ptr_u *)local_48;
            v30 = v27 & 0xf;
            v28 = v27 >> 4;
            *(uint32_u *)(v29 + v28 * 144 + (v30 << 3) + 16) = a2;
        }
        *(uint32_u *)(v29 + v28 * 144 + (v30 << 3) + 20) = v26;
        return 0;
    continue_142bd33be:
        v4 = v4 + 40;
        v5 = v5 - 40;
    } while (v5 != 0);
    return 0;
}
