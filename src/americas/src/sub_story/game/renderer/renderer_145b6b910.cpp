#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6b910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a21050.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86a20.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bbc0.h"

void sub_145b6b910(struct s_145b6b980_0 *a1, struct s_145b6b910_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_145b6b9c0_1 *v3;

    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_145b6b9c0_1 *)sub_141a21100(a2->f0x14_32, a2->f0x18_64, v2);
        if (v3 != NULL) {
            sub_145b6b980(a1);
            sub_145b6b9c0(((struct s_14292ad60_37 *)(sub_1403744e0(((void *)(*(uint64_u *)&g_1499aa6b8))))), v3);
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v1 != v2);
    return;
}

void sub_145b6b980(struct s_145b6b980_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 8);
            VCALL(v4, 4)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_145b6b9c0(struct s_145b6b9c0_0 *a1, struct s_145b6b9c0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v15, v16, v18, v20, v21, v24, v25, v26, v27, v28, v29;
    void *v3, *v8, *v17, *v22;
    uint128_t v5, v9, v19, v23;
    uint64_t v13;
    struct s_145b6b9c0_32 *v14;
    uint8_t local_69;
    uint8_t local_68[24];
    uint8_t local_48[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    if (a1->f0x64_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
        return;
    }
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
        return;
    }
    v2 = a2->f0x10_32;
    v3 = (void *)a1->f0x70_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2) + 16) != v2) goto continue_145b6bae7;
                if ((v12 | (v7 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                    return;
                }
                v13 = *(uint64_u *)&g_1499aa6b8;
                local_69 = 0;
                v14 = (struct s_145b6b9c0_32 *)((struct class_146301050 *)(v13))->sub_145b6bbc0();
                if (__builtin_expect(!!((int8_t)a2->f0xf_8 > -1), 0)) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), ((void *)(a2->f0x0_64)), a2->f0x8_16);
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)a2;
                }
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_14292f160;
                *(ptr_u *)&local_48[16] = (void *)sub_14292f1c0;
                *(ptr_u *)&local_68[16] = &local_69;
                *(ptr_u *)&local_48[24] = (void *)sub_14292f200;
                sub_141d86a20(v14->f0x8_32, ((void *)(v14->f0x10_64)), ((struct s_140007b80_0 *)(local_48)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
                if (__builtin_expect(!!(local_69 != 0), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                    return;
                }
                v15 = a1->f0x60_32;
                if (v15 != 0) {
                    v16 = a2->f0x10_32;
                    v17 = (void *)a1->f0x70_64;
                    v18 = v15 - 1;
                    v19 = (uint8_t)v16 & 0x7f;
                    v20 = v16 >> 7;
                    for (;;) {
                        v21 = v20 & v18;
                        v22 = ((char *)(v17)) + (uint64_t)v21 * 80;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2) + 16) != v16) goto continue_145b6bb78;
                                v27 = v26 | (v21 << 4);
                                if (v27 == -1) goto break_b22;
                                sub_14292f210(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 96)), v27);
                                goto break_b22;
                            continue_145b6bb78:
                                v28 = (v25 - 1) & v25;
                                v25 = v28;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                }
            break_b22:
                if (a1->f0x64_32 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                    return;
                }
                ((struct class_1463a01e0 *)((struct class_1463a01e0 *)((uint64_t)a1 + 56)))->vf30();
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                return;
            continue_145b6bae7:
                v29 = (v11 - 1) & v11;
                v11 = v29;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
    return;
}
