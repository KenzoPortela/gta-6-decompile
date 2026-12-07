#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452fcc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1452fcc00_16 *sub_1452fcc00(void)
{
    void *v1, *v4;
    uint64_t v2, v5, v13, v15, v16, v17;
    struct s_1452fcc00_34 *v3, *v9;
    struct s_1452fcc00_35 *v6;
    uint32_t v7, v8, v10, v12, v19;
    struct s_1452fcc00_16 *v11, *v14, *v20;
    struct s_1452fcc00_41 *v18;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 1552;
    v3 = *(ptr_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4816;
        v6 = *(ptr_u *)v5;
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816;
        v6 = *(ptr_u *)v5;
    }
    *(ptr_u *)v5 = v3;
    if (v3 != NULL) {
        v7 = atomic_add32((uint64_t)&v3->f0x18_32, 1);
    }
    if (v6 != NULL) {
        v8 = atomic_add32((uint64_t)&v6->f0x18_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    v9 = *(ptr_u *)v2;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x18_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    *(uint64_u *)v2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v12 = v11->f0x61c_32;
    v11->f0x6c4_32 = 0;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728) < v12) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728) = v12;
        }
        v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        memcpy((void *)v14 + 1736, (void *)v14 + 1568, v13);
        v14->f0x6c4_32 = v12;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1564);
    } else {
        v15 = v12;
    }
    if ((uint32_t)v15 != 0) {
        v16 = v15 << 3;
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v17 + 1568);
            v19 = atomic_add32((uint64_t)&v18->f0x18_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
            v17 = v17 + 8;
            if (v16 == v17) break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v20->f0x61c_32 = 0;
    return v20;
}
