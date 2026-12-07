#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/physics/physics_141e0e650.h"
#include "americas/src/sub_story/game/physics/TurbulentDisplace.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_14290aa20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14290a3a0(struct s_14290a3a0_0 *a1, struct s_14290a3a0_1 *a2, struct s_14290a3a0_2 *a3)
{
    uint64_t v1, v4, v17, v18, v19, v21, v22, v23, v29, v30, v32, v33, v35, v36, v38;
    uint128_t v2;
    void *v3, *v25;
    struct s_14290a3a0_35 *v5, *v6, *v24;
    uint16_t v7, v16, v20, v31, v37;
    struct s_14290a3a0_39 *v8;
    struct s_14290a3a0_40 *v9;
    uint8_t v10, v27, v28;
    uint32_t v11, v12, v34;
    struct s_14290a3a0_41 *v13, *v15;
    struct s_14290a3a0_42 *v14;
    struct s_14290a3a0_44 *v26;
    uint8_t local_48[8];

    v1 = ((int32_t (*)(FD_ANYARGS))sub_140118b80)(a2,   &v2);
    if ((uint8_t)v1 == 0) {
        return;
    }
    if (a2->f0x0_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4776;
        v5 = *(ptr_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
            v6 = v5;
            v5 = *(ptr_u *)v4;
        } else {
            v6 = v5;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v4;
        v6 = v5;
    }
    v7 = *(uint16_u *)&g_149c3d7e8;
    if (v5->f0x12378_16 != v7) {
        v5->f0x12378_16 = v7;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        v5 = *(ptr_u *)v4;
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        v5 = *(ptr_u *)v4;
    }
    if (v5->f0x12368_32 != 255) {
        v5->f0x12368_32 = 255;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 255) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    v8 = (struct s_14290a3a0_39 *)a1->f0x18_64;
    v9 = (struct s_14290a3a0_40 *)v8->f0x8_64;
    v10 = (v8->f0x12_8 >> 1) & 0xf;
    v11 = lshr32((uint32_t)v9->f0x3a_16, v10);
    v12 = lshr32((uint32_t)v9->f0x38_16, v10);
    sub_14290aa20(insert128(v2, as_u32((float)(int32_t)(v12 + (v12 == 0))), 0, 32), (float)(int32_t)(v11 + (v11 == 0)), a2);
    v13 = (struct s_14290a3a0_41 *)a1->f0x30_64;
    if (v13 == NULL) {
        v13 = (struct s_14290a3a0_41 *)a1->f0x0_64;
    }
    v14 = (struct s_14290a3a0_42 *)v13->f0x8_64;
    if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_48[4] = v13->f0x1c_16;
        *(uint32_u *)local_48 = v13->f0x18_32;
        v6->f0x121a4_8 = 1;
        sub_144dbce00(v6, 0, v14, local_48, 259);
    }
    if (a3 != NULL && (uint16_t)(a3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        sub_144dbce00(v6, 0, a3, local_48, 259);
    }
    v15 = (struct s_14290a3a0_41 *)a1->f0x30_64;
    if (v15 == NULL) {
        v15 = (struct s_14290a3a0_41 *)a1->f0x0_64;
    }
    v16 = *(uint16_u *)&g_149164e34;
    if (v15 == NULL) {
        v17 = 0;
    } else {
        v17 = *(uint64_u *)(v15->f0x8_64 + 40);
    }
    if (v16 != 0) {
        v18 = (uint32_t)v16 >> 2;
        v19 = (uint64_t)v6 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v6, v16, 0);
            *(uint16_u *)((void *)v6 + (v18 << 1) + 0x6200) = 0;
        }
    }
    if (a3 == NULL) {
        a3 = *(ptr_u *)&g_14a958670;
    }
    v20 = *(uint16_u *)&g_149164e36;
    if (a3 == NULL) {
        v21 = 0;
    } else {
        v21 = a3->f0x28_64;
    }
    if (v20 != 0) {
        v22 = (uint32_t)v20 >> 2;
        v23 = (uint64_t)v6 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v6, v20, 0);
            *(uint16_u *)((void *)v6 + (v22 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)v4;
    *(ptr_u *)local_48 = v8;
    sub_1453b60f0(v24, 1, local_48, 0, 0, 0, 0);
    sub_142494a40(*(uint64_u *)(g_149164e48 + ((int64_t)(int32_t)a2->f0x64_32 << 3)));
    sub_1454793f0(*(uint64_u *)&g_149164e10, v6, *(uint8_t *)(g_149164e18 + (int32_t)a2->f0x64_32), 0);
    if (v6->f0x1237d_8 != 4) {
        v6->f0x1237d_8 = 4;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 4) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v6->f0x12638_64 != 0) {
        v6->f0x12638_64 = 0;
        v6->f0x12523_8 = v6->f0x12523_8 | 1;
    }
    if (v6->f0x12320_64 != 0) {
        v6->f0x12320_64 = 0;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    if (v6->f0x12530_32 != 0) {
        *(v256_t *)((void *)v6 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12618) = v256(0, 0, 0, 0);
        v6->f0x12523_8 = v6->f0x12523_8 | 0x20;
    }
    v6->f0x12530_32 = 0;
    sub_14517acc0(v6, 3, 0);
    if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v6) != 0) {
            v25 = (void *)v6->f0x12198_64;
            while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
                sub_140037a50(v25, 0, 1);
            }
            sub_140056cb0(v6, __noarg, __noarg);
        }
    }
    v26 = (struct s_14290a3a0_44 *)v6->f0x12748_64;
    if (v26 != NULL) {
        v27 = v26->f0xa_8;
        if ((v27 & 0xf) != 0) {
            if ((v27 & 1) != 0) {
                v28 = v6->f0x12750_8;
                if (v6->f0x1236c_8 != v28) {
                    v6->f0x1236c_8 = v28;
                    v29 = v6->f0x12520_64;
                    if (v6->f0x123ec_8 == v28) {
                        v30 = v29 & 0xfffffffffff7ffff;
                    } else {
                        v30 = v29 | 0x80000;
                    }
                    v6->f0x12520_64 = v30;
                }
            }
            if ((v27 & 2) != 0) {
                v31 = v6->f0x12752_16;
                if (v6->f0x1236e_16 != v31) {
                    v6->f0x1236e_16 = v31;
                    v32 = v6->f0x12520_64;
                    if (v6->f0x123ee_16 == v31) {
                        v33 = v32 & 0xffffffffffefffff;
                    } else {
                        v33 = v32 | 0x100000;
                    }
                    v6->f0x12520_64 = v33;
                }
            }
            if ((v27 & 8) != 0) {
                v34 = v6->f0x12758_32;
                if (v6->f0x12368_32 != v34) {
                    v6->f0x12368_32 = v34;
                    v35 = v6->f0x12520_64;
                    if (v6->f0x123e8_32 == v34) {
                        v36 = v35 & 0xfffffffffdffffff;
                    } else {
                        v36 = v35 | 0x2000000;
                    }
                    v6->f0x12520_64 = v36;
                }
            }
            if ((v27 & 4) != 0) {
                v37 = v6->f0x12754_16;
                if (v6->f0x12378_16 != v37) {
                    v6->f0x12378_16 = v37;
                    v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v6->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint64_u *)v4 + 0x1237c;
    if (*(uint8_t *)v38 == 1) {
        *(uint8_t *)v38 = 0;
    }
    sub_142494a60();
    sub_1428e4ba0(a1); return;
}
