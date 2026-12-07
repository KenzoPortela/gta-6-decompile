#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141075bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/renderer/renderer_141075eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141075fb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int32_t sub_141075bb0(struct s_141075bb0_0 *a1, void *a2, void *a3, struct s_141075bb0_3 *a4, uint64_t a5)
{
    uint32_t v1, v8, v17;
    struct s_141075bb0_32 *v2;
    uint64_t v3, v13, v15, v21, v24, v27, v29, v30, v31;
    bool v4, v5;
    struct s_141075bb0_38 *v6;
    struct s_141075bb0_39 *v7;
    struct s_141075bb0_34 *v9;
    uint16_t v10, v23;
    void *v11, *v16, *v18, *v19, *v25, *v26, *v28;
    struct s_141075bb0_35 *v12, *v14;
    struct s_141075bb0_36 *v20;
    struct s_141075bb0_37 *v22;
    uint8_t v32;
    uint8_t local_188[12];
    uint8_t local_17c[68];
    uint8_t local_138[258];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141075bb0_32 *)sub_144eda820(v1);
    if (((v2 == NULL) | ((uint8_t)sub_144e2dfb0(v1) ^ 1)) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    *(uint64_u *)local_188 = 0x1200000012;
    *(v256_u *)local_17c = v256(0, 0, 0, 0);
    *(v256_u *)&local_17c[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_17c[64] = 0;
    *(uint32_u *)&local_188[8] = (uint32_t)sub_1450e18b0(a1);
    *(uint32_u *)&local_17c[4] = 0x981f195b;
    *(uint32_u *)&local_17c[60] = *(uint32_u *)(a4->f0x10_64 + 52);
    v4 = ((uint8_t)v2->f0x14_32 & 0x20) == 0;
    v5 = sub_144edcc30(a1, 0) != (uint64_t)a4;
    if ((v4 & v5) == 0) {
        sub_1409c9560(local_17c, a1, a4, a5);
        v6 = (struct s_141075bb0_38 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_141075bb0_39 *)sub_144e71260(v6->f0x1ea8_32, v6->f0x1eb0_64);
            if (!v4 && !v5 && v7 != NULL) {
                v8 = v7->f0xe8_32;
                if (v8 != 0) {
                    *(uint32_u *)&local_17c[4] = v8;
                }
            }
        }
    } else {
        *(uint32_u *)local_17c = 0x438acf8c;
    }
    v9 = *(ptr_u *)&g_14a952388;
    v10 = v9->f0xa0_16;
    if (v10 == 0) {
        v11 = NULL;
    } else {
        v12 = (struct s_141075bb0_35 *)v9->f0x98_64;
        v13 = v10;
        v14 = v12;
        do {
            v15 = v13 >> 1;
            v16 = (void *)v14 + (v15 << 4);
            v17 = *(uint32_u *)v16;
            v13 = v17 > 0xcdf20890 ? v15 : ~v15 + v13;
            v14 = (struct s_141075bb0_35 *)(v17 < 0xcdf20891 ? (uint64_t)v16 + 16 : (uint64_t)v14);
        } while ((int64_t)v13 > 0);
        if ((uint64_t)v14 == (uint64_t)v12 + ((uint32_t)v10 << 4)) {
            v11 = NULL;
        } else if (v14->f0x0_32 != 0xcdf20891) {
            v11 = NULL;
        } else {
            v18 = (void *)v14->f0x8_64;
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18, 0x4385130, v13, v15)   != 0 ? v18 : NULL;
        }
    }
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a1);
    if (v11 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v19 = (void *)sub_141075fb0(v11, local_188, local_138);
    if (v19 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v20 = (struct s_141075bb0_36 *)sub_141075f40(v19);
    if (v20 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v21 = sub_141075eb0(v20->f0x8_32, v20->f0xc_32);
    if (v21 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v22 = (struct s_141075bb0_37 *)sub_1403744e0(v21);
    v23 = v22->f0x8_16;
    if (v23 == 0) {
        v24 = 0;
        v3 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | *(uint8_t *)a2);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v25 = (void *)v22->f0x0_64;
    v26 = v25 + ((uint64_t)v23 << 3);
    v24 = 0;
    do {
        v27 = sub_1401ebf30(*(uint32_u *)v25, *(uint32_u *)(v25 + 4));
        if (v27 == 0) goto continue_b21;
        v28 = (void *)(v27 + 24);
        v29 = sub_145272f60(v28, 4, 3);
        *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)v29;
        v30 = sub_145272f60(v28, 4, 2);
        v31 = (uint32_t)v30;
        v32 = (uint8_t)v30 | *(uint8_t *)a3;
        v24 = (v31 & 0xffffffffffffff00) | v32;
        *(uint8_t *)a3 = v32;
        if (v32 != 0 && *(uint8_t *)a2 != 0) {
            v3 = (v31 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    continue_b21:
        v25 = v25 + 8;
    } while (v25 != v26);
    v3 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | *(uint8_t *)a2);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
