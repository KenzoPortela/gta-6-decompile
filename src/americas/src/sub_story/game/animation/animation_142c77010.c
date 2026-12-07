#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142c77010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142c77010(struct s_142c77010_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_142c77010_33 *v2;
    void *v5;
    uint64_t v7, v8;
    uint8_t local_94[4];
    uint8_t local_90[114];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = sub_1450e1520(v6);
    v8 = sub_1451cada0(v6);
    if (a1->f0x8_64 != 0) {
        if (a1->f0x10_64 != 0) {
            sub_140532b80(v7 + 16, (void *)a1 + 8, 0, (void *)a1 + 32);
            goto L_b9;
        }
    }
    if (a1->f0x1c_8 == 0) {
        sub_141463af0(v7 + 16, a1->f0x18_32, (void *)a1 + 32);
    L_b9:;
    }
    if (v8 == 0) {
        return;
    }
    if (a1->f0x1d_8 != 0) {
        return;
    }
    *(uint32_u *)local_90 = 0x2da8d93a;
    *(uint64_u *)&local_90[96] = 0;
    *(uint64_u *)&local_90[104] = 0x600000000;
    *(uint128_u *)&local_90[16] = 0;
    *(uint32_u *)&local_90[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_90[112] = 0;
    }
    *(uint8_t *)&local_90[113] = 0;
    *(uint64_u *)&local_90[8] = sub_1411111c0(0x2da8d93a);
    sub_141261f90(v8 + 1928, local_94, local_90);
    return;
}
