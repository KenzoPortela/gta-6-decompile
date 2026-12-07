#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e19350.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/network/network_14186e780.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c7e0.h"
#include "americas/src/sub_story/game/network/network_141fb2210.h"
#include "americas/src/sub_story/game/system/system_142722310.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb210.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb450.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_14555cb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fdf60.h"

void sub_141e19350(struct s_14186e780_0 *a1)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v14, v17, v19, v20, v24, v25, v31, v32, v33, v34;
    uint8_t v3;
    uint16_t v7, v15, v36, v37;
    int8_t v11;
    void *v12, *v13, *v18, *v21;
    struct s_141e19350_32 *v16, *v22, *v23, *v26;
    struct s_140048b50_0 *v27;
    uint32_t v28, v35;
    struct s_14056eb30_0 *v29;
    struct s_144079490_0 *v30;
    uint8_t local_4d8[48];
    uint8_t local_4a0[24];
    uint128_t local_488;
    uint8_t local_478[256];
    uint8_t local_378[256];
    uint8_t local_278[29];
    uint8_t local_25b[259];
    uint8_t local_158[256];

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)local_4a0 = 0;
    *(uint32_u *)&local_4a0[8] = 0;
    *(uint64_u *)&local_278[12] = 0x564c544b15465844;
    *(uint64_u *)&local_278[20] = 0xf25d5d671c615f54;
    *(uint64_u *)local_278 = 0x50404a4a4746473a;
    *(uint64_u *)&local_278[8] = 0x1546584446101a42;
    *(uint8_t *)&local_278[28] = 1;
    v2 = 0;
    v3 = 41;
    do {
        v4 = (uint64_t)local_4d8 + v2;
        *(uint8_t *)(v4 + 637) = *(uint8_t *)(v4 + 608) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 28);
    v5 = sub_1458fdf60(v1, local_25b, ((uint64_t)(local_4a0)));
    if (*(uint8_t *)&local_278[28] == 1) {
        v6 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_4d8 + v6 + 665) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    if ((uint8_t)v5 != 0) {
        v7 = *(uint16_u *)&local_4a0[8];
        *(ptr_u *)&local_4a0[16] = a1;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = *(uint64_u *)local_4a0 + v8 * 56;
                v10 = *(uint64_u *)v9;
                sub_14555cb80(((void *)(*(int8_t *)(v9 + 15) < 0 ? v9 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))), local_158);
                v11 = *(uint8_t *)(v9 + 39);
                v12 = (void *)(v9 + 24);
                v13 = *(ptr_u *)v12;
                if (((v13 == NULL) | (v11 == -128)) == 0) {
                    if (v11 < 0) {
                        local_488 = *(uint128_u *)v12;
                        v14 = (uint64_t)&local_488;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_488)), v13, *(uint16_u *)(v9 + 32));
                        v14 = (uint64_t)&local_488;
                    }
                    if ((uint8_t)sub_142759e20(((struct s_140008d40_0 *)(v14))) == 0) {
                        v15 = *(uint16_u *)(v9 + 48);
                        if (v15 == 0) goto continue_b14;
                        v16 = (struct s_141e19350_32 *)(*(uint64_u *)(v9 + 40) + 16);
                        v17 = (uint32_t)v15 << 5;
                        do {
                            v18 = ((char *)((void *)v16)) - 1;
                            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b25;
                            v19 = (uint64_t)v16 - 16;
                            if (*(uint64_u *)v19 == 0) goto continue_b25;
                            if (sub_overflow_s8(0, v16->f0xf_8) || v16->f0x0_64 == 0) goto continue_b25;
                            *(v256_u *)&local_478[224] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_478[192] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_478[160] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_478[128] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_478[96] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_478[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_478[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_478 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[224] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[192] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[160] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[128] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[96] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_378 = v256(0, 0, 0, 0);
                            v20 = *(uint64_u *)v19;
                            v21 = (void *)(*(int8_t *)v18 < 0 ? v19 : (v20 == 0 ? (uint64_t)&g_14678d1bb : v20));
                            memcpy(local_378, v21, (int64_t)(int32_t)((uint32_t)strrchr(v21, 47) - (uint32_t)(uint64_t)v21));
                            v22 = (struct s_141e19350_32 *)v16->f0x0_64;
                            v23 = (struct s_141e19350_32 *)((int8_t)v16->f0xf_8 < 0 ? (uint64_t)v16 : (v22 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v22));
                            v24 = strcspn(v23, ((void *)(&g_146788c36)));
                            strncpy(local_478, v23, (int64_t)(int32_t)((uint32_t)v24 + 2));
                            ((struct class_1462fc810 *)((struct class_1462fc810 *)local_278))->ctor();
                            *(ptr_u *)local_278 = (void *)&g_146301d40;
                            v25 = *(uint64_u *)v19;
                            sub_1428cb210(((struct class_1462fc810 *)(local_278)), local_378, 1, sub_140968480(((void *)(*(int8_t *)v18 < 0 ? v19 : (v25 == 0 ? (uint64_t)&g_14678d1bb : v25))), 1));
                            sub_141fb2210(((struct class_1462fc810 *)(local_278)), local_478);
                            v26 = (struct s_141e19350_32 *)v16->f0x0_64;
                            v27 = (struct s_140048b50_0 *)sub_141972c90(((void *)((int8_t)v16->f0xf_8 < 0 ? (uint64_t)v16 : (v26 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v26))), 0);
                            if (v27 != NULL) {
                                sub_140048b50(v27);
                            }
                            sub_1428cb450(local_478);
                        continue_b25:
                            v16 = ((struct s_141e19350_32 *)(((char *)((void *)v16)) + 32));
                            v17 = v17 - 32;
                        } while (v17 != 0);
                        goto continue_b14;
                    }
                }
                v28 = *(uint32_u *)(v9 + 16);
                *(uint128_u *)&local_4d8[32] = 0;
                sub_142759e60(((struct class_1462e7bc0 *)(*(uint64_u *)&local_4a0[16])), ((uint64_t)(local_158)), v28, 0, __unset(stack_28), __unset(stack_30));
            continue_b14:
                v8 = v8 + 1;
            } while (v8 < *(uint16_u *)&local_4a0[8]);
        }
        a1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&local_4a0[16]));
    }
    sub_144e4cc20(local_278, ((void *)("common:/data/levels/%s/dlclist.xml")), "americas");
    v29 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v29, local_278, ((void *)(&g_14678d1bb))) != 0) {
        v30 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
        *(uint64_u *)local_478 = 0;
        *(uint32_u *)&local_478[8] = 0;
        if ((uint8_t)sub_1458fdf60(v30, local_278, ((uint64_t)(local_478))) != 0 && *(uint16_u *)&local_478[8] != 0) {
            v31 = 0;
            v32 = 0;
            do {
                v33 = *(uint64_u *)local_478 + v31;
                v34 = *(uint64_u *)v33;
                sub_14555cb80(((void *)(*(int8_t *)(v33 + 15) < 0 ? v33 : (v34 == 0 ? (uint64_t)&g_14678d1bb : v34))), local_158);
                v35 = *(uint32_u *)(*(uint64_u *)local_478 + v31 + 16);
                *(uint128_u *)&local_4d8[32] = 0;
                sub_142759e60(a1, ((uint64_t)(local_158)), v35, 0, __unset(stack_28), __unset(stack_30));
                v32 = v32 + 1;
                v31 = v31 + 56;
            } while (v32 < *(uint16_u *)&local_478[8]);
        }
        v36 = *(uint16_u *)&local_478[10];
        if (v36 != 0) {
            sub_142722330(((struct s_142722330_0 *)(*(uint64_u *)local_478)), v36);
        }
    }
    v37 = *(uint16_u *)&local_4a0[10];
    if (v37 != 0) {
        sub_142722330(((struct s_142722330_0 *)(*(uint64_u *)local_4a0)), v37);
    }
    return;
}
