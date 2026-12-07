#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/system/system_140f344f0.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb350.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141ceaca0(struct s_140f34550_0 *a1, struct s_141ceaca0_1 *a2)
{
    void *v1, *v10, *v11;
    int64_t v2;
    int8_t v3;
    struct s_141ceaca0_32 *v4, *v13;
    uint64_t v5, v6, v9, v14;
    uint32_t v7, v12;
    uint16_t v8;
    uint8_t local_a8[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[21];

    for (;;) {
        v1 = (void *)sub_140f344f0(a1, 0);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)strlen(v1);
        }
        sub_1401bd1f0(local_90, v1, v2);
        v3 = *(uint8_t *)&local_90[15];
        if ((v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)*(uint16_u *)&local_90[8]) == 0) {
            sub_1403c9020(local_90);
            return;
        }
        *(uint128_t *)local_a8 = 0;
        sub_141ceaf40(local_90, local_a8, &g_146788c36, 1);
        sub_1401bd1f0(local_80, 0, 0);
        sub_1401bd1f0(local_70, 0, 0);
        v4 = *(ptr_u *)&local_a8[8];
        *(uint8_t *)&local_70[20] = 0;
        sub_14047eb00(local_80, v4);
        sub_14047eb00(local_70, (void *)v4 + 16);
        v5 = v4->f0x20_64;
        v6 = sub_144fc21d0((int8_t)v4->f0x2f_8 < 0 ? (uint64_t)&v4->f0x20_64 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5), 0);
        *(uint32_u *)&local_70[16] = 10;
        if ((int32_t)v6 > 163313603) {
            if ((int32_t)v6 > 1115129791) {
                if ((uint32_t)v6 != 0x427787c0) {
                    if ((uint32_t)v6 != 0x53aaa037) goto L_b17;
                    v7 = 8;
                } else {
                    v7 = 6;
                }
            } else if ((uint32_t)v6 != 0x9bbf7c4) {
                if ((uint32_t)v6 != 0x29ef7be0) goto L_b17;
                v7 = 5;
            } else {
                v7 = 3;
            }
        } else if ((int32_t)v6 < -1445279863) {
            if ((uint32_t)v6 != 0x94fa081b) {
                if ((uint32_t)v6 != 0x896c3eb5) goto L_b17;
                v7 = 7;
            } else {
                v7 = 1;
            }
        } else if ((uint32_t)v6 == 0xa9dac789) {
            v7 = 0;
        } else if ((uint32_t)v6 != 0xc94649cc) {
            if ((uint32_t)v6 != 0xdfbaf5d4) goto L_b17;
            v7 = 4;
        } else {
            v7 = 2;
        }
        *(uint32_u *)&local_70[16] = v7;
        v8 = a2->f0x8_16;
        if (v8 == a2->f0xa_16) {
            sub_141ceb240(a2, (uint64_t)v8 + 16, v8);
            v9 = a2->f0x8_16;
        } else {
            v9 = v8;
        }
        v10 = (void *)a2->f0x0_64;
        a2->f0x8_16 = v9 + 1;
        v11 = v10 + (uint64_t)(uint16_t)v9 * 40;
        sub_14047eb00(v11, local_80);
        sub_14047eb00(v11 + 16, local_70);
        *(uint32_u *)(v11 + 32) = *(uint32_u *)&local_70[16];
        *(uint8_t *)(v11 + 36) = *(uint8_t *)&local_70[20];
    L_b17:
        sub_1403c9020(local_70);
        sub_1403c9020(local_80);
        v12 = *(uint32_u *)&local_a8[4];
        if (v12 == 0) goto continue_b20;
        v13 = v4;
        v14 = (uint64_t)v12 << 4;
        do {
            sub_1403c9020(v13);
            v13 = (void *)v13 + 16;
            v14 = v14 - 16;
        } while (v14 != 0);
    continue_b20:
        sub_144d9c130(v4);
        sub_1403c9020(local_90);
    }
}

