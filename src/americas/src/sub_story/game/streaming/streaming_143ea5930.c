#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee00f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee02f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0310.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143ea5930(struct s_143ea5930_0 *a1, void *a2)
{
    uint32_t v1, v2, v14, v21, v25, v27, v28, v29, v30, v32, v33, v34, v37, v38;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v17, v18, v23, v24, v26, v35, v36, v40, v41, v42,
        v43;
    struct s_143ea5930_35 *v12;
    void *v13, *v16;
    bool v19, v31;
    uint16_t v20;
    uint8_t v22;
    struct s_142ee00f0_0 *v39;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_e1[89];
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (a1 == NULL) {
        return;
    }
    sub_142ee02f0(&local_108);
    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    local_108 = *(uint128_u *)a1;
    if ((uint8_t)sub_142ee0310(v1, v2) == 0) {
        return;
    }
    v3 = *(uint64_u *)a2;
    v4 = *(uint64_u *)&g_14abce178;
    local_110 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_110 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_110 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_110;
        }
    }
    if (v3 == 0) {
        return;
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    local_118 = v7;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_118 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_118 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = local_118;
    v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v13 = (void *)v12->f0x1610_64;
    v14 = v12->f0x161c_32;
    v15 = v12->f0x1608_64;
    if ((~v15 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v16 = v13 + (uint16_t)(v15 >> 32) * v14;
        v17 = (uint32_t)(v15 + 1) | ((v15 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v16 << 32);
        v18 = atomic_cas64((uint64_t)&v12->f0x1608_64, v15, v17);
        v19 = v15 == v18;
        v15 = v19 ? v15 : v18;
        if (v19) break;
        if ((~v15 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v20 = ((uint32_t)(uint64_t)v16 - v12->f0x1610_32) / v12->f0x161c_32;
    *(uint64_u *)v16 = (v11 & 0xffffffffffffff) + 0x100000000000000;
    v21 = v20;
    v22 = (uint8_t)v20 & 0x1f;
    v23 = v21 >> 5 << 2;
    v24 = v12->f0x1620_64 + v23;
    v25 = atomic_or32(v24, shl32(1, v22));
    v26 = v12->f0x1630_64 + v23;
    v27 = atomic_and32(v26, rol32(0xfffffffe, v22));
    v28 = (uint64_t)v20 + 1;
    v29 = v12->f0x1640_32;
    for (;;) {
        if (v29 > v21) break;
        v30 = atomic_cas32((uint64_t)&v12->f0x1640_32, v29, v28);
        v31 = v29 == v30;
        v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
        if (v29 != v32) {
            v29 = v32;
        } else {
            break;
        }
    }
    if (v21 == v12->f0x1618_32) {
        __trap("bp");
    }
    v33 = (v21 << 4) | (v12->f0x17d0_32 << 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = v33 | 0x80000002;
    v35 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8;
    v37 = *(uint32_u *)(*(uint64_u *)v36 + 840);
    if (v35 == 0) {
        v38 = v37;
    } else {
        *(uint32_u *)v35 = v37;
        *(uint32_u *)((void *)v35 + 4) = v34;
        v38 = *(uint32_u *)(*(uint64_u *)v36 + 840);
    }
    v39 = *(ptr_u *)&g_14a922bd8;
    v40 = (uint64_t)local_79 & 0xfffffffffffffff0;
    *(ptr_u *)&local_e1[65] = (void *)sub_143ea5c90;
    *(ptr_u *)&local_e1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e1[81] = (void *)sub_140004380;
    if (v40 == 0) {
        v41 = (uint64_t)sub_143ea5c90;
        v42 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v40 = *(uint64_u *)v35;
        v41 = *(uint64_u *)&local_e1[65];
        v42 = *(uint64_u *)&local_e1[81];
    }
    *(uint64_u *)&local_79[65] = v41;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_79[81] = v42;
    sub_142ee00f0(v39, &local_108, local_88, v34, v38);
    v43 = *(uint64_u *)&local_e1[81];
    if (v43 == 0) {
        return;
    }
    ((fn_t)v43)(v35);
    return;
}
