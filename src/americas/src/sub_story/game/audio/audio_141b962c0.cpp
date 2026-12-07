#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b962c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/game/audio/audio_1411d30e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96590.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_14619a890::vf7(struct s_140231120_60 *a2)
{
    sub_141b962e0(((struct s_1416c3380_0 *)(*(uint64_u *)&g_149e24dc0)), a2->f0x140_32, this->f0x8_32); return;
}

void sub_141b962e0(struct s_141b962e0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v11, *v14, *v18, *v24, *v29, *v34, *v35, *v38;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v23, v27, v28, v36;
    uint128_t v8, v12;
    uint64_t v19, v20, v21, v22, v25, v26, v30, v31, v32, v33, v37;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a3;
    if (a1->f0x30_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1->f0x8_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != a3) goto continue_141b96505;
                    if ((v16 | (v10 << 4)) == -1) goto break_b10;
                    sub_141b96590(a1, ((struct s_1400155c0_1 *)(local_40)), &local_44);
                    v17 = *(uint32_u *)&local_40[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 0), 0)) {
                        v18 = *(ptr_u *)local_40;
                        v19 = v17 & 0xf;
                        v20 = v17 >> 4;
                        v21 = v20 * 400 + (uint64_t)v18 + v19 * 24;
                        *(uint32_u *)(v21 + 16) = a3;
                        *(uint128_u *)(v21 + 24) = 0;
                    } else {
                        v20 = v17 >> 4;
                        v18 = *(ptr_u *)local_40;
                        v19 = v17 & 0xf;
                    }
                    v22 = v20 * 400 + (uint64_t)v18 + v19 * 24;
                    v23 = *(uint32_u *)(v22 + 28);
                    if (v23 == 0) goto break_b10;
                    v24 = *(ptr_u *)(v22 + 32);
                    v25 = (uint64_t)v23 << 2;
                    v26 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v24)) + v26) == a2) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                        }
                        v26 = v26 + 4;
                        if (v25 == v26) goto break_b10;
                    }
                continue_141b96505:
                    v27 = (v15 - 1) & v15;
                    v15 = v27;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b10:
    sub_141b96590(a1, ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v28 = *(uint32_u *)&local_40[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 0), 0)) {
        v30 = v28 & 0xf;
        v29 = *(ptr_u *)local_40;
        v31 = v28 >> 4;
        v32 = v31 * 400 + (uint64_t)v29 + v30 * 24;
        *(uint32_u *)(v32 + 16) = a3;
        *(uint128_u *)(v32 + 24) = 0;
    } else {
        v31 = v28 >> 4;
        v30 = v28 & 0xf;
        v29 = *(ptr_u *)local_40;
    }
    v33 = v31 * 400 + (uint64_t)v29 + v30 * 24;
    v34 = (void *)(v33 + 24);
    v35 = (void *)(v33 + 28);
    v36 = *(uint32_u *)v35;
    if (__builtin_expect(!!(v36 == *(uint32_u *)v34), 0)) {
        sub_1419e9dd0(((struct s_140003fc0_0 *)(v34)), (v36 > 1 ? v36 >> 1 : 1) + v36);
        v37 = *(uint32_u *)v35;
    } else {
        v37 = v36;
    }
    v38 = *(ptr_u *)(v33 + 32);
    *(uint32_u *)v35 = v37 + 1;
    *(uint32_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 2)) = a2;
    sub_141b96530();
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_141b96530(void)
{
    uint8_t local_20[24];

    sub_141b96570(((struct s_141b96570_0 *)(local_20)), 0xe2040075);
    sub_141b96760(((struct s_141b96760_0 *)(*(uint64_u *)&g_1474fc240)), 0x7ee5dfb9, ((uint64_t)(local_20)));
    return;
}
