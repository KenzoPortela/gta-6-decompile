#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_1451d0df0(struct s_1451d0df0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v10, v15, v18, v22, v24, v30, v35;
    struct s_1451d0df0_34 *v2;
    uint8_t v4;
    uint16_t v5, v12, v25;
    void *v6, *v7, *v19, *v21, *v26, *v27;
    uint64_t v8, v14, v17, v20, v28, v32, v33, v37;
    struct s_1451d0df0_32 *v9;
    struct s_1451d0df0_36 *v11;
    struct s_1451d0df0_37 *v13;
    struct s_143338f00_0 *v16;
    struct s_1451d0df0_39 *v23;
    struct s_1433368b0_0 *v29, *v31;
    struct s_1433368b0_0 *v34, *v36;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1 == NULL) {
        return 0;
    }
    sub_140312470(local_88, a1, 0, 0);
    v1 = *(uint32_u *)local_88;
    if (v1 != 0) {
        v2 = (struct s_1451d0df0_34 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v1);
        if (v2 != NULL) {
            v3 = v2->f0xc_32;
            v4 = 1;
            if (v3 == 0x927516a1) {
                return v4;
            }
            if (a2 != 0) {
                if (v3 == 0x851ebbd3 || v3 == 0x3d13303b) {
                    return v4;
                }
                v5 = v2->f0x38_16;
                if (v5 != 0) {
                    v6 = (void *)v2->f0x30_64;
                    v7 = v6;
                    v8 = (uint32_t)v5 << 3;
                    while (*(uint32_u *)v7 != 0xdc7f6d00) {
                        if (v8 == 8) goto L_b2;
                        v7 = v7 + 8;
                        v8 = v8 - 8;
                    }
                    if ((uint32_t)(~((uint64_t)v7 - (uint64_t)v6) >> 3) != 0) {
                        return v4;
                    }
                }
            }
        }
    }
L_b2:
    v9 = (struct s_1451d0df0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0xa78_32;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_1451d0df0_36 *)sub_140312600(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 6360), v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x20_16;
    if (v12 == 0) {
        return 0;
    }
    v13 = (struct s_1451d0df0_37 *)v11->f0x18_64;
    v14 = ((uint32_t)((uint64_t)v12 * 3) << 4) + (uint64_t)v13;
    for (;;) {
        *(uint128_t *)local_88 = *(uint128_u *)v13;
        *(uint128_u *)local_78 = 0;
        v15 = v13->f0x14_32;
        if (v15 != 0) {
            local_90 = v13->f0x18_64;
            sub_142401230(local_78, v15);
            v16 = *(ptr_u *)&local_78[8];
            v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
            do {
                if (v16 != NULL) {
                    sub_143338f00(v16, local_90);
                }
                local_90 = local_90 + 48;
                v16 = (void *)v16 + 48;
                v17 = v17 - 48;
            } while (v17 != 0);
            *(uint32_u *)&local_78[4] = v15;
        }
        *(uint128_u *)local_68 = 0;
        v18 = v13->f0x24_32;
        if (v18 != 0) {
            v19 = (void *)v13->f0x28_64;
            v20 = (uint64_t)v18 << 3;
            sub_141e07720(local_68, v18);
            v21 = *(ptr_u *)&local_68[8];
            memcpy(v21, v19, v20);
        } else {
            v21 = NULL;
        }
        v22 = *(uint32_u *)local_88;
        if (v22 != 0) {
            v23 = (struct s_1451d0df0_39 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v22);
            if (v23 != NULL) {
                v24 = v23->f0xc_32;
                if (v24 == 0x927516a1) break;
                if (a2 != 0) {
                    if (v24 == 0x851ebbd3 || v24 == 0x3d13303b) break;
                    v25 = v23->f0x38_16;
                    if (v25 != 0) {
                        v26 = (void *)v23->f0x30_64;
                        v27 = v26;
                        v28 = (uint32_t)v25 << 3;
                        while (*(uint32_u *)v27 != 0xdc7f6d00) {
                            if (v28 == 8) goto L_b26;
                            v27 = v27 + 8;
                            v28 = v28 - 8;
                        }
                        if ((uint32_t)(~((uint64_t)v27 - (uint64_t)v26) >> 3) != 0) break;
                    }
                }
            }
        }
    L_b26:
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        v29 = *(ptr_u *)&local_78[8];
        v30 = *(uint32_u *)&local_78[4];
        if (v30 != 0) {
            v31 = v29;
            v32 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5);
            for (;;) {
                sub_1433368b0(v31);
                v31 = (void *)v31 + 48;
                v33 = v32 - 48;
                if (v32 == 48) break;
                v32 = v33;
            }
        }
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
        v13 = (void *)v13 + 48;
        if ((uint64_t)v13 == v14) {
            return 0;
        }
    }
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    v34 = *(ptr_u *)&local_78[8];
    v35 = *(uint32_u *)&local_78[4];
    if (v35 == 0) {
    } else {
        v36 = v34;
        v37 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 5);
        do {
            sub_1433368b0(v36);
            v36 = (void *)v36 + 48;
            v37 = v37 - 48;
        } while (v37 != 0);
    }
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    return 1;
}
