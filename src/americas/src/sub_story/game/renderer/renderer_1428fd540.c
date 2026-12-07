#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/ScreenTrail.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428fd540(void *a1, struct s_1428fd540_1 *a2, struct s_1428fd540_2 *a3, uint64_t a4)
{
    struct s_1428fd540_34 *v1;
    struct s_1428fd540_35 *v2;
    uint16_t v3, v7, v12, v22, v28;
    uint64_t v4, v6, v8, v9, v11, v13, v14, v20, v21, v23, v24, v26, v27, v29;
    struct s_1428fd540_36 *v5;
    struct s_1428fd540_37 *v10;
    struct s_1428fd540_38 *v15;
    void *v16;
    struct s_1428fd540_39 *v17;
    uint8_t v18, v19;
    uint32_t v25;
    uint8_t local_50[6];
    uint8_t local_48[16];
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_38 = a4;
    v2 = (struct s_1428fd540_35 *)v1->f0x12a8_64;
    sub_144fc6a50(v2, 1, &local_38, 1);
    sub_144fc69b0(v2, 0, 1, 0);
    v2->f0x1237c_8 = 1;
    v2->f0x12522_8 = v2->f0x12522_8 | 0x40;
    v2->f0x121a4_8 = 1;
    sub_1450a5e80(v2, 0, 0, 0, 255);
    *(uint32_u *)&local_48[12] = 0;
    v3 = *(uint16_u *)&g_147b97a6e;
    *(float_u *)local_48 = 1.0f - *(float_u *)a1;
    *(uint64_u *)&local_48[4] = 0x3f800000;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        sub_144da8e20(v2, v3, sub_144e3d460(v2, v3, local_48, 16));
        *(uint16_u *)((void *)v2 + (v4 << 1) + 0x70c0) = 0;
    }
    v5 = (struct s_1428fd540_36 *)a2->f0x8_64;
    if ((v5->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        v6 = (uint64_t)local_50;
    } else {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_50[4] = a2->f0x16_16;
        *(uint32_u *)local_50 = a2->f0x12_32;
        v2->f0x121a4_8 = 1;
        v6 = (uint64_t)local_50;
    }
    sub_144dbce00(v2, 0, v5, v6, 259);
L_b10:
    v7 = *(uint16_u *)&g_147b97a6a;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)v2 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != (uint64_t)a2) {
            *(ptr_u *)v9 = a2;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v2, v7, 0);
            *(uint16_u *)((void *)v2 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = (struct s_1428fd540_37 *)a3->f0x8_64;
    if ((v10->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        v11 = (uint64_t)local_50;
    } else {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        *(uint16_u *)&local_50[4] = a3->f0x16_16;
        *(uint32_u *)local_50 = a3->f0x12_32;
        v2->f0x121a4_8 = 1;
        v11 = (uint64_t)local_50;
    }
    sub_144dbce00(v2, 0, v10, v11, 259);
L_b19:
    v12 = *(uint16_u *)&g_147b97a6c;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != (uint64_t)a3) {
            *(ptr_u *)v14 = a3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v2, v12, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(ptr_u *)&g_147b97a60;
    sub_14517acd0(v15->f0xc68_64, v15->f0xc70_64, v2, *(uint64_u *)&g_147b97a70, *(uint8_t *)&g_147b97a68, 0);
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_14517acc0(v2, 3, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v16 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
                sub_140037a50(v16, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v17 = (struct s_1428fd540_39 *)v2->f0x12748_64;
    if (v17 != NULL) {
        v18 = v17->f0xa_8;
        if ((v18 & 0xf) != 0) {
            if ((v18 & 1) != 0) {
                v19 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v19) {
                    v2->f0x1236c_8 = v19;
                    v20 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v19) {
                        v21 = v20 & 0xfffffffffff7ffff;
                    } else {
                        v21 = v20 | 0x80000;
                    }
                    v2->f0x12520_64 = v21;
                }
            }
            if ((v18 & 2) != 0) {
                v22 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v22) {
                    v2->f0x1236e_16 = v22;
                    v23 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v22) {
                        v24 = v23 & 0xffffffffffefffff;
                    } else {
                        v24 = v23 | 0x100000;
                    }
                    v2->f0x12520_64 = v24;
                }
            }
            if ((v18 & 8) != 0) {
                v25 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v25) {
                    v2->f0x12368_32 = v25;
                    v26 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v25) {
                        v27 = v26 & 0xfffffffffdffffff;
                    } else {
                        v27 = v26 | 0x2000000;
                    }
                    v2->f0x12520_64 = v27;
                }
            }
            if ((v18 & 4) != 0) {
                v28 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v28) {
                    v2->f0x12378_16 = v28;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v29 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v29 & 0xfffffff37f46ffff : v29 | 0x480b90000;
    }
    v2->f0x1237c_8 = 0;
    sub_144fc6a50(v2, 0, 0, 0);
    sub_144fc69b0(v2, 0, 0, 0);
    return;
}
