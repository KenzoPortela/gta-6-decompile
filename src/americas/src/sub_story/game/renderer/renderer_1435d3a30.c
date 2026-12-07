#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d3a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/scene/scene_1405369f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/renderer/renderer_142035810.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d2a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1435d3a30(void)
{
    uint64_t v1, v6;
    void *v2;
    struct s_1435d3a30_35 *v3;
    struct s_1435d3ad0_0 *v4;
    uint32_t v5;

    v1 = sub_1435d2a30();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_142035810(v2);
    v3 = *(ptr_u *)&g_146b526f0;
    v4 = (struct s_1435d3ad0_0 *)v3->f0x8_64;
    v5 = v3->f0x4_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
        do {
            sub_1435d3ad0(v4);
            v4 = (void *)v4 + 72;
            v6 = v6 - 72;
        } while (v6 != 0);
    }
    return sub_1405369f0(v2);
}

void sub_1435d3ad0(struct s_1435d3ad0_0 *a1)
{
    uint32_t v1, v47;
    bool v2, v3, v17;
    struct s_1435d3ad0_35 *v4;
    struct s_1435d3ad0_36 *v5;
    struct s_1435d3ad0_37 *v6;
    uint16_t v7, v12, v18, v24, v28, v30, v34, v44, v50;
    uint64_t v8, v9, v10, v14, v15, v16, v19, v21, v25, v26, v27, v29, v31, v32, v33, v35, v36, v42, v43,
        v45, v46, v48, v49, v51;
    uint8_t v11, v40, v41;
    struct s_1435d3ad0_39 *v13;
    struct s_1435d3ad0_40 *v20;
    struct s_1435d3ad0_42 *v22;
    struct s_1435d3ad0_43 *v23;
    void *v37, *v38;
    struct s_1435d3ad0_44 *v39;
    uint8_t local_78[64];

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x30_64 != 0;
    v3 = a1->f0x20_64 != 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v5 = *(ptr_u *)&g_148d41f58;
    v6 = (struct s_1435d3ad0_37 *)v5->f0x8_64;
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_78[4] = v5->f0x1c_16;
        *(uint32_u *)local_78 = v5->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v6, local_78, 259);
        v6 = *(ptr_u *)(*(uint64_u *)&g_148d41f58 + 8);
    }
    v7 = *(uint16_u *)&g_148d3bc38;
    if (v7 != 0) {
        v8 = v6->f0x28_64;
        v9 = (uint32_t)v7 >> 2;
        v10 = (uint64_t)v4 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v4, v7, 0);
            *(uint16_u *)((void *)v4 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = v2 & v3;
    v12 = *(uint16_u *)&g_148d3bc3a;
    if ((int32_t)a1->f0x40_32 < 0) {
        if (v12 == 0) goto L_b16;
        v13 = *(ptr_u *)&g_149f361d0;
    } else {
        if (v12 == 0) goto L_b16;
        v13 = *(ptr_u *)&g_148d3bc50;
    }
    v14 = v13->f0x28_64;
    v15 = (uint32_t)v12 >> 2;
    v16 = (uint64_t)v4 + (v15 << 3) + 64;
    if (*(uint64_u *)v16 != v14) {
        *(uint64_u *)v16 = v14;
        v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
        sub_144d9dcb0(v4, v12, 0);
        *(uint16_u *)((void *)v4 + (v15 << 1) + 0x6200) = 0;
    }
L_b16:
    v17 = v11 == 0;
    if (!v17) {
        v18 = *(uint16_u *)&g_148d3bc3c;
        if (v18 != 0) {
            v19 = (uint32_t)v18 >> 2;
            sub_144d9dcc0(v4, v18, a1->f0x30_64, (uint64_t)a1->f0x3c_32 << 2, 4, 0);
            sub_144d9dcb0(v4, v18, 0);
            *(uint16_u *)((void *)v4 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(ptr_u *)&g_149164f48;
    v21 = a1->f0x40_32 >> 31;
    sub_14517acd0(v20->f0xc68_64, v20->f0xc70_64, v4, *(uint64_u *)(g_148d3bc60 + (v21 << 4)), *(uint8_t *)(g_146b5272c + (v21 << 1)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v22->f0x715_8 == 0) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        sub_144e3d5c0(v22, local_78, 0);
    }
    v22->f0x715_8 = 1;
    v23 = (struct s_1435d3ad0_43 *)a1->f0x0_64;
    v24 = *(uint16_u *)&g_148d3bc30;
    if (v23 == NULL) {
        v25 = 0;
    } else {
        v25 = v23->f0x28_64;
    }
    if (v24 != 0) {
        v26 = (uint32_t)v24 >> 2;
        v27 = (uint64_t)v4 + (v26 << 3) + 64;
        if (*(uint64_u *)v27 != v25) {
            *(uint64_u *)v27 = v25;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v4, v24, 0);
            *(uint16_u *)((void *)v4 + (v26 << 1) + 0x6200) = 0;
        }
    }
    v28 = *(uint16_u *)&g_148d3bc32;
    if (v28 != 0) {
        v29 = (uint32_t)v28 >> 2;
        sub_144d9dcc0(v4, v28, a1->f0x8_64, (uint64_t)a1->f0x3c_32 << 2, 4, 0);
        sub_144d9dcb0(v4, v28, 0);
        *(uint16_u *)((void *)v4 + (v29 << 1) + 0x6200) = 0;
    }
    v30 = *(uint16_u *)&g_148d3bc34;
    if (v30 != 0) {
        v31 = (uint32_t)v30 >> 2;
        v32 = (uint32_t)a1->f0x42_16 & 0x7fff;
        sub_144d9dcc0(v4, v30, a1->f0x10_64, v32 * 9 + v32 * 18 + v32, 28, 0);
        sub_144d9dcb0(v4, v30, 0);
        *(uint16_u *)((void *)v4 + (v31 << 1) + 0x6200) = 0;
    }
    v33 = a1->f0x18_64;
    if (v33 != 0) {
        v34 = *(uint16_u *)&g_148d3bc36;
        if (v34 != 0) {
            v35 = (uint32_t)v34 >> 2;
            sub_144d9dcc0(v4, v34, v33, (uint64_t)((uint32_t)a1->f0x40_16 << 2) * 5, 20, 0);
            sub_144d9dcb0(v4, v34, 0);
            *(uint16_u *)((void *)v4 + (v35 << 1) + 0x6200) = 0;
        }
    }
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
    v36 = *(uint64_u *)&g_148d3b978;
    if (v4->f0x12638_64 != v36) {
        v4->f0x12638_64 = v36;
        v4->f0x12523_8 = v4->f0x12523_8 | 1;
    }
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    *(uint32_u *)local_78 = v11;
    sub_144da1210(v4, local_78, 1, 0);
    if (v17) {
        sub_14248ce00(v4, *(uint32_u *)&g_148d3b980, v1, 0, 0);
        if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v4) != 0) {
                v37 = (void *)v4->f0x12198_64;
                while ((*(uint32_u *)v37 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v37, 0, 1);
                }
                sub_140056cb0(v4, __noarg, __noarg);
            }
        }
    } else {
        sub_14248d500(v4, a1->f0x20_64, __noarg, __noarg);
        if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v4) != 0) {
                v38 = (void *)v4->f0x12198_64;
                while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v38, 0, 1);
                }
                sub_140056cb0(v4, __noarg, __noarg);
            }
        }
    }
    v39 = (struct s_1435d3ad0_44 *)v4->f0x12748_64;
    if (v39 != NULL) {
        v40 = v39->f0xa_8;
        if ((v40 & 0xf) != 0) {
            if ((v40 & 1) != 0) {
                v41 = v4->f0x12750_8;
                if (v4->f0x1236c_8 != v41) {
                    v4->f0x1236c_8 = v41;
                    v42 = v4->f0x12520_64;
                    if (v4->f0x123ec_8 == v41) {
                        v43 = v42 & 0xfffffffffff7ffff;
                    } else {
                        v43 = v42 | 0x80000;
                    }
                    v4->f0x12520_64 = v43;
                }
            }
            if ((v40 & 2) != 0) {
                v44 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v44) {
                    v4->f0x1236e_16 = v44;
                    v45 = v4->f0x12520_64;
                    if (v4->f0x123ee_16 == v44) {
                        v46 = v45 & 0xffffffffffefffff;
                    } else {
                        v46 = v45 | 0x100000;
                    }
                    v4->f0x12520_64 = v46;
                }
            }
            if ((v40 & 8) != 0) {
                v47 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v47) {
                    v4->f0x12368_32 = v47;
                    v48 = v4->f0x12520_64;
                    if (v4->f0x123e8_32 == v47) {
                        v49 = v48 & 0xfffffffffdffffff;
                    } else {
                        v49 = v48 | 0x2000000;
                    }
                    v4->f0x12520_64 = v49;
                }
            }
            if ((v40 & 4) != 0) {
                v50 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v50) {
                    v4->f0x12378_16 = v50;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    if (v4->f0x12330_64 != 0) {
        v4->f0x12330_64 = 0;
        v51 = v4->f0x12520_64;
        v4->f0x12520_64 = v4->f0x123b0_64 == 0 ? v51 & 0xfffffff37f46ffff : v51 | 0x480b90000;
    }
    return;
}
