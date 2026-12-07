#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14225e270.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e430.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e620.h"
#include "americas/src/sub_story/game/streaming/streaming_14225ebb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225ecb0.h"
#include "americas/src/sub_story/game/text/text_14225eda0.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"

void sub_1452f3240(struct s_1452f3240_0 *a1)
{
    uint32_t v1, v3, v4, v8, v10, v11, v14, v17, v18, v21, v22, v23, v27, v31, v42, v45;
    struct s_1452f3240_32 *v2;
    uint64_t v5, v6, v28, v29, v33, v36, v37, v38, v40, v43, v44, v46, v47;
    struct s_1452f3240_33 *v7;
    struct s_1452f3240_34 *v9;
    void *v12, *v20, *v24, *v25, *v26, *v35;
    struct s_1452f3240_35 *v13;
    struct s_1452f3240_37 *v15;
    struct s_1452f3240_36 *v16;
    struct s_1452f3240_38 *v19;
    struct s_14225e620_0 *v30;
    struct s_1452f3240_39 *v32, *v34;
    uint8_t v39;
    struct s_14225ebb0_0 *v41;
    uint32_t local_834;
    uint8_t local_830[8];
    uint8_t local_828[4];
    uint8_t local_824[4];
    uint8_t local_820[2040];

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = v5 + v3 * v2->f0x8_32;
                    goto L_b6;
                }
            }
        }
    }
    if ((int32_t)a1->f0x974_32 > -1) {
        a1->f0x970_64 = 0xffffffff0001ffff;
        a1->f0x978_32 = 0;
        a1->f0x980_64 = 0;
        a1->f0x988_32 = 0;
    }
    if (a1->f0x964_32 != -1) {
        *(uint64_u *)((void *)a1 + 2400) = 0xffffffff00000000;
        *(uint64_u *)((void *)a1 + 2408) = 0x1ffff;
        sub_1452f3710(a1);
        v6 = 0;
    } else {
        sub_1452f3710(a1);
        v6 = 0;
    }
