#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0fd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/task/ai_14172f6a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e0fd40(uint64_t a1, void *a2)
{
    uint32_t v1, v18, v25, v29, v31, v32, v33, v34, v36;
    void *v2, *v4, *v5, *v17, *v20;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21, v22, v27, v28, v30;
    struct s_141e0fd40_36 *v6, *v16;
    bool v23, v35;
    uint16_t v24;
    uint8_t v26;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1498c17f0;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
        sub_140004b40(v4);
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80((void *)v6 + 5512, v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
        sub_144d9dab0(v4);
        *(uint32_u *)&g_1498c17f0 = 0;
        a1 = (uint32_t)a1;
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)&g_1498c17e0 = v7;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&g_1498c17e0 - v9;
        if (((v10 > 0xffffff) | (v9 > (uint64_t)&g_1498c17e0)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    *(uint64_u *)&g_1498c17e8 = sub_144f61f30(a1);
    v11 = *(uint64_u *)&g_1498c17e0;
    if (v11 == 0) {
        return;
    }
    v12 = *(uint64_u *)&g_14abce178;
    local_40 = v11;
    if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)&local_40 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)&local_40 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = local_40;
    v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v17 = (void *)v16->f0x1650_64;
    v18 = v16->f0x165c_32;
    v19 = v16->f0x1648_64;
    if ((~v19 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v20 = v17 + (uint16_t)(v19 >> 32) * v18;
        v21 = (uint32_t)(v19 + 1) | ((v19 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v20 << 32);
        v22 = atomic_cas64((uint64_t)&v16->f0x1648_64, v19, v21);
        v23 = v19 == v22;
        v19 = v23 ? v19 : v22;
        if (v23) break;
        if ((~v19 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v24 = ((uint32_t)(uint64_t)v20 - v16->f0x1650_32) / v16->f0x165c_32;
    *(uint64_u *)v20 = (v15 & 0xffffffffffffff) + 0x100000000000000;
    v25 = v24;
    v26 = (uint8_t)v24 & 0x1f;
    v27 = v25 >> 5 << 2;
    v28 = v16->f0x1660_64 + v27;
    v29 = atomic_or32(v28, shl32(1, v26));
    v30 = v16->f0x1670_64 + v27;
    v31 = atomic_and32(v30, rol32(0xfffffffe, v26));
    v32 = (uint64_t)v24 + 1;
    v33 = v16->f0x1680_32;
    for (;;) {
        if (v33 > v25) break;
        v34 = atomic_cas32((uint64_t)&v16->f0x1680_32, v33, v32);
        v35 = v33 == v34;
        v36 = v35 ? (uint64_t)v33 : (uint64_t)v34;
        if (v33 != v36) {
            v33 = v36;
        } else {
            break;
        }
    }
    if (v25 != v16->f0x1658_32) {
        *(uint32_u *)&g_1498c17f0 = (v25 << 4) | (v16->f0x17d0_32 << 28) | 0x80000003;
        return;
    }
    __trap("bp");
}
