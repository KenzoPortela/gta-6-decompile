#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd7760.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b143f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/network/network_145b2ce40.h"
#include "americas/src/sub_story/game/network/network_145b2cec0.h"
#include "americas/src/sub_story/game/network/network_145b2cf40.h"
#include "americas/src/sub_story/game/network/network_145b2cfc0.h"

void sub_141dd7760(void)
{
    struct s_141dd7760_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11, v13, v15, v20, v22, v27, v29, v34, v36;
    uint64_t v3, v14, v18, v21, v25, v28, v32, v35, v39;
    void *v4, *v17, *v24, *v31, *v38;
    struct s_141dd7760_33 *v12;
    struct s_141dd7760_34 *v16;
    struct s_141dd7760_35 *v19;
    struct s_141dd7760_36 *v23;
    struct s_141dd7760_37 *v26;
    struct s_141dd7760_38 *v30;
    struct s_141dd7760_39 *v33;
    struct s_141dd7760_40 *v37;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_142dd4990(0, 0, 0);
    v1 = *(ptr_u *)&g_1499ab048;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_141dd77eb;
            v3 = v6;
        }
    }
    for (;;) {
    continue_b9:
        if ((uint32_t)v3 == v2) break;
        sub_143c03660(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) break;
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                goto continue_b9;
            }
            v3 = v11;
        }
        v3 = v9;
    }
L_141dd77eb:
    v12 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026a;
    v13 = v12->f0x4_32 + 1;
    v14 = 0xffffffffffffff40;
    for (;;) {
        v15 = v13 - 1;
        if (v13 == 1) {
            v16 = (void *)v12 + 96;
            break;
        }
        v17 = (void *)v12->f0x8_64;
        v18 = v14 + 192;
        if (*(uint32_u *)(v17 + v14 + 336) == 618) {
            v16 = v17 + v18;
            break;
        }
        v13 = v15;
        v14 = v18;
    }
    sub_1403c9020(local_58);
    if (v16->f0x94_32 != -1) {
        sub_145b2ce40(v16);
        sub_141b143f0();
    }
    v19 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026b;
    v20 = v19->f0x4_32 + 1;
    v21 = 0xffffffffffffff40;
    for (;;) {
        v22 = v20 - 1;
        if (v20 == 1) {
            v23 = (void *)v19 + 96;
            break;
        }
        v24 = (void *)v19->f0x8_64;
        v25 = v21 + 192;
        if (*(uint32_u *)(v24 + v21 + 336) == 619) {
            v23 = v24 + v25;
            break;
        }
        v20 = v22;
        v21 = v25;
    }
    sub_1403c9020(local_58);
    if (v23->f0x94_32 != -1) {
        sub_145b2cec0(v23);
    }
    v26 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026c;
    v27 = v26->f0x4_32 + 1;
    v28 = 0xffffffffffffff40;
    for (;;) {
        v29 = v27 - 1;
        if (v27 == 1) {
            v30 = (void *)v26 + 96;
            break;
        }
        v31 = (void *)v26->f0x8_64;
        v32 = v28 + 192;
        if (*(uint32_u *)(v31 + v28 + 336) == 620) {
            v30 = v31 + v32;
            break;
        }
        v27 = v29;
        v28 = v32;
    }
    sub_1403c9020(local_58);
    if (v30->f0x94_32 != -1) {
        sub_145b2cf40(v30);
    }
    v33 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026d;
    v34 = v33->f0x4_32 + 1;
    v35 = 0xffffffffffffff40;
    for (;;) {
        v36 = v34 - 1;
        if (v34 == 1) {
            v37 = (void *)v33 + 96;
            break;
        }
        v38 = (void *)v33->f0x8_64;
        v39 = v35 + 192;
        if (*(uint32_u *)(v38 + v35 + 336) == 621) {
            v37 = v38 + v39;
            break;
        }
        v34 = v36;
        v35 = v39;
    }
    sub_1403c9020(local_58);
    if (v37->f0x94_32 != -1) {
        sub_145b2cfc0(v37); return;
    }
    return;
}
