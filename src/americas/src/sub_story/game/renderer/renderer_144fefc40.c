#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"

int32_t sub_144fefc40(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rax;
    int32_t v1;
    uint32_t v2, v3, v4, v7, v8, v9, v10, v11, v12;
    uint8_t v5, v6;
    uint32_t local_2c;

    v1 = atomic_add32((uint64_t)a1, 0x80000000);
    if (v1 < 0) {
        __trap("bp");
    }
    if (((uint32_t)v1 & 0x10000000) != 0) {
        sub_144d9ede0(&local_2c, (uint32_t)v1 & 0xfffffff);
        v2 = local_2c;
        v3 = a2 & 0xfffffff;
        v4 = v2 & 0xfffffff;
        v5 = v3 != 0xfffffff;
        v6 = v3 == v4;
        if (v4 == 0xfffffff) {
            v7 = (rax & 0xffffffffffffff00) | (uint8_t)(v3 == 0xfffffff);
        } else {
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | (v6 & v5);
        }
        if ((uint8_t)v7 != 0) {
            v8 = atomic_add32((uint64_t)a1, 0x80000000);
            return v7;
        }
        sub_144fefd40(sub_144d9eda0(), v2);
        v9 = v3;
        a3 = (uint32_t)a3;
    } else {
        v9 = a2 & 0xfffffff;
    }
    if (v9 != 0xfffffff) {
        v10 = v9 | 0x10000000;
        sub_140136980(sub_144d9eda0(), a2, (uint16_t)a3, 0, 1);
        v11 = v10;
    } else {
        v11 = 0xfffffff;
    }
    v12 = atomic_xchg32((uint64_t)a1, v11);
    return v12;
}

void sub_144fefd40(struct s_144fefd40_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    if (a1->f0x10_32 != 0) {
        *(uint16_u *)&local_28[4] = 0;
        *(uint64_u *)&local_28[8] = 0xffffffff00000000;
        *(uint32_u *)local_28 = a2;
        if ((uint8_t)sub_140137310(a1, local_28) != 0) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2160) != 0) {
        v1 = 4;
    } else {
        v1 = 0;
    }
    sub_1400e8f70(local_28, v1);
    sub_140136970(sub_144e4f4a0(a1, a2));
    sub_1400e8c30(local_28);
    return;
}
