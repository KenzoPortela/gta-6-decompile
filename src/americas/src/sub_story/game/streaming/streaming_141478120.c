#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141478120.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_141478470.h"
#include "americas/src/sub_story/game/scene/scene_1415a0b20.h"
#include "americas/src/sub_story/game/animation/animation_1435f0130.h"
#include "americas/src/sub_story/game/animation/animation_1435f2a10.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int32_t sub_141478120(struct s_141478120_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v19, v22, v26, v28;
    void *v6, *v10, *v13, *v17, *v18, *v25;
    uint128_t v7, v11;
    int32_t v20;
    uint64_t v21, v24, v27, v29;
    bool v23;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a1->f0x638b0_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a1->f0x638b8_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v6 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (v15 << 4)) == a2) {
                        if ((v15 | (v9 << 4)) == -1) goto break_b6;
                        return 0;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b6:
    if ((uint8_t)sub_141478470(a2) == 0) {
        return 0;
    }
    v17 = (void *)a1 + 48;
    v18 = (void *)a1 + 3224;
    v19 = 0xffffffff;
    v20 = 0xffffffff;
    v21 = 0;
    for (;;) {
        if ((*(uint8_t *)sub_144da2350(v18 - 4) & 1) == 0 && *(uint16_u *)(v18 - 136) != 0xffff) goto continue_b15;
        if ((*(uint8_t *)sub_144da2350(v18 - 2) & 1) != 0 || *(uint64_u *)v18 != 0) goto continue_b15;
        if (*(uint16_u *)(v18 - 136) == 0xffff) {
            v20 = v21;
            break;
        }
        if (*(uint32_u *)(v18 - 332) == 0) {
            v22 = *(uint32_u *)(v18 - 24);
            v23 = v22 < v19;
            v19 = v23 ? v22 : v19;
            v20 = v23 ? (uint32_t)v21 : (uint32_t)v20;
        }
    continue_b15:
        if (v21 == 127) {
            if (v20 != -1) break;
            return 0;
        }
        v18 = v18 + 3184;
        v21 = v21 + 1;
    }
    v24 = v20;
    v25 = v17 + v24 * 3184;
    v26 = *(uint32_u *)(v25 + 3040);
    if ((uint16_t)v26 != 0xffff) {
        v27 = sub_1435f2a10(a1->f0x638b0_32, a1->f0x638b8_64, v26);
        if ((uint32_t)v27 != -1) {
            sub_140794e90((void *)a1 + 0x638b0, (uint32_t)v27);
        }
    }
    *(uint8_t *)((void *)a1 + v24 + 0x63830) = 5;
    local_5c = a2;
    sub_1415a1160((void *)a1 + 0x638b0, local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        v28 = *(uint32_u *)&local_58[12];
        v29 = ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + *(uint64_u *)local_58);
        *(uint32_u *)(v29 + 16) = a2;
        *(ptr_u *)(v29 + 24) = v25;
    }
    return sub_141478360(v25, a2);
}

int8_t sub_141478360(struct s_141478360_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145560970_0 *v3;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[40];

    if ((uint8_t)sub_141478470(a2) != 0) {
        if ((*(uint8_t *)sub_144da2350((void *)a1 + 3172) & 1) != 0 || a1->f0xbe0_16 == 0xffff) {
            sub_1453c6490(a1);
            a1->f0xbe0_32 = a2;
            v1 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)a2 << 3) + 3120) + (uint64_t)(a2 >> 16) * 52;
            *(uint128_t *)((void *)a1 + 3072) = *(uint128_u *)v1;
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[16] = 5;
            *(uint64_u *)&local_38[32] = 0;
            *(uint32_u *)&local_38[8] = 8;
            *(ptr_u *)local_68 = a1;
            *(uint64_u *)&local_68[8] = v1;
            *(ptr_u *)local_58 = local_68;
            v2 = *(uint32_u *)&g_1492dc114;
            *(ptr_u *)&local_58[8] = (void *)sub_1435f0570;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            *(uint32_u *)&local_38[12] = v2;
            v3 = *(ptr_u *)&g_14a210cb0;
            *(uint64_u *)&local_38[20] = 0x200000000;
            sub_1400548c0(v3, local_6c, local_58, local_38);
            return 1;
        }
    }
    return 0;
}
