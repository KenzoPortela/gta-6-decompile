#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142721ea0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa4f70.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/network/network_14553d6e0.h"

uint64_t sub_142721ea0(uint64_t a1, void *a2)
{
    return sub_142721eb0(a2);
}

uint64_t sub_142721eb0(void *a1)
{
    void *v1, *v4, *v7, *v13, *v21;
    uint64_t v2, v11;
    uint32_t v3, v5, v6, v8, v9, v10, v12, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28;
    uint128_t v18, v22;
    uint8_t local_118[256];

    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_140643cd0();
    sub_140643cd0();
    v1 = (void *)sub_1454524e0(a1);
    sub_14553d6e0(local_118, 256, v1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v2);
    v3 = *(uint32_u *)&g_147c21b60;
    v4 = (void *)(uint64_t)((uint32_t)v2 / v3);
    v5 = *(uint32_u *)(*(uint64_u *)&g_147c21b58 + ((uint64_t)((uint32_t)v2 % v3) << 2));
    if (v5 == -1) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_147c21b48;
    v6 = v5;
    for (;;) {
        v7 = v4 + (uint64_t)v6 * 12;
        if (*(uint32_u *)v7 == (uint32_t)v2) break;
        v8 = *(uint32_u *)(v7 + 8);
        if (v8 == -1) {
            return (uint64_t)v4;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 4);
    if (v9 == -1) {
        return (uint64_t)v4;
    }
    v10 = v9 & 0x3fffff;
    if (v10 == 0x3fffff) {
        return (uint64_t)v4;
    }
    v11 = sub_144da24a0(&g_147c21ac8, ((*(uint32_u *)&g_147c21ad4 & 0x3f) << 22) | v10) + 12;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
    v12 = *(uint32_u *)&g_1477e6ed8;
    if (v12 == 0) {
        return v12;
    }
    v13 = *(ptr_u *)&g_1477e6ee0;
    v14 = v12 - 1;
    v15 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (v16 >> 16) ^ v16;
    v18 = (uint8_t)v17 & 0x7f;
    v19 = v17 >> 7;
    for (;;) {
        v20 = v19 & v14;
        v21 = v13 + (uint64_t)v20 * 144;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                v26 = *(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) & 0x3fffff;
                if (v26 == 0x3fffff || v10 != v26) goto continue_14272202b;
                v27 = v25 | (v20 << 4);
                if (v27 == -1) {
                    return v14;
                }
                v4 = (void *)sub_141fa4f70(&g_1477e6ed8, v27);
                return (uint64_t)v4;
            continue_14272202b:
                v28 = (v24 - 1) & v24;
                v24 = v28;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
            v4 = (void *)(uint64_t)v14;
            break;
        }
        v19 = v20 + 1;
    }
    return (uint64_t)v4;
}
