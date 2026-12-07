#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140977140_0 *sub_140977140(struct s_140977140_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v8, v10, v11, v16, v17, v19;
    struct s_140977140_36 *v5;
    void *v6, *v9;
    uint32_t v7, v14, v18, v20, v21, v22, v23, v25, v26;
    bool v12, v24;
    uint16_t v13;
    uint8_t v15;
    uint64_t local_30;

    a1->f0x0_64 = *(uint64_u *)(sub_145121f70() + 120);
    a1->f0xc_32 = a3;
    if (a2 != 0) {
        v1 = *(uint64_u *)&g_14abce178;
        local_30 = a2;
        if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)&local_30 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)&local_30 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = local_30;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        v6 = (void *)v5->f0x1590_64;
        v7 = v5->f0x159c_32;
        v8 = v5->f0x1588_64;
        if (__builtin_expect(!!((~v8 & 0xffff00000000) == 0), 1)) {
            __trap("bp");
        }
        for (;;) {
            v9 = v6 + (uint16_t)(v8 >> 32) * v7;
            v10 = (uint32_t)(v8 + 1) | ((v8 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v9 << 32);
            v11 = atomic_cas64((uint64_t)&v5->f0x1588_64, v8, v10);
            v12 = v8 == v11;
            v8 = v12 ? v8 : v11;
            if (v12) break;
            if ((~v8 & 0xffff00000000) == 0) {
                __trap("bp");
            }
        }
        v13 = ((uint32_t)(uint64_t)v9 - v5->f0x1590_32) / v5->f0x159c_32;
        *(uint64_u *)v9 = (v4 & 0xffffffffffffff) + 0x100000000000000;
        v14 = v13;
        v16 = v14 >> 5 << 2;
        v15 = (uint8_t)v13 & 0x1f;
        v17 = v5->f0x15a0_64 + v16;
        v18 = atomic_or32(v17, shl32(1, v15));
        v19 = v5->f0x15b0_64 + v16;
        v20 = atomic_and32(v19, rol32(0xfffffffe, v15));
        v21 = (uint64_t)v13 + 1;
        v22 = v5->f0x15c0_32;
        for (;;) {
            if (v22 > v14) break;
            v23 = atomic_cas32((uint64_t)&v5->f0x15c0_32, v22, v21);
            v24 = v22 == v23;
            v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
            if (v22 != v25) {
                v22 = v25;
            } else {
                break;
            }
        }
        if (v14 != v5->f0x1598_32) {
            v26 = (v14 << 4) | (v5->f0x17d0_32 << 28) | 0x80000000;
            a1->f0x8_32 = v26;
            return a1;
        }
        __trap("bp");
    }
    v26 = 0;
    a1->f0x8_32 = v26;
    return a1;
}
