#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df7a90.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_140f344f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/network/network_141c1ace0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f685f0.h"
#include "americas/src/sub_story/game/network/network_141f68670.h"
#include "americas/src/sub_story/game/network/network_141f68690.h"
#include "americas/src/sub_story/game/weapons/weapons_141f686c0.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd4b0.h"
#include "americas/src/sub_story/game/network/network_145c90c10.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"

void sub_141df7a90(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    bool v2;
    uint64_t v3, v5, v6, v7, v9, v10;
    uint8_t v4, v8;
    uint8_t local_158[49];
    uint8_t local_127[15];
    uint8_t local_118[264];

    sub_144e4cc20(local_118, ((void *)("%s")), a1);
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, local_118, 0) == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_147453500 != 0;
    if (!v2) {
        *(uint64_u *)&local_158[40] = 0x83640746d677762;
        *(uint8_t *)&local_158[48] = 1;
        v3 = 0;
        v4 = 255;
        do {
            v5 = (uint64_t)local_158 + v3;
            *(uint8_t *)(v5 + 49) = *(uint8_t *)(v5 + 40) + v4;
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v3 != 8);
        sub_141df7b90(a1, ((uint64_t)(local_127)));
        if (*(uint8_t *)&local_158[48] == 1) {
            v6 = 0;
            do {
                *(uint8_t *)(local_158 + v6 + 49) = 0;
                v6 = v6 + 1;
            } while (v6 != 8);
        }
    }
    *(uint64_u *)&local_158[40] = 0xcffd073b342e3e29;
    *(uint8_t *)&local_158[48] = 1;
    v7 = 0;
    v8 = 56;
    do {
        v9 = (uint64_t)local_158 + v7;
        *(uint8_t *)(v9 + 49) = *(uint8_t *)(v9 + 40) + v8;
        v7 = v7 + 1;
        v8 = v8 - 1;
    } while (v7 != 8);
    sub_141df7c00(((uint64_t)(local_127)), v2);
    if (*(uint8_t *)&local_158[48] == 1) {
        v10 = 0;
        do {
            *(uint8_t *)(local_158 + v10 + 49) = 0;
            v10 = v10 + 1;
        } while (v10 != 8);
    }
    return;
}

void sub_141df7b90(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint8_t local_118[264];

    sub_144e4cc20(local_118, ((void *)("%s")), a1);
    sub_140fc20d0(((struct s_140fc20d0_0 *)(&g_1474534f8)), local_118, 0);
    if ((uint8_t)((struct class_1462fd890 *)(*(uint64_u *)&g_147453500))->sub_142236ab0() == 0) {
        __trap("bp");
    }
    v1 = *(ptr_u *)&g_147453500;
    VCALL(v1, 119)(v1, a2);
    return;
}

