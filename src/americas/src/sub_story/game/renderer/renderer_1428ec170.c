#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428ec170(struct s_1428ec170_0 *a1, struct s_1428ec170_1 *a2)
{
    void *v1, *v17;
    uint64_t v2, v6, v7, v8, v11, v12, v13, v16, v21, v22, v24, v25, v27, v28, v30, v31;
    struct s_1428ec170_35 *v3, *v4, *v14, *v34;
    uint16_t v5, v10, v23, v29;
    struct s_1428ec170_38 *v9;
    struct s_1428ec170_40 *v15;
    struct s_1428ec170_41 *v18;
    uint8_t v19, v20;
    uint32_t v26;
    struct s_1428ec170_44 *v32;
    struct s_1428ec170_45 *v33;
    uint8_t local_38[8];

    if (a1->f0x118_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v3;
            v3 = *(ptr_u *)v2;
        } else {
            v4 = v3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (a2 == NULL) {
        v5 = a1->f0x122_16;
        if (v5 == 0) goto L_b22;
        v6 = (uint32_t)v5 >> 2;
        v7 = (uint64_t)v4 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 == 0) goto L_b22;
        *(uint64_u *)v7 = 0;
        v8 = v5;
    } else {
        v9 = (struct s_1428ec170_38 *)a2->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = a2->f0x1c_16;
            *(uint32_u *)local_38 = a2->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v9, local_38, 259);
            v9 = (struct s_1428ec170_38 *)a2->f0x8_64;
        }
        v10 = a1->f0x122_16;
        if (v10 == 0) goto L_b22;
        v11 = v9->f0x28_64;
        v6 = (uint32_t)v10 >> 2;
        v12 = (uint64_t)v4 + (v6 << 3) + 64;
        if (*(uint64_u *)v12 == v11) goto L_b22;
        *(uint64_u *)v12 = v11;
        v8 = v10;
    }
    v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
    sub_144d9dcb0(v4, v8, 0);
    *(uint16_u *)((void *)v4 + (v6 << 1) + 0x6200) = 0;
L_b22:
    v13 = a1->f0x128_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v2;
    *(uint64_u *)local_38 = v13;
    sub_1453b60f0(v14, v13 != 0, local_38, 0, 0, 0, 0);
    v15 = (struct s_1428ec170_40 *)a1->f0x118_64;
    sub_14517acd0(v15->f0xc68_64, v15->f0xc70_64, v4, a1->f0x130_64, a1->f0x120_8, 0);
    v16 = sub_1400c4de0(0);
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v17 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v17 & 0xe000000) != 0x2000000) {
                sub_140037a50(v17, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v16);
    v18 = (struct s_1428ec170_41 *)v4->f0x12748_64;
    if (v18 != NULL) {
        v19 = v18->f0xa_8;
        if ((v19 & 0xf) != 0) {
            if ((v19 & 1) != 0) {
                v20 = v4->f0x12750_8;
                if (v4->f0x1236c_8 != v20) {
                    v4->f0x1236c_8 = v20;
                    v21 = v4->f0x12520_64;
                    if (v4->f0x123ec_8 == v20) {
                        v22 = v21 & 0xfffffffffff7ffff;
                    } else {
                        v22 = v21 | 0x80000;
                    }
                    v4->f0x12520_64 = v22;
                }
            }
            if ((v19 & 2) != 0) {
                v23 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v23) {
                    v4->f0x1236e_16 = v23;
                    v24 = v4->f0x12520_64;
                    if (v4->f0x123ee_16 == v23) {
                        v25 = v24 & 0xffffffffffefffff;
                    } else {
                        v25 = v24 | 0x100000;
                    }
                    v4->f0x12520_64 = v25;
                }
            }
            if ((v19 & 8) != 0) {
                v26 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v26) {
                    v4->f0x12368_32 = v26;
                    v27 = v4->f0x12520_64;
                    if (v4->f0x123e8_32 == v26) {
                        v28 = v27 & 0xfffffffffdffffff;
                    } else {
                        v28 = v27 | 0x2000000;
                    }
                    v4->f0x12520_64 = v28;
                }
            }
            if ((v19 & 4) != 0) {
                v29 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v29) {
                    v4->f0x12378_16 = v29;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    if (v4->f0x12330_64 != 0) {
        v4->f0x12330_64 = 0;
        v30 = v4->f0x12520_64;
        v4->f0x12520_64 = v4->f0x123b0_64 == 0 ? v30 & 0xfffffff37f46ffff : v30 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v31 == 1) {
        *(uint8_t *)v31 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = (struct s_1428ec170_44 *)a1->f0x128_64;
    v33 = (struct s_1428ec170_45 *)v32->f0x8_64;
    if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v34 = *(ptr_u *)v2;
        *(uint16_u *)&local_38[4] = v32->f0x1c_16;
        *(uint32_u *)local_38 = v32->f0x18_32;
        v34->f0x121a4_8 = 1;
        sub_144dbce00(v34, 0, v33, local_38, 259);
    }
    a1->f0x4_8 = 1;
    return;
}
