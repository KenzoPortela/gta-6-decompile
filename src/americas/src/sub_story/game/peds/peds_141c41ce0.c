#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c41ce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/peds/peds_141c41ab0.h"
#include "americas/src/sub_story/game/system/system_14221f050.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_141c41ce0(struct class_1466503a0 *a1, uint32_t a2)
{
    struct s_141c41ce0_32 *v1;
    uint64_t v2, v21, v24, v26, v27;
    struct s_14254d220_0 *v3;
    struct s_141c41ce0_33 *v4;
    uint32_t v5, v6, v8, v10, v12, v13, v16, v18, v19, v20, v28;
    struct s_141c41ce0_34 *v7;
    void *v9, *v14, *v17, *v22, *v25;
    uint128_t v11, v15;
    struct s_141c41ce0_35 *v23;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[128];

    v1 = (struct s_141c41ce0_32 *)sub_141c41ab0(a2);
    if ((*(uint8_t *)(v1->f0x20_64 + 182) & 4) == 0) {
        return;
    }
    v2 = sub_1451cada0(a2);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14254d220_0 *)sub_1452ce3c0(v2 + 5136, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141c41ce0_33 *)v1->f0x20_64;
    v5 = v1->f0x18_32;
    v6 = (uint32_t)sub_14378ad60(v4->f0x58_64, v4->f0x60_16, 0);
    local_bc = v6;
    if (((v6 == 0) | (v5 == 0)) != 0) {
        return;
    }
    v7 = *(ptr_u *)&g_14ab73ae8;
    v8 = v7->f0x20_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v7->f0x28_64;
    v10 = v8 - 1;
    v11 = (uint8_t)v5 & 0x7f;
    v12 = v5 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = v9 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + (v19 << 4)) != v5) goto continue_141c41dd1;
                v20 = (v13 << 4) | v19;
                v21 = v20 != -1 ? ((v19 & 0xf) << 4) + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 272) + 16 : 0;
                if (v20 == -1) {
                    return;
                }
                v22 = (void *)(v21 + 4);
                v23 = (struct s_141c41ce0_35 *)sub_1403854c0(v22, &local_bc);
                if (v23 == NULL) {
                    return;
                }
                v24 = v23->f0x28_64;
                v25 = (void *)((int8_t)v23->f0x37_8 < 0 ? (uint64_t)&v23->f0x28_64 : (v24 != 0 ? v24 : (uint64_t)&g_14678d1bb));
                v26 = strlen(v25);
                if (v26 < 12) {
                    return;
                }
                v27 = v26 - 11;
                if (v27 > 127) {
                    return;
                }
                *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                strncpy(local_b8, v25 + 6, v27);
                local_c0 = (uint32_t)sub_14221f050(local_b8, "_weapon", 0);
                if (sub_1403854c0(v22, &local_c0) == 0) {
                    return;
                }
                sub_14254d220(v3, v5, &local_c0, 0.125f, v1->f0x1e4_32, f32_max_x86(v1->f0x190_f32, 0.0f), 0);
                a1->f0xb97_8 = a1->f0xb97_8 | 1;
                return;
            continue_141c41dd1:
                v28 = (v18 - 1) & v18;
                v18 = v28;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
