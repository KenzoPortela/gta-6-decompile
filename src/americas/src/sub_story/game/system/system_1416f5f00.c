#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_14139b570.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1416f5f00(struct s_1416f5f00_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v9, v11, v12, v17, v18, v20;
    struct s_1416f5f00_36 *v6;
    void *v7, *v10;
    uint32_t v8, v15, v19, v21, v22, v23, v24, v26;
    bool v13, v25;
    uint16_t v14;
    uint8_t v16;
    uint32_t local_34;
    uint64_t local_30;

    sub_144f61e80(&local_34);
    a1->f0x8_32 = local_34;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x4_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = local_30;
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v7 = (void *)v6->f0x1610_64;
    v8 = v6->f0x161c_32;
    v9 = v6->f0x1608_64;
    if ((~v9 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v10 = v7 + (uint16_t)(v9 >> 32) * v8;
        v11 = (uint32_t)(v9 + 1) | ((v9 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v10 << 32);
        v12 = atomic_cas64((uint64_t)&v6->f0x1608_64, v9, v11);
        v13 = v9 == v12;
        v9 = v13 ? v9 : v12;
        if (v13) break;
        if ((~v9 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v14 = ((uint32_t)(uint64_t)v10 - v6->f0x1610_32) / v6->f0x161c_32;
    *(uint64_u *)v10 = (v5 & 0xffffffffffffff) + 0x100000000000000;
    v15 = v14;
    v16 = (uint8_t)v14 & 0x1f;
    v17 = v15 >> 5 << 2;
    v18 = v6->f0x1620_64 + v17;
    v19 = atomic_or32(v18, shl32(1, v16));
    v20 = v6->f0x1630_64 + v17;
    v21 = atomic_and32(v20, rol32(0xfffffffe, v16));
    v22 = (uint64_t)v14 + 1;
    v23 = v6->f0x1640_32;
    for (;;) {
        if (v23 > v15) break;
        v24 = atomic_cas32((uint64_t)&v6->f0x1640_32, v23, v22);
        v25 = v23 == v24;
        v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
        if (v23 != v26) {
            v23 = v26;
        } else {
            break;
        }
    }
    if (v15 != v6->f0x1618_32) {
        a1->f0x0_32 = (v15 << 4) | (v6->f0x17d0_32 << 28) | 0x80000002;
        sub_140019da0(a1->f0x8_32, &local_34);
        return sub_14139b570(sub_144f61f30(local_34), a1);
    }
    __trap("bp");
}
