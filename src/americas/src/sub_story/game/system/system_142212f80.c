#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142212f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc00.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"
#include "americas/src/sub_story/game/stats/stats_145ea68c0.h"
#include "americas/src/sub_story/game/stats/stats_145ea68d0.h"

void sub_142212f80(void)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_c8;
    uint8_t local_b8[170];

    *(v256_u *)&local_b8[138] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    if ((int32_t)GetUserDefaultGeoName(local_b8, 85) >= 0) {
        sub_1453c8340(&local_c8, "%S", local_b8);
        sub_1403c9020(&g_147134ef8);
        *(uint128_u *)&g_147134ef8 = local_c8;
        local_c8 = 0;
        sub_1403c9020(&local_c8);
    }
    v1 = *(uint32_u *)&g_147453dbc;
    if (v1 != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_147453dbc = 1;
        v2 = 1;
    }
    sub_142213030(v2);
    return;
}

uint64_t sub_142213030(uint32_t a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25;
    uint8_t v6, v12, v17, v22;
    uint8_t local_58[42];
    uint8_t local_2e[6];
    uint128_t local_28;

    *(uint32_u *)&g_147453dbc = a1 | 0x1000;
    if (__builtin_expect(!!((uint8_t)sub_145ea68c0() == 0), 0)) {
        if ((uint8_t)sub_145ea68d0() == 0) {
            if ((uint8_t)sub_145a7eaa0() == 0) {
                if ((uint8_t)sub_142213350() == 0) {
                    if ((uint8_t)sub_142213360() == 0) {
                        if ((uint8_t)sub_142213370() != 0) {
                            v1 = (void *)"EU";
                        } else {
                            v1 = (void *)"**";
                        }
                    } else {
                        v1 = (void *)"AU";
                    }
                } else {
                    v1 = (void *)"SA";
                }
            } else {
                v1 = (void *)"JP";
            }
        } else {
            v1 = (void *)"EU";
        }
    } else {
        v1 = (void *)"US";
    }
    sub_1401bd1f0(&local_28, v1, 2);
    sub_1403c9020(&g_147134ed8);
    *(uint128_u *)&g_147134ed8 = local_28;
    local_28 = 0;
    sub_1403c9020(&local_28);
    v2 = sub_1413afc00();
    if ((uint8_t)v2 == 0) {
        v3 = sub_1413afc10();
        if ((uint8_t)v3 == 0) {
            v4 = sub_1413afc20();
            if ((uint8_t)v4 == 0) {
                *(uint32_u *)&local_58[36] = 0x7ad0c7c9;
                *(uint8_t *)&local_58[40] = 1;
                v5 = 0;
                v6 = 137;
                do {
                    v7 = (uint64_t)local_58 + v5;
                    *(uint8_t *)(v7 + 41) = *(uint8_t *)(v7 + 36) + v6;
                    v5 = v5 + 1;
                    v6 = v6 - 1;
                } while (v5 != 4);
                v8 = strlen(&local_58[41]);
                sub_1401bd1f0(&local_28, &local_58[41], (uint32_t)v8);
                sub_1403c9020(&g_147134ee8);
                *(uint128_u *)&g_147134ee8 = local_28;
                local_28 = 0;
                ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v9);
                if (*(uint8_t *)&local_58[40] == 1) {
                    v10 = 0;
                    for (;;) {
                        *(uint8_t *)(local_58 + v10 + 41) = 0;
                        v9 = v10 + 1;
                        if (v10 != 3) {
                            v10 = v9;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                *(uint32_u *)&local_58[36] = 0xe637292a;
                *(uint8_t *)&local_58[40] = 1;
                v11 = 0;
                v12 = 29;
                do {
                    v13 = (uint64_t)local_58 + v11;
                    *(uint8_t *)(v13 + 41) = *(uint8_t *)(v13 + 36) + v12;
                    v11 = v11 + 1;
                    v12 = v12 - 1;
                } while (v11 != 4);
                v14 = strlen(&local_58[41]);
                sub_1401bd1f0(&local_28, &local_58[41], (uint32_t)v14);
                sub_1403c9020(&g_147134ee8);
                *(uint128_u *)&g_147134ee8 = local_28;
                local_28 = 0;
                ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v9);
                if (*(uint8_t *)&local_58[40] == 1) {
                    v15 = 0;
                    for (;;) {
                        *(uint8_t *)(local_58 + v15 + 41) = 0;
                        v9 = v15 + 1;
                        if (v15 != 3) {
                            v15 = v9;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            *(uint32_u *)&local_58[36] = 0x2e877a6c;
            *(uint8_t *)&local_58[40] = 1;
            v16 = 0;
            v17 = 213;
            do {
                v18 = (uint64_t)local_58 + v16;
                *(uint8_t *)(v18 + 41) = *(uint8_t *)(v18 + 36) + v17;
                v16 = v16 + 1;
                v17 = v17 - 1;
            } while (v16 != 4);
            v19 = strlen(&local_58[41]);
            sub_1401bd1f0(&local_28, &local_58[41], (uint32_t)v19);
            sub_1403c9020(&g_147134ee8);
            *(uint128_u *)&g_147134ee8 = local_28;
            local_28 = 0;
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v9);
            if (*(uint8_t *)&local_58[40] == 1) {
                v20 = 0;
                for (;;) {
                    *(uint8_t *)(local_58 + v20 + 41) = 0;
                    v9 = v20 + 1;
                    if (v20 != 3) {
                        v20 = v9;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        *(uint32_u *)&local_58[36] = 0x46483a37;
        *(uint16_u *)&local_58[40] = 504;
        v21 = 0;
        v22 = 12;
        do {
            v23 = (uint64_t)local_58 + v21;
            *(uint8_t *)(v23 + 42) = *(uint8_t *)(v23 + 36) + v22;
            v21 = v21 + 1;
            v22 = v22 - 1;
        } while (v21 != 5);
        v24 = strlen(local_2e);
        sub_1401bd1f0(&local_28, local_2e, (uint32_t)v24);
        sub_1403c9020(&g_147134ee8);
        *(uint128_u *)&g_147134ee8 = local_28;
        local_28 = 0;
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_28,   &v9);
        if (*(uint8_t *)&local_58[41] == 1) {
            v25 = 0xfffffffffffffffb;
            for (;;) {
                *(uint8_t *)(local_58 + v25 + 47) = 0;
                v9 = v25 + 1;
                if (v25 != -1) {
                    v25 = v9;
                } else {
                    break;
                }
            }
        }
    }
    return v9;
}

int8_t sub_142213350(void)
{
    return (*(uint8_t *)&g_147453dbc & 8) >> 3;
}

int8_t sub_142213360(void)
{
    return (*(uint8_t *)&g_147453dbc & 0x10) >> 4;
}

int8_t sub_142213370(void)
{
    return (*(uint8_t *)&g_147453dbc & 0x20) >> 5;
}