void sub_141ceaf40(struct s_141ceaf40_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v8, v13;
    struct s_141ceaf40_0 *v2;
    uint32_t v4, v5, v6, v7, v9, v10, v12, v14;
    int8_t v11, v15, v16, v17;
    uint8_t local_71;
    uint8_t local_70[24];
    uint8_t local_58[24];

    *(uint64_u *)&local_70[16] = a2;
    v1 = strlen(a3);
    v2 = (struct s_141ceaf40_0 *)a1->f0x0_64;
    *(uint64_u *)&local_58[16] = (int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb);
    v3 = sub_141b7a840(a1, a3, 0xffffffff);
    local_71 = a4;
    if ((uint32_t)v3 == -1) {
        v4 = 0;
    } else {
        v5 = v3;
        if (a4 == 0) {
            v4 = 0;
            do {
                v6 = v5 - v4;
                if (v5 != v4) {
                    sub_1401bd1f0(local_70, 0, 0);
                    sub_1428d4cc0(local_70, a1, v4, v6);
                    sub_14047eb00(sub_142236ae0(*(uint64_u *)&local_70[16]), local_70);
                    v7 = v5 + (uint32_t)v1;
                    v8 = sub_141b7a840(a1, a3, v7);
                    sub_1403c9020(local_70);
                    v5 = v8;
                    v4 = v7;
                } else {
                    sub_14079e350(sub_142236ae0(*(uint64_u *)&local_70[16]), &g_14678d1bb);
                    v9 = v5 + (uint32_t)v1;
                    v5 = (uint32_t)sub_141b7a840(a1, a3, v9);
                    v4 = v9;
                }
            } while (v5 != -1);
        } else {
            v4 = 0;
            do {
                v10 = v5 - v4;
                if (v5 != v4) {
                    sub_1401bd1f0(local_70, 0, 0);
                    sub_1428d4cc0(local_70, a1, v4, v10);
                    if (*(int8_t *)&local_70[15] < 0) {
                        *(uint128_t *)local_58 = *(uint128_u *)local_70;
                    } else {
                        sub_1401bd1f0(local_58, *(uint64_u *)local_70, *(uint16_u *)&local_70[8]);
                    }
                    sub_1428d8290(local_58);
                    v11 = *(uint8_t *)&local_58[15];
                    if ((v11 < 0 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]) != 0) {
                        sub_14047eb00(sub_142236ae0(*(uint64_u *)&local_70[16]), local_70);
                    }
                    sub_1403c9020(local_58);
                    v12 = v5 + (uint32_t)v1;
                    v13 = sub_141b7a840(a1, a3, v12);
                    sub_1403c9020(local_70);
                    v5 = v13;
                    v4 = v12;
                } else {
                    v14 = v5 + (uint32_t)v1;
                    v5 = (uint32_t)sub_141b7a840(a1, a3, v14);
                    v4 = v14;
                }
            } while (v5 != -1);
        }
    }
    v15 = a1->f0xf_8;
    if ((int32_t)v4 > (int32_t)(v15 < 0 ? (uint32_t)(uint8_t)v15 & 0x7f : (uint32_t)a1->f0x8_16)) {
        return;
    }
    sub_1401bd1f0(local_70, 0, 0);
    v16 = a1->f0xf_8;
    sub_141836950(local_70, *(uint64_u *)&local_58[16], v16 < 0 ? (uint32_t)(uint8_t)v16 & 0x7f : (uint32_t)a1->f0x8_16, v4, 0xffffffff);
    if (local_71 == 0) {
        sub_14047eb00(sub_142236ae0(*(uint64_u *)&local_70[16]), local_70);
    } else {
        if (*(int8_t *)&local_70[15] < 0) {
            *(uint128_t *)local_58 = *(uint128_u *)local_70;
        } else {
            sub_1401bd1f0(local_58, *(uint64_u *)local_70, *(uint16_u *)&local_70[8]);
        }
        sub_1428d8290(local_58);
        v17 = *(uint8_t *)&local_58[15];
        if ((v17 < 0 ? (uint32_t)(uint8_t)v17 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]) != 0) {
            sub_14047eb00(sub_142236ae0(*(uint64_u *)&local_70[16]), local_70);
        }
        sub_1403c9020(local_58);
    }
    sub_1403c9020(local_70);
    return;
}

void sub_141ceb240(struct s_141ceb240_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v11, v13;
    struct s_1403c9020_0 *v2, *v4;
    void *v8, *v9, *v10;
    struct s_141ceb240_32 *v12;

    v1 = a2;
    v2 = (struct s_1403c9020_0 *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = (struct s_1403c9020_0 *)sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 3) + (v5 << 5);
        v7 = 0;
        for (;;) {
            v8 = (void *)v4 + v7;
            if (v8 != NULL) {
                v9 = (void *)v2 + v7;
                *(uint128_u *)v8 = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                v10 = v9 + 16;
                *(uint128_u *)(v8 + 16) = *(uint128_u *)v10;
                *(uint128_u *)v10 = 0;
                *(uint8_t *)(v8 + 36) = *(uint8_t *)(v9 + 36);
                *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 + 32);
            }
            v7 = v7 + 40;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 3) + (v5 << 5);
        v12 = (void *)v4 + v11;
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                sub_1401bd1f0(v12, 0, 0);
                sub_1401bd1f0((void *)v12 + 16, 0, 0);
                v12->f0x24_8 = 0;
            }
            v12 = (void *)v12 + 40;
            v13 = v13 - 40;
        } while (v13 != 0);
    }
    sub_141ceb350(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
