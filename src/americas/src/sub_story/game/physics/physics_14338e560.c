#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14338e560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/physics/physics_14338dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14338e560(void)
{
    uint16_t v1, v22, v28;
    uint64_t v2, v3, v5, v11, v20, v21, v23, v24, v26, v27;
    struct s_14338e560_35 *v4, *v6, *v13, *v14, *v16;
    struct s_1454793f0_0 *v7;
    uint8_t v8, v18, v19;
    uint32_t v9, v12, v25;
    struct s_14338e560_40 *v10;
    void *v15;
    struct s_14338e560_44 *v17;
    uint64_t local_40;

    if (*(uint32_u *)&g_149833c20 == 0) {
        return;
    }
    sub_1400c4de0(0);
    sub_142494a40(*(uint64_u *)&g_149833be0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149833c68;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(uint32_u *)&g_149833c20;
        v4 = *(ptr_u *)v2;
        v5 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(v4, v1, *(uint64_u *)&g_149833c18, (v3 << 3) + (v3 << 5), 40, 0);
        sub_144d9dcb0(v4, v1, 0);
        *(uint16_u *)((void *)v4 + (v5 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    if (v6->f0x1237d_8 != 5) {
        v6->f0x1237d_8 = 5;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 5) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    if (v6->f0x12320_64 != 0) {
        v6->f0x12320_64 = 0;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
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
    v7 = *(ptr_u *)&g_149833be8;
    v8 = *(uint8_t *)&g_149833bfa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    sub_1454793f0(v7, v6, v8, 0);
    v9 = *(uint32_u *)&g_149833c0c;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_149833c10;
        v11 = (uint64_t)v9 * 184 + (uint64_t)v10;
        do {
            if ((v10->f0xb4_8 & 0x20) == 0 || v10->f0x18_64 != 0 || v10->f0x10_64 != 0) goto continue_b30;
            v12 = v10->f0x0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)v2;
            local_40 = v10->f0x4_64;
            sub_144da1210(v13, &local_40, 2, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(ptr_u *)v2;
            sub_144f54050(v14, 14, v12 - 1, 0);
            if ((*(uint32_u *)v14->f0x12198_64 & 0xc000000) != 0) goto continue_b30;
            if ((uint8_t)sub_144e88f60(v14) == 0) goto continue_b30;
            v15 = (void *)v14->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v14, __noarg, __noarg);
        continue_b30:
            v10 = (void *)v10 + 184;
        } while ((uint64_t)v10 != v11);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)v2;
    v17 = (struct s_14338e560_44 *)v16->f0x12748_64;
    if (v17 != NULL) {
        v18 = v17->f0xa_8;
        if ((v18 & 0xf) != 0) {
            if ((v18 & 1) != 0) {
                v19 = v16->f0x12750_8;
                if (v16->f0x1236c_8 != v19) {
                    v16->f0x1236c_8 = v19;
                    v20 = v16->f0x12520_64;
                    if (v16->f0x123ec_8 == v19) {
                        v21 = v20 & 0xfffffffffff7ffff;
                    } else {
                        v21 = v20 | 0x80000;
                    }
                    v16->f0x12520_64 = v21;
                }
            }
            if ((v18 & 2) != 0) {
                v22 = v16->f0x12752_16;
                if (v16->f0x1236e_16 != v22) {
                    v16->f0x1236e_16 = v22;
                    v23 = v16->f0x12520_64;
                    if (v16->f0x123ee_16 == v22) {
                        v24 = v23 & 0xffffffffffefffff;
                    } else {
                        v24 = v23 | 0x100000;
                    }
                    v16->f0x12520_64 = v24;
                }
            }
            if ((v18 & 8) != 0) {
                v25 = v16->f0x12758_32;
                if (v16->f0x12368_32 != v25) {
                    v16->f0x12368_32 = v25;
                    v26 = v16->f0x12520_64;
                    if (v16->f0x123e8_32 == v25) {
                        v27 = v26 & 0xfffffffffdffffff;
                    } else {
                        v27 = v26 | 0x2000000;
                    }
                    v16->f0x12520_64 = v27;
                }
            }
            if ((v18 & 4) != 0) {
                v28 = v16->f0x12754_16;
                if (v16->f0x12378_16 != v28) {
                    v16->f0x12378_16 = v28;
                    v16->f0x12522_8 = v16->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v16->f0x12748_64 = 0;
    sub_142494a60();
    sub_1400c4de0(1); return;
}

void sub_14338ea70(void)
{
    uint8_t v1;
    uint64_t v2, v4, v7, v10, v16, v18, v19;
    struct s_14338ea70_35 *v3, *v9, *v14, *v17;
    struct s_14338ea70_36 *v5;
    uint32_t v6;
    uint16_t v8, v15;
    struct s_144e6cf90_0 *v11;
    struct s_14338ea70_40 *v12;
    bool v13;
    uint8_t local_40[16];
    uint8_t local_2e[6];
    uint64_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_149833c6a;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v4 = *(uint64_u *)&g_148759a78;
    local_28 = 0;
    v5 = (struct s_14338ea70_36 *)sub_140134770(v4, &local_28);
    if (v5 == NULL) {
        v5 = *(ptr_u *)&g_149f361d0;
    }
    v6 = *(uint32_u *)&g_148758ae8;
    v7 = *(uint64_u *)(v5->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[4] = (uint32_t)(v7 >> 5);
    *(uint32_u *)local_40 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_149833bfc;
    if (v8 != 0) {
        v9 = *(ptr_u *)v2;
        v10 = (uint32_t)v8 >> 2;
        sub_144da8e20(v9, v8, sub_144e3d460(v9, v8, local_40, 16));
        *(uint16_u *)((void *)v9 + (v10 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_149811af8;
    v12 = *(ptr_u *)((void *)v11 + ((uint64_t)(uint32_t)sub_144e6cf90(v11) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = v12 == NULL;
    if (!v13) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = *(ptr_u *)v2;
            v14->f0x121a4_8 = 1;
            *(uint32_u *)local_2e = 0xffffffff;
            *(uint16_u *)&local_2e[4] = 0xffff;
            sub_144dbce00(v14, 0, v12, local_2e, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_149833bfe;
    if (v13) {
        v16 = 0;
    } else {
        v16 = v12->f0x28_64;
    }
    if (v15 != 0) {
        v17 = *(ptr_u *)v2;
        v18 = (uint32_t)v15 >> 2;
        v19 = (uint64_t)v17 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v16) {
            *(uint64_u *)v19 = v16;
            v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v17, v15, 0);
            *(uint16_u *)((void *)v17 + (v18 << 1) + 0x6200) = 0;
        }
    }
    sub_14338e560();
    return;
}
