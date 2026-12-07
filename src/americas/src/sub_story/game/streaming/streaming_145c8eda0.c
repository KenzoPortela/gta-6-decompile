#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eda0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a790.h"

struct s_141c86590_16 *sub_145c8eda0(void *a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v7, v9, v12, v14, v17, v19, v22, v24, v27, v29, v33, v35;
    struct s_145c8eda0_33 *v3, *v5;
    struct s_141c86590_16 *v6;
    struct s_145c8eda0_35 *v8, *v10;
    struct s_141c86590_16 *v11;
    struct s_145c8eda0_37 *v13, *v15;
    struct s_141c86590_16 *v16;
    struct s_145c8eda0_39 *v18, *v20;
    struct s_141c86590_16 *v21;
    struct s_145c8eda0_41 *v23, *v25;
    struct s_141c86590_16 *v26;
    struct s_145c8eda0_43 *v28, *v30;
    struct s_141c86590_16 *v31;
    struct s_141c86590_16 *v32;
    struct s_145c8eda0_45 *v34, *v36;
    uint8_t local_121[1];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_121;
    *(ptr_u *)&local_40[8] = (void *)sub_140004870;
    *(ptr_u *)&local_40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x17a5ccd6, 0);
    sub_141903010(sub_1412ec1f0(), a1, 1);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145c8eda0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_140004810;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    *(ptr_u *)local_60 = local_121;
    *(ptr_u *)&local_60[8] = (void *)sub_140004870;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x17344972, 0);
    sub_141903010(sub_1412ec1f0(), v1, 1);
    v7 = sub_1412ec1f0() + 232;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_145c8eda0_35 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_140004810;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_80 = local_121;
    *(ptr_u *)&local_80[8] = (void *)sub_140004870;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xe897482c, 0);
    sub_141903010(sub_1412ec1f0(), v6, 1);
    v12 = sub_1412ec1f0() + 232;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_145c8eda0_37 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_140004810;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v12 = v15;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_a0 = local_121;
    *(ptr_u *)&local_a0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v16 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x49d85fb5, 0);
    sub_141903010(sub_1412ec1f0(), v11, 1);
    v17 = sub_1412ec1f0() + 232;
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        v19 = v18->f0x60_64;
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v18 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 104);
    }
    v20 = (struct s_145c8eda0_39 *)sub_144f97130(104);
    if (v20 != NULL) {
        v20->f0x50_64 = (uint64_t)sub_140004810;
        v20->f0x58_64 = (uint64_t)sub_140004380;
        v20->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v17 = v20;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_c0 = local_121;
    *(ptr_u *)&local_c0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v21 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xc3f2f4d8, 0);
    sub_141903010(sub_1412ec1f0(), v16, 1);
    v22 = sub_1412ec1f0() + 232;
    v23 = *(ptr_u *)v22;
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_145c8eda0_41 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_140004810;
        v25->f0x58_64 = (uint64_t)sub_140004380;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v22 = v25;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_e0 = local_121;
    *(ptr_u *)&local_e0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v26 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x6d258fcf, 0);
    sub_141903010(sub_1412ec1f0(), v21, 1);
    v27 = sub_1412ec1f0() + 232;
    v28 = *(ptr_u *)v27;
    if (v28 != NULL) {
        v29 = v28->f0x60_64;
        if (v29 != 0) {
            ((fn_t)v29)(((uint64_t)v28 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 104);
    }
    v30 = (struct s_145c8eda0_43 *)sub_144f97130(104);
    if (v30 != NULL) {
        v30->f0x50_64 = (uint64_t)sub_140004810;
        v30->f0x58_64 = (uint64_t)sub_140004380;
        v30->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v27 = v30;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_100 = local_121;
    *(ptr_u *)&local_100[8] = (void *)sub_1407a5e70;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v31 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0xe1d18c35, 0);
    sub_141903010(sub_1412ec1f0(), v26, 1);
    sub_145c0a790(sub_1412ec1f0(), sub_144f6f700);
    *(ptr_u *)local_120 = local_121;
    *(ptr_u *)&local_120[8] = (void *)sub_140004870;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v32 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x158bf529, 0);
    sub_141903010(sub_1412ec1f0(), v31, 1);
    v33 = sub_1412ec1f0() + 232;
    v34 = *(ptr_u *)v33;
    if (v34 != NULL) {
        v35 = v34->f0x60_64;
        if (v35 != 0) {
            ((fn_t)v35)(((uint64_t)v34 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 104);
    }
    v36 = (struct s_145c8eda0_45 *)sub_144f97130(104);
    if (v36 != NULL) {
        v36->f0x50_64 = (uint64_t)sub_140004810;
        v36->f0x58_64 = (uint64_t)sub_140004380;
        v36->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v33 = v36;
    return v32;
}
