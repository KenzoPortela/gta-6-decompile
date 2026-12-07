#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d73230.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/control/control_1412c5da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/network/network_141dfca40.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145878730.h"
#include "americas/src/sub_story/game/audio/audio_145c0d3e0.h"

int8_t sub_141d73230(void)
{
    struct s_141d73230_32 *v1;
    uint32_t v2, v4, v9, v11, v16, v18, v23, v25;
    uint64_t v3, v7, v10, v14, v17, v21, v24, v28, v29, v32;
    struct s_141d73230_33 *v5;
    void *v6, *v13, *v20, *v27;
    struct s_141d73230_34 *v8;
    struct s_141d73230_35 *v12;
    struct s_141d73230_36 *v15;
    struct s_141d73230_37 *v19;
    struct s_141d73230_38 *v22;
    struct s_141d73230_39 *v26;
    struct s_141d73230_40 *v30;
    uint8_t v31;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000143;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 323) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        sub_145c0d3e0(v5);
    }
    v8 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000144;
    v9 = v8->f0x4_32 + 1;
    v10 = 0xffffffffffffff40;
    for (;;) {
        v11 = v9 - 1;
        if (v9 == 1) {
            v12 = (void *)v8 + 96;
            break;
        }
        v13 = (void *)v8->f0x8_64;
        v14 = v10 + 192;
        if (*(uint32_u *)(v13 + v10 + 336) == 324) {
            v12 = v13 + v14;
            break;
        }
        v9 = v11;
        v10 = v14;
    }
    sub_1403c9020(local_58);
    if (v12->f0x94_32 != -1) {
        sub_145878730(v12);
    }
    v15 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000148;
    v16 = v15->f0x4_32 + 1;
    v17 = 0xffffffffffffff40;
    for (;;) {
        v18 = v16 - 1;
        if (v16 == 1) {
            v19 = (void *)v15 + 96;
            break;
        }
        v20 = (void *)v15->f0x8_64;
        v21 = v17 + 192;
        if (*(uint32_u *)(v20 + v17 + 336) == 328) {
            v19 = v20 + v21;
            break;
        }
        v16 = v18;
        v17 = v21;
    }
    sub_1403c9020(local_58);
    if (v19->f0x94_32 != -1) {
        sub_141dfca40(v19);
    }
    v22 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000010d;
    v23 = v22->f0x4_32 + 1;
    v24 = 0xffffffffffffff40;
    for (;;) {
        v25 = v23 - 1;
        if (v23 == 1) {
            v26 = (void *)v22 + 96;
            break;
        }
        v27 = (void *)v22->f0x8_64;
        v28 = v24 + 192;
        if (*(uint32_u *)(v27 + v24 + 336) == 269) {
            v26 = v27 + v28;
            break;
        }
        v23 = v25;
        v24 = v28;
    }
    sub_1403c9020(local_58);
    if (v26->f0x94_32 != -1) {
        sub_14169b100(v26);
    }
    sub_1412c5da0();
    v29 = sub_1450f80c0(0xf6a70676);
    v30 = *(ptr_u *)&g_1492d8270;
    v30->f0x28_64 = v29;
    if (v29 == 0) {
        v31 = 0;
    } else {
        v32 = sub_1450f80c0(0xb905d604);
        v31 = v32 != 0;
    }
    v30->f0x30_8 = v31;
    return v31;
}
