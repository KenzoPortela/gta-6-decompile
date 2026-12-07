#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbeae0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140bbecd0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"

void sub_140bbeae0(void)
{
    sub_140bbeaf0(); return;
}

void sub_140bbeaf0(void)
{
    uint32_t v1, v5, v9, v14, v15, v17, v18;
    uint64_t v2, v3, v6, v16, v20, v21, v22;
    struct class_1462e68f0 *v4;
    struct s_140bbeaf0_32 *v7;
    uint16_t v8;
    uint8_t v10, v11;
    void *v12;
    int32_t v13, v28;
    uint128_t v19, v23, v24, v26, v27;
    v256_t v25;
    uint128_t local_c8;
    uint8_t local_b8[116];

    if (*(uint16_u *)&g_14a1e8718 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 << 3;
            v4 = (struct class_1462e68f0 *)sub_140bbecd0(*(uint64_u *)(*(uint64_u *)&g_14a1e8710 + v3));
            if (v4 == NULL) goto continue_b3;
            sub_140bbed00(local_b8);
            class_1462e68f0__vf65(v4, &local_c8);
            *(uint128_t *)local_b8 = local_c8;
            *(uint32_u *)&local_b8[16] = 0x41a00000;
            *(uint8_t *)&local_b8[58] = *(uint8_t *)&local_b8[58] | 0x20;
            *(uint32_u *)&local_b8[88] = 0x3fff;
            sub_14513b900(local_b8);
            v5 = *(uint32_u *)&local_b8[112];
            v6 = (uint64_t)v5 & 0xffff;
            if (v6 == 0xffff || (uint32_t)v6 > 4799) goto continue_b3;
            v7 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120);
            if (v7 == NULL) goto continue_b3;
            v8 = v7->f0x8_16;
            v9 = v5 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 >= v8) goto continue_b3;
            if ((v10 | v11) == 0) goto continue_b3;
            v12 = (void *)v7->f0x0_64;
            if (v12 == NULL) goto continue_b3;
            if ((uint8_t)sub_141219bf0(*(uint64_u *)(*(uint64_u *)&g_14a1e8710 + v3), v12 + (uint64_t)v9 * 52, 1) == 0) goto continue_b3;
            v13 = (uint16_t)v1;
            v14 = (uint32_t)*(uint16_u *)&g_14a1e8718 - 1;
            if ((int32_t)v14 > v13) {
                v15 = (uint64_t)(uint16_t)v1 + 1;
                v16 = *(uint64_u *)&g_14a1e8710;
                v17 = (v14 > v15 ? v14 : v15) - v13;
                v18 = (v17 + 3) & 0xfffffffc;
                v19 = v17 - 1;
                v20 = 0;
                do {
                    v21 = v20 + 4;
                    v22 = (uint16_t)(v2 + v20);
                    v23 = (uint32_t)v20;
                    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
                    v25 = v_sext32to64x4(v_eq32x4(v24, v_umin32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
                    __unknown("unlifted vpmaskmovq mem=read",   v16,   v22,   trunc128_256(v25),   extract128_256(v25, 128),   &v26,   &v27);
                    __unknown("unlifted vpmaskmovq mem=rw",   v16,   v22,   trunc128_256(v25),   v27,   extract128_256(v25, 128),   v26);
                    v20 = v21;
                } while (v18 != (uint32_t)v20);
            }
            *(uint16_u *)&g_14a1e8718 = v14;
            v1 = v1 - 1 + ((uint16_t)v14 == 0);
        continue_b3:
            v28 = v1 + 1;
            v1 = v28;
        } while ((int32_t)v1 < *(uint16_u *)&g_14a1e8718);
    }
    *(uint32_u *)&g_14a1e8720 = (uint32_t)sub_144fd53c0();
    return;
}
