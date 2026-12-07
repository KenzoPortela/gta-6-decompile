#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c063a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/audio/audio_14134b940.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eebf0.h"

void sub_141c063a0(struct s_141c063a0_0 *a1)
{
    struct s_141c063a0_32 *v1, *v2;
    struct s_1450cb0c0_0 *v3;
    struct s_141c063a0_33 *v4;
    uint64_t v5;
    uint32_t v6;
    uint16_t v7, v8;

    if (a1->f0xe8_8 != 0) {
        return;
    }
    a1->f0xe8_8 = 1;
    v1 = (struct s_141c063a0_32 *)sub_141c06490(a1);
    if (a1->f0xf0_64 == (uint64_t)v1) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v2 = (struct s_141c063a0_32 *)a1->f0xf0_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, (void *)a1 + 240);
    }
    a1->f0xf0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v3 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v3, (void *)a1 + 240, v1->f0x8_16);
        v4 = *(ptr_u *)&g_14abbf370;
        v5 = v4->f0x0_64;
        v6 = v4->f0x8_32;
        v7 = ((uint64_t)v3 - v5) / v6;
        v8 = v1->f0x8_16;
        if (v8 != 0xffff) {
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v4->f0x28_64 + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v5 + v6 * v8 : 0) + 8) = v7;
        }
        v1->f0x8_16 = v7;
    }
    sub_144d9dab0(&g_14abbf350); return;
}

void *sub_141c06490(struct s_141c06490_0 *a1)
{
    uint128_t v1, v8, v14, v15, v16, v17, v18, v20;
    uint8_t v2, v21;
    uint32_t v3, v5, v10;
    uint64_t v4, v6;
    struct s_141c06490_32 *v7;
    struct s_141c06490_33 *v9, *v13;
    void *v11, *v12;
    float v19;
    uint8_t local_1978[72];
    uint32_t local_1930;
    uint32_t local_192c;
    uint8_t local_1928[24];
    uint8_t local_18e8[24];
    uint8_t local_18a8[2048];
    uint8_t local_10a8[2048];
    uint8_t local_8a8[2048];

    __chkstk();
    v1 = *(uint128_t *)((void *)a1 + 144);
    v2 = *(uint8_t *)&g_1499a7ee8;
    local_1930 = 0;
    if (v2 == 255) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)&g_1499a7ee0 + (uint64_t)v2 * 40;
        v3 = (int32_t)((uint32_t)((*(uint32_u *)(v4 + 20) * (uint64_t)*(uint32_u *)(v4 + 4)) >> 2) + 7) >> 3;
    }
    local_192c = v3;
    *(uint128_t *)local_1928 = v1;
    v5 = (uint32_t)sub_14134b940(local_18a8, local_10a8, local_8a8, 512, &g_1499a7ed8, &local_1930, &local_192c, local_1928);
    if (v5 == 0) {
        return NULL;
    }
    v6 = 0;
    v7 = *(ptr_u *)&g_1499a9f78;
    v8 = 0x7f7fffff;
    v9 = NULL;
    do {
        v10 = *(uint32_u *)(local_1978 + (v6 << 2) + 208) & 0x1ffff;
        if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & v7->f0x30_32) != 0) goto continue_b11;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) goto continue_b11;
        v12 = v11 + v10 * v7->f0x8_32;
        if (*(uint32_u *)(v12 + 8) == -1) goto continue_b11;
        v13 = *(ptr_u *)v12;
        if ((((void *)v13 == a1) | (v13 == NULL)) != 0) goto continue_b11;
        v14 = v_fsub32x4(*(uint128_t *)((void *)v13 + 144), v1);
        v15 = v_fmul32x4(v14, v14);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        VCALL(a1, 3)(a1, local_1928);
        VCALL(v13, 3)(v13, local_18e8);
        v18 = v_fmul32x4((uint128_t)*(uint64_u *)&local_1928[16], (uint128_t)*(uint64_u *)&local_18e8[16]);
        v19 = -1.0f + as_f32((uint32_t)v18) + as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        v20 = insert128(0xbf800000, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = (uint8_t)(v_fcmp_uge32x4(v17, v8) | v_fcmp_olt32x4(insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), v19)), 0, 32), 0x3c23d70a)) & 1;
        v9 = v21 == 0 ? v13 : v9;
        if (v21 == 0) {
            v8 = v17;
        }
        v7 = *(ptr_u *)&g_1499a9f78;
    continue_b11:
        v6 = v6 + 1;
    } while (v5 != v6);
    if (v9 != NULL) {
        if ((uint8_t)sub_1458eebf0(a1, v9) != 0) {
            return (void *)v9;
        }
    }
    return NULL;
}
