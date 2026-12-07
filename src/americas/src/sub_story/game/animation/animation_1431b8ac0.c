#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8ac0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7ba0.h"

uint64_t sub_1431b8ac0(struct s_1431b8ac0_0 *a1, uint32_t a2, int8_t a3, struct s_1431b8ac0_3 *a4)
{
    uint32_t v1, v2, v4, v9, v11, v13, v15, v21, v23, v24;
    void *v3, *v5, *v10, *v12, *v16, *v18, *v25, *v26, *v27, *v28;
    uint64_t v6, v7, v8;
    struct s_1431b8ac0_32 *v14;
    int32_t v17;
    struct s_1431b8ac0_33 *v19;
    struct s_1431b8ac0_34 *v20;
    struct s_1431b8ac0_35 *v22;
    uint32_t local_44;
    uint8_t local_40[12];

    sub_1404294a0(a1, &local_44, a2, (uint8_t)a3);
    v1 = local_44;
    if (v1 != 0) {
        v2 = a4->f0x4_32;
        v3 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v2 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) = v1;
    }
    sub_140429570(a1, local_40, a2);
    v4 = *(uint32_u *)&local_40[8];
    if (v4 != 0) {
        v5 = *(ptr_u *)local_40;
        v6 = (uint64_t)v4 << 4;
        v7 = 0;
        do {
            v8 = (uint64_t)v5 + v7 + 8;
            if (*(uint32_u *)v8 != 0) {
                v9 = a4->f0x4_32;
                v10 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v9 + 1;
                *(uint32_u *)(v10 + ((uint64_t)v9 << 2)) = *(uint32_u *)v8;
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    v11 = a3;
    v12 = (void *)sub_1404298a0(a1->f0x48_64, a1->f0x60_64, v11);
    if (v12 != NULL) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(v12, 4))(v12)   >= 1) {
            v13 = 0;
            for (;;) {
                v14 = (struct s_1431b8ac0_32 *)VCALL(v12, 5)(v12, v13);
                if (v14 == NULL) goto continue_b14;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0x1b1e222)   == 0) goto continue_b14;
                if (v14->f0xc_32 != 0) {
                    v15 = a4->f0x4_32;
                    v16 = (void *)a4->f0x8_64;
                    a4->f0x4_32 = v15 + 1;
                    *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = v14->f0xc_32;
                }
            continue_b14:
                v17 = v13 + 1;
                if (v17 < ((int32_t (*)(FD_ANYARGS))VCALL(v12, 4))(v12)) {
                    v13 = v17;
                } else {
                    break;
                }
            }
        }
    }
    v18 = (void *)VCALL(a1, 1)(a1, 0x1a1aeeb8);
    if ((uint8_t)(uint64_t)v18 != 0) {
        v19 = (struct s_1431b8ac0_33 *)sub_1404295d0(a1, v11);
        v20 = (struct s_1431b8ac0_34 *)v19->f0x20_64;
        if (v20 == NULL) {
            v18 = (void *)v19;
        } else {
            v18 = (void *)VCALL(v20, 1)(v20, 0x1b1e222);
            if ((uint8_t)(uint64_t)v18 != 0) {
                if (v20->f0xc_32 != 0) {
                    v21 = a4->f0x4_32;
                    v18 = (void *)a4->f0x8_64;
                    a4->f0x4_32 = v21 + 1;
                    *(uint32_u *)(v18 + ((uint64_t)v21 << 2)) = v20->f0xc_32;
                }
            }
        }
        v22 = (struct s_1431b8ac0_35 *)v19->f0x18_64;
        if (v22 != NULL) {
            v18 = (void *)VCALL(v22, 1)(v22, 0x1b1e222);
            if ((uint8_t)(uint64_t)v18 != 0) {
                if (v22->f0xc_32 != 0) {
                    v23 = a4->f0x4_32;
                    v18 = (void *)a4->f0x8_64;
                    a4->f0x4_32 = v23 + 1;
                    *(uint32_u *)(v18 + ((uint64_t)v23 << 2)) = v22->f0xc_32;
                }
            }
        }
    }
    v24 = a4->f0x4_32;
    if (v24 >= 2) {
        v25 = (void *)a4->f0x8_64;
        sub_1417465d0(v25, v25 + ((uint64_t)v24 << 2), v24);
        v26 = (void *)a4->f0x8_64;
        v27 = v26 + ((uint64_t)a4->f0x4_32 << 2);
        v18 = (void *)sub_1431c7ba0(v26, v27);
        if (v18 != v27) {
            v28 = (void *)memmove(v18, v27, ((uint64_t)a4->f0x4_32 << 2) + a4->f0x8_64 - (uint64_t)v27);
            a4->f0x4_32 = a4->f0x4_32 - (uint32_t)(((uint64_t)v27 - (uint64_t)v18) >> 2);
            v18 = v28;
        }
    }
    return (uint64_t)v18;
}
