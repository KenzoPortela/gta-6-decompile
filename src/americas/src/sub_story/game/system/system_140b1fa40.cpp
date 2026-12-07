#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1fa40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/system/system_140b1fd70.h"
#include "americas/src/sub_story/game/system/system_140b1fde0.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed8c0.h"

void *sub_140b1fa40(void *a1, struct s_140b1fa40_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v8;
    uint32_t local_ac;
    uint8_t local_a8[17];
    uint64_t local_90;
    uint8_t local_80[16];

    v1 = (void *)a5;
    local_ac = a3;
    sub_140b1fb50(((struct s_140003fc0_0 *)(((char *)(a1)) + 32)), ((struct s_1400155c0_1 *)(local_a8)), &local_ac);
    v2 = *(uint32_u *)&local_a8[12];
    v3 = *(uint8_t *)&local_a8[16];
    v4 = (uint64_t)(v2 & 0xf) * 88;
    v5 = (uint64_t)(v2 >> 4) * 1424;
    if (v3 != 0) {
        v6 = v4 + (v5 + *(uint64_u *)local_a8);
        v7 = (void *)(v6 + 24);
        *(uint32_u *)(v6 + 16) = a3;
        *(uint64_u *)&local_80[8] = 0;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->ctor();
        *(ptr_u *)local_80 = (void *)&g_14658ff50;
        sub_140b1fde0(((struct s_140b1fde0_0 *)(v7)), ((struct class_1461ac380 *)(local_80)));
        *(uint8_t *)v1 = v3;
        *(uint8_t *)local_80 = 0;
        sub_140b1fd20(local_80, ((void *)("b_%i")), a3);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_90))->ctor_2(a2->f0x8_64);
        local_90 = (uint64_t)&g_14658ff50;
        sub_140b1fd70(v7, ((struct class_14658ff50 *)(&local_90)), ((uint64_t)(local_80)));
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    } else {
        v8 = v5 + *(uint64_u *)local_a8;
        *(uint8_t *)v1 = v3;
        v7 = (void *)(v4 + v8 + 24);
    }
    return v7;
}

void sub_140b1fb50(struct s_140b1fb50_0 *a1, struct s_140b1fb50_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 1424;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 88) != v2) goto continue_140b1fc68;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 1424 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_140b1fc68:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1424 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b13:
        sub_1456ed8c0(a1, v24 << 1);
    }
    return;
}
