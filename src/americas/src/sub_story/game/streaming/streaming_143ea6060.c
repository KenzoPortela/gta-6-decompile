#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea6060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea63d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143ea6060(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143ea6060_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v16, v18, v19, v24, v25, v27, v36, v37, v39, v40,
        v41, v42, v43;
    struct s_140c38280_0 *v6;
    struct s_1413b3f10_0 *v7;
    struct s_143ea6060_36 *v13;
    void *v14, *v17;
    uint32_t v15, v22, v26, v28, v29, v30, v31, v33, v34, v35, v38;
    bool v20, v32;
    uint16_t v21;
    uint8_t v23;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_244;
    uint8_t local_231[249];
    uint8_t local_138[15];
    uint8_t local_129[249];

    v1 = (struct s_143ea6060_33 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)a3;
    v3 = *(uint64_u *)&g_14abce178;
    local_250 = v2;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_250 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_250 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = local_250;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    v6 = (struct s_140c38280_0 *)v1->f0x10_64;
    local_244 = a2;
    v7 = (struct s_1413b3f10_0 *)sub_140c38280(v6, &local_244);
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint64_u *)a3;
    v9 = *(uint64_u *)&g_14abce178;
    local_258 = v8;
    if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_258 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_258 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = local_258;
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v14 = (void *)v13->f0x1610_64;
    v15 = v13->f0x161c_32;
    v16 = v13->f0x1608_64;
    if ((~v16 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v17 = v14 + (uint16_t)(v16 >> 32) * v15;
        v18 = (uint32_t)(v16 + 1) | ((v16 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v17 << 32);
        v19 = atomic_cas64((uint64_t)&v13->f0x1608_64, v16, v18);
        v20 = v16 == v19;
        v16 = v20 ? v16 : v19;
        if (v20) break;
        if ((~v16 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v21 = ((uint32_t)(uint64_t)v17 - v13->f0x1610_32) / v13->f0x161c_32;
    *(uint64_u *)v17 = (v12 & 0xffffffffffffff) + 0x100000000000000;
    v22 = v21;
    v23 = (uint8_t)v21 & 0x1f;
    v24 = v22 >> 5 << 2;
    v25 = v13->f0x1620_64 + v24;
    v26 = atomic_or32(v25, shl32(1, v23));
    v27 = v13->f0x1630_64 + v24;
    v28 = atomic_and32(v27, rol32(0xfffffffe, v23));
    v29 = (uint64_t)v21 + 1;
    v30 = v13->f0x1640_32;
    for (;;) {
        if (v30 > v22) break;
        v31 = atomic_cas32((uint64_t)&v13->f0x1640_32, v30, v29);
        v32 = v30 == v31;
        v33 = v32 ? (uint64_t)v30 : (uint64_t)v31;
        if (v30 != v33) {
            v30 = v33;
        } else {
            break;
        }
    }
    if (v22 == v13->f0x1618_32) {
        __trap("bp");
    }
    v34 = (v22 << 4) | (v13->f0x17d0_32 << 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = v34 | 0x80000002;
    v36 = (uint64_t)local_231 & 0xfffffffffffffff0;
    v37 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840;
    v38 = *(uint32_u *)v37;
    if (v36 == 0) {
        v39 = v38;
    } else {
        *(uint32_u *)v36 = a1;
        *(uint32_u *)(v36 + 4) = v38;
        *(uint32_u *)(v36 + 8) = v35;
        v39 = *(uint32_u *)v37;
    }
    v40 = (uint64_t)local_129 & 0xfffffffffffffff0;
    *(ptr_u *)&local_231[225] = (void *)sub_143ea63d0;
    *(ptr_u *)&local_231[233] = (void *)sub_140ac0700;
    *(ptr_u *)&local_231[241] = (void *)sub_140004380;
    if (v40 == 0) {
        v41 = (uint64_t)sub_143ea63d0;
        v42 = (uint64_t)sub_140004380;
    } else {
        *(uint32_u *)(v40 + 8) = *(uint32_u *)(v36 + 8);
        *(uint64_u *)v40 = *(uint64_u *)v36;
        v41 = *(uint64_u *)&local_231[225];
        v42 = *(uint64_u *)&local_231[241];
    }
    *(uint64_u *)&local_129[225] = v41;
    *(ptr_u *)&local_129[233] = (void *)sub_140ac0700;
    *(uint64_u *)&local_129[241] = v42;
    sub_1413b3f10(v7, local_138, v35, v39);
    v43 = *(uint64_u *)&local_231[241];
    if (v43 != 0) {
        ((fn_t)v43)(v36,   &v43);
    }
    return 1;
}
