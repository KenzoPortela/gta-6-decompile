#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a6ec70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/network/network_141910110.h"
#include "americas/src/sub_story/game/network/network_141a6efb0.h"
#include "americas/src/sub_story/game/network/network_141a6efe0.h"

int32_t sub_141a6ec70(struct s_141a6ec70_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v19, v21, v22, v28, v30, v31, v33;
    uint16_t v7, v14, v23;
    void *v10, *v16;
    uint64_t v11, v12, v17, v18, v24, v25, v27;
    struct s_141a6ec70_32 *v13;
    uint8_t v15, v29;
    struct s_141a6ec70_33 *v20;
    struct s_141910080_0 *v26;
    bool v32;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    local_60 = a2;
    if ((uint32_t)sub_1401b0db0(a1, 6) != 0) {
        *(uint32_u *)local_60 = 3;
        return 19;
    }
    if ((uint32_t)sub_1401b0db0(a1, 5) != 0) {
        *(uint32_u *)local_60 = 3;
        return 19;
    }
    sub_1401b13b0(a1, &local_44);
    v1 = local_44;
    if ((v1 >> 9) & 1) {
        v2 = 3;
        v3 = 18;
    } else if ((v1 >> 20) & 1) {
        v2 = 3;
        v3 = 17;
    } else if ((v1 >> 21) & 1) {
        v2 = 3;
        v3 = 16;
    } else if ((v1 >> 22) & 1) {
        v2 = 3;
        v3 = 15;
    } else if ((v1 >> 24) & 1) {
        v2 = 2;
        v3 = 14;
    } else {
        v4 = v1 & 0x10000002;
        v5 = (v1 >> 19) & 1;
        v6 = (uint32_t)sub_1401b0db0(a1, 4);
        if (((v1 >> 15) & 1) + v5 + ((v1 >> 7) & 1) + 1 - (v4 == 0) + 1 - (v6 == 0) > 2) {
            v2 = 2;
            v3 = 13;
        } else {
            v7 = a1->f0x48_16;
            local_64 = v6;
            if (v7 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = (void *)a1->f0x40_64;
                v11 = (uint32_t)v7 << 3;
                v12 = 0;
                v8 = 0;
                v9 = 0;
                do {
                    v13 = *(ptr_u *)(v10 + v12);
                    v8 = v8 + v13->f0xe4_32;
                    v9 = v9 + (uint32_t)sub_141a6efb0((void *)v13 + 224);
                    v12 = v12 + 8;
                } while (v11 != v12);
            }
            v14 = a1->f0xe8_16;
            local_58 = (uint64_t)a1;
            if (v14 == 0) {
                v15 = 0;
            } else {
                v16 = (void *)a1->f0xe0_64;
                v17 = (uint32_t)v14 << 3;
                v18 = 0;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(v16 + v18);
                    v21 = v20->f0x11c_32;
                    v8 = v8 + v21;
                    v9 = v9 + (uint32_t)sub_141a6efe0(v21, v20->f0x120_64);
                    v18 = v18 + 8;
                    v22 = v19 + v20->f0x1f5_8;
                    v19 = v22;
                } while (v17 != v18);
                a1 = (struct s_141a6ec70_0 *)local_58;
                v15 = v22 > 1;
            }
            v23 = a1->f0x58_16;
            if (v23 == 0) {
                v8 = v8;
            } else {
                v24 = (uint32_t)v23 << 3;
                local_50 = a1->f0x50_64;
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(local_50 + v25);
                    v27 = sub_141910080(v26);
                    v28 = (uint32_t)sub_141910110(v26);
                    v9 = v9 + v28;
                    v25 = v25 + 8;
                    v8 = (uint32_t)v27 + v8 + v28;
                } while (v24 != v25);
            }
            if (v15 != 0) {
                v3 = 12;
            } else if ((float)(int64_t)(uint64_t)v9 > (float)(int64_t)(uint64_t)v8 * 0.5f) {
                v3 = 11;
            } else {
                v29 = (uint8_t)sub_140083270(*(uint32_u *)(local_58 + 396));
                if ((v29 == 0 && ((uint8_t)v1 & 4) == 0) || v8 != 0) {
                    if (v9 != 0) {
                        v2 = 1;
                        v3 = 9;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if (local_64 != 0) {
                        v2 = 1;
                        v3 = 8;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((~v1 & 0x10000008) == 0) {
                        v2 = 1;
                        v3 = 7;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((v1 >> 19) & 1) {
                        v2 = 1;
                        v3 = 6;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((int16_t)v1 < 0) {
                        v2 = 1;
                        v3 = 5;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((int8_t)v1 < 0) {
                        v2 = 1;
                        v3 = 4;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    v30 = v1 & 6;
                    v31 = v1 & 2;
                    v32 = v30 != 0;
                    if ((v32 | v29) == 1) {
                        v2 = v30 == 0 ? v30 : v31 >> 1;
                        v3 = v32 ? 3 - (uint32_t)(v31 == 0) : 1;
                        *(uint32_u *)local_60 = v2;
                        v33 = v3;
                    } else {
                        v33 = 0;
                    }
                    return v33;
                }
                v3 = 10;
            }
            v2 = 2;
        }
    }
    *(uint32_u *)local_60 = v2;
    return v3;
}