L_b6:
    if (a1->f0x930_32 != 0) {
        v7 = (struct s_1452f3240_33 *)a1->f0x120_64;
        if (v7 == NULL) {
            sub_1452f3770(a1);
        } else if ((uint8_t)sub_144da28f0(v7->f0x9c_32) == 0) {
            sub_1452f3770(a1);
        } else if ((uint8_t)sub_142c0ece0(v7) != 0) {
            sub_1452f3710(a1);
        }
    }
    if ((int32_t)a1->f0x974_32 > -1) {
        if (*(uint32_u *)&g_14abbef40 <= a1->f0x988_32) {
            return;
        }
        v8 = a1->f0x970_32;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = (struct s_1452f3240_35 *)sub_144da10f0(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
                        if (v13 != NULL) {
                            if (sub_144f3ea40(v13->f0x650_64, 13) != 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
        a1->f0x970_64 = 0xffffffff0001ffff;
        a1->f0x978_32 = 0;
        a1->f0x980_64 = 0;
        a1->f0x988_32 = 0;
    } else {
        if (a1->f0x964_32 != -1) {
            v14 = a1->f0x968_32;
            if (v14 == 0x1ffff) {
                v15 = NULL;
            } else {
                v16 = *(ptr_u *)&g_14abb6918;
                v17 = v14 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v15 = NULL;
                } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_1452f3240_37 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
                }
            }
            if (*(uint32_u *)&g_14abbef40 <= a1->f0x96c_32) {
                return;
            }
            if (v15 == NULL) {
                sub_142beda30(a1); return;
            }
            v19 = (struct s_1452f3240_38 *)sub_144da10f0(v15->f0x9c_32);
            if (v19 != NULL) {
                v20 = (void *)sub_144f3ea40(v19->f0x650_64, 13);
                if (v20 != NULL) {
                    if (sub_1416a4a50(v20) == v6) {
                        *(uint64_u *)((void *)a1 + 2400) = 0xffffffff00000000;
                        *(uint64_u *)((void *)a1 + 2408) = 0x1ffff;
                        return;
                    }
                }
            }
            sub_142beda30(a1); return;
        }
        if (a1->f0x930_32 == 0) {
            return;
        }
        *(uint64_u *)local_830 = 64;
        local_834 = 0;
        v21 = (uint32_t)sub_142c0ee00(a1, local_830, &local_834);
        if (v21 != 0) {
            v22 = *(uint32_u *)&local_830[4];
            if (v22 != 0) {
                if (v21 != a1->f0x930_32) {
                    v23 = a1->f0x934_32;
                    v24 = (void *)a1 + 296;
                    if (v23 < a1->f0x12c_32) {
                        v25 = (void *)a1 + ((uint64_t)v23 << 5);
                        v26 = v25 + 304;
                        v27 = *(uint32_u *)(v25 + 308);
                        v28 = (uint64_t)local_824;
                        v29 = 0;
                        do {
                            if (*(uint32_u *)v28 == v27 && *(uint32_u *)(v28 - 4) == *(uint32_u *)v26) {
                                local_834 = v29;
                                break;
                            }
                            v29 = v29 + 1;
                            v28 = v28 + 32;
                        } while (v22 != v29);
                    }
                    a1->f0x930_32 = v21;
                    sub_142c0f080(v24, local_830);
                    a1->f0x934_32 = local_834;
                    sub_144ec8b40();
                    v30 = (struct s_14225e620_0 *)sub_1404c2ba0();
                    sub_14225ecb0(v30);
                    v31 = a1->f0x12c_32;
                    if (v31 != 0) {
                        v32 = (void *)a1 + 312;
                        v33 = (uint64_t)v31 << 5;
                        do {
                            v34 = (struct s_1452f3240_39 *)v32->f0x0_64;
                            sub_14225e620(v30, (int8_t)v32->f0xf_8 < 0 ? (uint64_t)v32 : (v34 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v34), 1, v32->f0x15_8 ^ 1, 1, 0xffffffff);
                            v32 = (void *)v32 + 32;
                            v33 = v33 - 32;
                        } while (v33 != 0);
                    }
                    sub_14225eda0(v30, a1->f0x934_32);
                } else if (a1->f0x12c_32 == v22) {
                    v35 = (void *)a1 + 304;
                    v36 = 0;
                    do {
                        v37 = v36 << 5;
                        v38 = (uint64_t)local_828 + v37 + 29;
                        v39 = *(uint8_t *)v38;
                        v40 = (uint64_t)v35 + v37 + 29;
                        if (*(uint8_t *)v40 != v39) {
                            *(uint8_t *)v40 = v39;
                            sub_144ec8b40();
                            v41 = (struct s_14225ebb0_0 *)sub_1404c2ba0();
                            v36 = v36 + 1;
                            sub_14225ebb0(v41, *(uint8_t *)v38 ^ 1, (uint32_t)v36);
                        } else {
                            v36 = v36 + 1;
                        }
                    } while (v36 != v22);
                }
                v42 = *(uint32_u *)&local_830[4];
                if (v42 == 0) {
                    return;
                }
                v43 = (uint64_t)local_820;
                v44 = (uint64_t)v42 << 5;
                do {
                    sub_1403c9020(v43);
                    v43 = v43 + 32;
                    v44 = v44 - 32;
                } while (v44 != 0);
                return;
            }
        }
        sub_1452f3710(a1);
        v45 = *(uint32_u *)&local_830[4];
        if (v45 != 0) {
            v46 = (uint64_t)local_820;
            v47 = (uint64_t)v45 << 5;
            do {
                sub_1403c9020(v46);
                v46 = v46 + 32;
                v47 = v47 - 32;
            } while (v47 != 0);
        }
    }
    return;
}

void sub_1452f3710(struct s_1452f3710_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x120_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x120_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 288);
        }
        a1->f0x120_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_1452f3770(a1); return;
}

void sub_1452f3770(struct s_1452f3770_0 *a1)
{
    uint32_t v1;
    struct s_1403c9020_0 *v2;
    uint64_t v3;

    if (a1->f0x930_32 == 0) {
        return;
    }
    a1->f0x930_32 = 0;
    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 312;
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1403c9020(v2);
            v2 = (void *)v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    a1->f0x12c_32 = 0;
    a1->f0x934_32 = 0xffffffff;
    sub_144ec8b40();
    sub_142209460(sub_1458a6500(), 34, (void *)a1 + 2360);
    sub_144ec8b40();
    sub_14225e430(sub_1404c2ba0()); return;
}