void sub_141df7c00(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v3, v12, v14, v15, v17, v18, v19, v22, v26, v27;
    uint8_t v2, v11, v13, v16;
    struct s_140048b50_0 *v4;
    void *v5, *v20, *v23;
    int64_t v6;
    int8_t v7;
    struct s_141df7c00_32 *v8, *v9, *v10, *v25;
    uint32_t v21, v24;
    uint8_t local_3f8[40];
    uint8_t local_3d0[16];
    uint8_t local_3b8[32];
    uint8_t local_398[34];
    uint8_t local_376[30];
    uint8_t local_358[14];
    uint8_t local_34a[242];
    uint8_t local_258[256];
    uint8_t local_158[256];

    *(uint8_t *)&local_3f8[39] = a2;
    *(uint16_u *)&local_398[32] = 336;
    *(uint64_u *)&local_398[16] = 0xbbb9aeb0aea5a2b0;
    *(uint64_u *)&local_398[24] = 0xc3c6c17ab7afbba7;
    v1 = 0;
    v2 = 192;
    do {
        v3 = (uint64_t)local_3f8 + v1;
        *(uint8_t *)(v3 + 130) = *(uint8_t *)(v3 + 112) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 17);
    sub_144e4cc20(local_158, ((void *)("%sconfig/%s")), a1, local_376);
    v4 = (struct s_140048b50_0 *)sub_141f685f0(local_158, ((void *)(&g_14677e36c)));
    if (v4 != NULL) {
        *(uint64_u *)&local_3b8[24] = a1;
        for (;;) {
            v5 = (void *)sub_140f344f0(v4, 0);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = (uint32_t)strlen(v5);
            }
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_398)), v5, v6);
            v7 = *(uint8_t *)&local_398[15];
            if ((v7 < 0 ? (uint32_t)(uint8_t)v7 & 0x7f : (uint32_t)*(uint16_u *)&local_398[8]) == 0) break;
            *(uint128_t *)local_3b8 = 0;
            sub_141ceaf40(((struct s_140008d40_0 *)(local_398)), ((uint64_t)(local_3b8)), ((void *)(&g_146789c42)), 1);
            v8 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_3b8[8]));
            v9 = (struct s_141df7c00_32 *)v8->f0x0_64;
            v10 = (struct s_141df7c00_32 *)((int8_t)v8->f0xf_8 < 0 ? (uint64_t)v8 : (v9 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v9));
            if ((uint8_t)sub_141f68670(v10) == 0) {
                v11 = (uint8_t)sub_141f68690(v10);
                if ((*(uint8_t *)&local_3f8[39] & v11) == 0) {
                    if (v11 == 0) {
                        if ((uint8_t)sub_141c1ace0() == 0) goto L_b32;
                    }
                    *(uint64_u *)local_3d0 = 0xafdde71b140e1e09;
                    *(uint8_t *)&local_3d0[8] = 1;
                    v12 = 0;
                    v13 = 88;
                    do {
                        v14 = (uint64_t)local_3f8 + v12;
                        *(uint8_t *)(v14 + 49) = *(uint8_t *)(v14 + 40) + v13;
                        v12 = v12 + 1;
                        v13 = v13 - 1;
                    } while (v12 != 8);
                    *(uint64_u *)&local_358[5] = 0x7fe4edeea9ed9ea7;
                    *(uint64_u *)local_358 = 0xed9ea7efdce8e798;
                    *(uint8_t *)&local_358[13] = 1;
                    v15 = 0;
                    v16 = 141;
                    do {
                        v17 = (uint64_t)local_3f8 + v15;
                        *(uint8_t *)(v17 + 174) = *(uint8_t *)(v17 + 160) + v16;
                        v15 = v15 + 1;
                        v16 = v16 - 1;
                    } while (v15 != 13);
                    sub_144e4cc20(local_258, local_34a, &local_3d0[9], v10);
                    if (*(uint8_t *)&local_358[13] == 1) {
                        v18 = 0xfffffffffffffff3;
                        do {
                            *(uint8_t *)(local_3f8 + v18 + 187) = 0;
                            v18 = v18 + 1;
                        } while (v18 != 0);
                    }
                    if (*(uint8_t *)&local_3d0[8] == 1) {
                        v19 = 0;
                        do {
                            *(uint8_t *)(local_3f8 + v19 + 49) = 0;
                            v19 = v19 + 1;
                        } while (v19 != 8);
                    }
                    sub_140fc20b0(((struct s_140fc20d0_0 *)(local_3d0)), local_258, 1);
                    if ((uint8_t)((struct class_1462fd890 *)(*(uint64_u *)&local_3d0[8]))->sub_142236ab0() != 0) {
                        sub_144e4cc20(local_358, ((void *)("%ssfx/%s/")), *(uint64_u *)&local_3b8[24], v10);
                        v20 = *(ptr_u *)&local_3d0[8];
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 119))(v20, local_358)   == 0) {
                            sub_1456dd4b0(((struct s_140fc20d0_0 *)(local_3d0)));
                        } else {
                            v21 = *(uint32_u *)&g_14745350c;
                            if (v21 == *(uint32_u *)&g_147453508) {
                                sub_141f686c0((v21 < 2 ? 1 : v21 >> 1) + v21);
                                v22 = *(uint32_u *)&g_14745350c;
                            } else {
                                v22 = v21;
                            }
                            v23 = *(ptr_u *)&g_147453510;
                            *(uint32_u *)&g_14745350c = v22 + 1;
                            if (v23 != NULL) {
                                sub_1410f2c90(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 4), local_3d0);
                            }
                        }
                    }
                    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_3d0)));
                }
            }
        L_b32:
            v24 = *(uint32_u *)&local_3b8[4];
            if (v24 == 0) goto continue_b35;
            v25 = v8;
            v26 = (uint64_t)v24 << 4;
            do {
                sub_1403c9020(v25);
                v25 = ((struct s_140008d40_0 *)(((char *)((void *)v25)) + 16));
                v26 = v26 - 16;
            } while (v26 != 0);
        continue_b35:
            sub_144d9c130(((uint64_t)(v8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_398)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_398)));
        sub_145c90c10(v4);
    }
    if (*(uint8_t *)&local_398[33] == 1) {
        v27 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_3f8 + v27 + 147) = 0;
            v27 = v27 + 1;
        } while (v27 != 0);
    }
    return;
}
