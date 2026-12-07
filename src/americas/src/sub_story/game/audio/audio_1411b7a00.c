#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b7a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405736a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/audio/audio_145098220.h"
#include "americas/src/sub_story/game/audio/audio_145098250.h"
#include "americas/src/sub_story/game/audio/audio_1450982a0.h"
#include "americas/src/sub_story/game/audio/audio_145098300.h"
#include "americas/src/sub_story/game/audio/audio_145098310.h"
#include "americas/src/sub_story/game/audio/audio_145098320.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411b7a00(void)
{
    sub_1411b8950();
    sub_1411b7f30();
    sub_1411b7a20();
    sub_1411b8440(); return;
}

void sub_1411b7a20(void)
{
    uint64_t v1, v4, v6, v12, v13, v15, v16, v18, v19, v21, v22;
    struct s_1411b7a20_35 *v2, *v5;
    void *v3, *v8;
    struct s_1411b7a20_37 *v7;
    struct s_1411b7a20_38 *v9;
    uint8_t v10, v11;
    uint16_t v14, v20;
    uint32_t v17;
    struct s_1411b7a20_40 *v23;
    struct s_1411b7a20_41 *v24;
    uint8_t local_58[32];

    if (*(uint8_t *)&g_148769cb0 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_1452d22e0(v2, 1);
    v3 = (void *)v2 + 0x12350;
    *(uint128_t *)&local_58[16] = *(uint128_u *)v3;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3fff00003fff;
    if (*(uint128_t *)local_58 != *(uint128_u *)v3) {
        *(uint128_t *)v3 = *(uint128_t *)local_58;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v4 = sub_145098250();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v1;
    *(uint64_u *)local_58 = v4;
    sub_1452159b0(v5, v4 != 0, local_58, 0, 0, 0);
    v6 = sub_1400c4de0(0);
    v7 = *(ptr_u *)&g_148769bb0;
    sub_14517acd0(v7->f0xc68_64, v7->f0xc70_64, v2, *(uint64_u *)&g_148769c40, *(uint8_t *)&g_148769c71, 0);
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
            v8 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
                sub_140037a50(v8, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v9 = (struct s_1411b7a20_38 *)v2->f0x12748_64;
    if (v9 != NULL) {
        v10 = v9->f0xa_8;
        if ((v10 & 0xf) != 0) {
            if ((v10 & 1) != 0) {
                v11 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v11) {
                    v2->f0x1236c_8 = v11;
                    v12 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v11) {
                        v13 = v12 & 0xfffffffffff7ffff;
                    } else {
                        v13 = v12 | 0x80000;
                    }
                    v2->f0x12520_64 = v13;
                }
            }
            if ((v10 & 2) != 0) {
                v14 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v14) {
                    v2->f0x1236e_16 = v14;
                    v15 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v14) {
                        v16 = v15 & 0xffffffffffefffff;
                    } else {
                        v16 = v15 | 0x100000;
                    }
                    v2->f0x12520_64 = v16;
                }
            }
            if ((v10 & 8) != 0) {
                v17 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v17) {
                    v2->f0x12368_32 = v17;
                    v18 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v17) {
                        v19 = v18 & 0xfffffffffdffffff;
                    } else {
                        v19 = v18 | 0x2000000;
                    }
                    v2->f0x12520_64 = v19;
                }
            }
            if ((v10 & 4) != 0) {
                v20 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v20) {
                    v2->f0x12378_16 = v20;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v21 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v21 & 0xfffffff37f46ffff : v21 | 0x480b90000;
    }
    sub_144f5da20((uint32_t)v6);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v22 == 1) {
        *(uint8_t *)v22 = 0;
    }
    v23 = (struct s_1411b7a20_40 *)sub_145098250();
    v24 = (struct s_1411b7a20_41 *)v23->f0x8_64;
    if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_58[4] = v23->f0x1c_16;
        *(uint32_u *)local_58 = v23->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v24, local_58, 259);
    }
    if (*(uint128_t *)&local_58[16] != *(uint128_u *)v3) {
        *(uint128_u *)v3 = *(uint128_t *)&local_58[16];
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    sub_144fa7ab0(v2);
    *(uint8_t *)&g_148769cb0 = 1;
    return;
}

void sub_1411b7f30(void)
{
    uint64_t v1, v6, v8, v13, v14, v16, v17, v19, v20, v22, v23;
    struct s_1411b7f30_35 *v2, *v7;
    void *v3, *v9;
    struct s_1411b7f30_36 *v4;
    uint8_t v5, v11, v12;
    struct s_1411b7f30_38 *v10;
    uint16_t v15, v21;
    uint32_t v18;
    struct s_1411b7f30_40 *v24;
    struct s_1411b7f30_41 *v25;
    uint8_t local_58[32];

    if (*(uint8_t *)&g_148769caf != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_1452d22e0(v2, 1);
    v3 = (void *)v2 + 0x12350;
    *(uint128_t *)&local_58[16] = *(uint128_u *)v3;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3fff00003fff;
    if (*(uint128_t *)local_58 != *(uint128_u *)v3) {
        *(uint128_t *)v3 = *(uint128_t *)local_58;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v4 = *(ptr_u *)&g_148769bb0;
    v5 = *(uint8_t *)&g_148769c70;
    v6 = sub_1450982a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v1;
    *(uint64_u *)local_58 = v6;
    sub_1452159b0(v7, v6 != 0, local_58, 0, 0, 0);
    v8 = sub_1400c4de0(0);
    sub_14517acd0(v4->f0xc68_64, v4->f0xc70_64, v2, *(uint64_u *)&g_148769c30, v5, 3);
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
            v9 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v9 & 0xe000000) != 0x2000000) {
                sub_140037a50(v9, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v10 = (struct s_1411b7f30_38 *)v2->f0x12748_64;
    if (v10 != NULL) {
        v11 = v10->f0xa_8;
        if ((v11 & 0xf) != 0) {
            if ((v11 & 1) != 0) {
                v12 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v12) {
                    v2->f0x1236c_8 = v12;
                    v13 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v12) {
                        v14 = v13 & 0xfffffffffff7ffff;
                    } else {
                        v14 = v13 | 0x80000;
                    }
                    v2->f0x12520_64 = v14;
                }
            }
            if ((v11 & 2) != 0) {
                v15 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v15) {
                    v2->f0x1236e_16 = v15;
                    v16 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v15) {
                        v17 = v16 & 0xffffffffffefffff;
                    } else {
                        v17 = v16 | 0x100000;
                    }
                    v2->f0x12520_64 = v17;
                }
            }
            if ((v11 & 8) != 0) {
                v18 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v18) {
                    v2->f0x12368_32 = v18;
                    v19 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v18) {
                        v20 = v19 & 0xfffffffffdffffff;
                    } else {
                        v20 = v19 | 0x2000000;
                    }
                    v2->f0x12520_64 = v20;
                }
            }
            if ((v11 & 4) != 0) {
                v21 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v21) {
                    v2->f0x12378_16 = v21;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v22 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v22 & 0xfffffff37f46ffff : v22 | 0x480b90000;
    }
    sub_144f5da20((uint32_t)v8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v23 == 1) {
        *(uint8_t *)v23 = 0;
    }
    v24 = (struct s_1411b7f30_40 *)sub_1450982a0();
    v25 = (struct s_1411b7f30_41 *)v24->f0x8_64;
    if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_58[4] = v24->f0x1c_16;
        *(uint32_u *)local_58 = v24->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v25, local_58, 259);
    }
    if (*(uint128_t *)&local_58[16] != *(uint128_u *)v3) {
        *(uint128_u *)v3 = *(uint128_t *)&local_58[16];
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    sub_144fa7ab0(v2);
    *(uint8_t *)&g_148769caf = 1;
    return;
}

void sub_1411b8440(void)
{
    uint64_t v1, v6, v8, v13, v14, v16, v17, v19, v20, v22, v23;
    struct s_1411b8440_35 *v2, *v7;
    void *v3, *v9;
    struct s_1411b8440_36 *v4;
    uint8_t v5, v11, v12;
    struct s_1411b8440_38 *v10;
    uint16_t v15, v21;
    uint32_t v18;
    struct s_1411b8440_40 *v24;
    struct s_1411b8440_41 *v25;
    uint8_t local_58[32];

    if (*(uint8_t *)&g_148769cb1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_1452d22e0(v2, 1);
    v3 = (void *)v2 + 0x12350;
    *(uint128_t *)&local_58[16] = *(uint128_u *)v3;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3fff00003fff;
    if (*(uint128_t *)local_58 != *(uint128_u *)v3) {
        *(uint128_t *)v3 = *(uint128_t *)local_58;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v4 = *(ptr_u *)&g_148769bb0;
    v5 = *(uint8_t *)&g_148769c70;
    v6 = sub_145098220();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v1;
    *(uint64_u *)local_58 = v6;
    sub_1452159b0(v7, v6 != 0, local_58, 0, 0, 0);
    v8 = sub_1400c4de0(0);
    sub_14517acd0(v4->f0xc68_64, v4->f0xc70_64, v2, *(uint64_u *)&g_148769c50, v5, 4);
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
            v9 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v9 & 0xe000000) != 0x2000000) {
                sub_140037a50(v9, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v10 = (struct s_1411b8440_38 *)v2->f0x12748_64;
    if (v10 != NULL) {
        v11 = v10->f0xa_8;
        if ((v11 & 0xf) != 0) {
            if ((v11 & 1) != 0) {
                v12 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v12) {
                    v2->f0x1236c_8 = v12;
                    v13 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v12) {
                        v14 = v13 & 0xfffffffffff7ffff;
                    } else {
                        v14 = v13 | 0x80000;
                    }
                    v2->f0x12520_64 = v14;
                }
            }
            if ((v11 & 2) != 0) {
                v15 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v15) {
                    v2->f0x1236e_16 = v15;
                    v16 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v15) {
                        v17 = v16 & 0xffffffffffefffff;
                    } else {
                        v17 = v16 | 0x100000;
                    }
                    v2->f0x12520_64 = v17;
                }
            }
            if ((v11 & 8) != 0) {
                v18 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v18) {
                    v2->f0x12368_32 = v18;
                    v19 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v18) {
                        v20 = v19 & 0xfffffffffdffffff;
                    } else {
                        v20 = v19 | 0x2000000;
                    }
                    v2->f0x12520_64 = v20;
                }
            }
            if ((v11 & 4) != 0) {
                v21 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v21) {
                    v2->f0x12378_16 = v21;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v22 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v22 & 0xfffffff37f46ffff : v22 | 0x480b90000;
    }
    sub_144f5da20((uint32_t)v8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v23 == 1) {
        *(uint8_t *)v23 = 0;
    }
    v24 = (struct s_1411b8440_40 *)sub_145098220();
    v25 = (struct s_1411b8440_41 *)v24->f0x8_64;
    if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_58[4] = v24->f0x1c_16;
        *(uint32_u *)local_58 = v24->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v25, local_58, 259);
    }
    if (*(uint128_t *)&local_58[16] != *(uint128_u *)v3) {
        *(uint128_u *)v3 = *(uint128_t *)&local_58[16];
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    sub_144fa7ab0(v2);
    *(uint8_t *)&g_148769cb1 = 1;
    return;
}

void sub_1411b8950(void)
{
    uint64_t v1, v6, v12, v13, v15, v16, v18, v19, v21, v23, v28, v29, v31, v32, v34, v35, v37, v39, v44,
        v45, v47, v48, v50, v51, v53, v54;
    struct s_1411b8950_35 *v2, *v7, *v22, *v38;
    void *v3, *v8, *v24, *v40, *v63;
    struct s_1411b8950_36 *v4;
    uint8_t v5, v10, v11, v26, v27, v42, v43;
    struct s_1411b8950_38 *v9, *v25, *v41;
    uint16_t v14, v20, v30, v36, v46, v52, v57, v58;
    uint32_t v17, v33, v49;
    struct s_1411b8950_44 *v55;
    struct s_1411b8950_45 *v56;
    struct s_1411b8950_46 *v59;
    struct s_1411b8950_47 *v60;
    struct s_1411b8950_48 *v61;
    struct s_1411b8950_49 *v62;
    uint8_t local_78[48];

    if (*(uint8_t *)&g_148769cae != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_1452d22e0(v2, 1);
    v3 = (void *)v2 + 0x12350;
    *(uint128_t *)&local_78[32] = *(uint128_u *)v3;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x3fff00003fff;
    if (*(uint128_t *)local_78 != *(uint128_u *)v3) {
        *(uint128_t *)v3 = *(uint128_t *)local_78;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v4 = *(ptr_u *)&g_148769bb0;
    v5 = *(uint8_t *)&g_148769c70;
    *(ptr_u *)&local_78[24] = v3;
    *(uint32_u *)&local_78[20] = (uint32_t)sub_1400c4de0(0);
    sub_145338ca0(0);
    v6 = sub_145098300();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v1;
    *(uint64_u *)local_78 = v6;
    sub_1452159b0(v7, v6 != 0, local_78, 0, 0, 0);
    sub_14517acd0(v4->f0xc68_64, v4->f0xc70_64, v2, *(uint64_u *)&g_148769c00, v5, 0);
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
            v8 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
                sub_140037a50(v8, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v9 = (struct s_1411b8950_38 *)v2->f0x12748_64;
    if (v9 != NULL) {
        v10 = v9->f0xa_8;
        if ((v10 & 0xf) != 0) {
            if ((v10 & 1) != 0) {
                v11 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v11) {
                    v2->f0x1236c_8 = v11;
                    v12 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v11) {
                        v13 = v12 & 0xfffffffffff7ffff;
                    } else {
                        v13 = v12 | 0x80000;
                    }
                    v2->f0x12520_64 = v13;
                }
            }
            if ((v10 & 2) != 0) {
                v14 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v14) {
                    v2->f0x1236e_16 = v14;
                    v15 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v14) {
                        v16 = v15 & 0xffffffffffefffff;
                    } else {
                        v16 = v15 | 0x100000;
                    }
                    v2->f0x12520_64 = v16;
                }
            }
            if ((v10 & 8) != 0) {
                v17 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v17) {
                    v2->f0x12368_32 = v17;
                    v18 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v17) {
                        v19 = v18 & 0xfffffffffdffffff;
                    } else {
                        v19 = v18 | 0x2000000;
                    }
                    v2->f0x12520_64 = v19;
                }
            }
            if ((v10 & 4) != 0) {
                v20 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v20) {
                    v2->f0x12378_16 = v20;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v21 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v21 & 0xfffffff37f46ffff : v21 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)v1;
    if (v22->f0x1237c_8 == 1) {
        v22->f0x1237c_8 = 0;
    }
    v23 = sub_145098310();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(ptr_u *)v1;
    }
    *(uint64_u *)local_78 = v23;
    sub_1452159b0(v22, v23 != 0, local_78, 0, 0, 0);
    sub_14517acd0(v4->f0xc68_64, v4->f0xc70_64, v2, *(uint64_u *)&g_148769c10, v5, 1);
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
            v24 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v24 & 0xe000000) != 0x2000000) {
                sub_140037a50(v24, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v25 = (struct s_1411b8950_38 *)v2->f0x12748_64;
    if (v25 != NULL) {
        v26 = v25->f0xa_8;
        if ((v26 & 0xf) != 0) {
            if ((v26 & 1) != 0) {
                v27 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v27) {
                    v2->f0x1236c_8 = v27;
                    v28 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v27) {
                        v29 = v28 & 0xfffffffffff7ffff;
                    } else {
                        v29 = v28 | 0x80000;
                    }
                    v2->f0x12520_64 = v29;
                }
            }
            if ((v26 & 2) != 0) {
                v30 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v30) {
                    v2->f0x1236e_16 = v30;
                    v31 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v30) {
                        v32 = v31 & 0xffffffffffefffff;
                    } else {
                        v32 = v31 | 0x100000;
                    }
                    v2->f0x12520_64 = v32;
                }
            }
            if ((v26 & 8) != 0) {
                v33 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v33) {
                    v2->f0x12368_32 = v33;
                    v34 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v33) {
                        v35 = v34 & 0xfffffffffdffffff;
                    } else {
                        v35 = v34 | 0x2000000;
                    }
                    v2->f0x12520_64 = v35;
                }
            }
            if ((v26 & 4) != 0) {
                v36 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v36) {
                    v2->f0x12378_16 = v36;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v37 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v37 & 0xfffffff37f46ffff : v37 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(ptr_u *)v1;
    if (v38->f0x1237c_8 == 1) {
        v38->f0x1237c_8 = 0;
    }
    v39 = sub_145098320();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)v1;
    }
    *(uint64_u *)local_78 = v39;
    sub_1452159b0(v38, v39 != 0, local_78, 0, 0, 0);
    sub_14517acd0(v4->f0xc68_64, v4->f0xc70_64, v2, *(uint64_u *)&g_148769c20, v5, 2);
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
            v40 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
                sub_140037a50(v40, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v41 = (struct s_1411b8950_38 *)v2->f0x12748_64;
    if (v41 != NULL) {
        v42 = v41->f0xa_8;
        if ((v42 & 0xf) != 0) {
            if ((v42 & 1) != 0) {
                v43 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v43) {
                    v2->f0x1236c_8 = v43;
                    v44 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v43) {
                        v45 = v44 & 0xfffffffffff7ffff;
                    } else {
                        v45 = v44 | 0x80000;
                    }
                    v2->f0x12520_64 = v45;
                }
            }
            if ((v42 & 2) != 0) {
                v46 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v46) {
                    v2->f0x1236e_16 = v46;
                    v47 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v46) {
                        v48 = v47 & 0xffffffffffefffff;
                    } else {
                        v48 = v47 | 0x100000;
                    }
                    v2->f0x12520_64 = v48;
                }
            }
            if ((v42 & 8) != 0) {
                v49 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v49) {
                    v2->f0x12368_32 = v49;
                    v50 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v49) {
                        v51 = v50 & 0xfffffffffdffffff;
                    } else {
                        v51 = v50 | 0x2000000;
                    }
                    v2->f0x12520_64 = v51;
                }
            }
            if ((v42 & 4) != 0) {
                v52 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v52) {
                    v2->f0x12378_16 = v52;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v53 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v53 & 0xfffffff37f46ffff : v53 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v54 == 1) {
        *(uint8_t *)v54 = 0;
    }
    sub_144f5da20(*(uint32_u *)&local_78[20]);
    v55 = (struct s_1411b8950_44 *)sub_145098300();
    v56 = (struct s_1411b8950_45 *)v55->f0x8_64;
    v57 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)((uint32_t)v56->f0x12_16 - 1) >= v57) {
        v58 = v57;
    } else {
        *(uint16_u *)&local_78[4] = v55->f0x1c_16;
        *(uint32_u *)local_78 = v55->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v56, local_78, 259);
        v58 = *(uint16_u *)&g_14a943ab8;
    }
    v59 = (struct s_1411b8950_46 *)sub_145098310();
    v60 = (struct s_1411b8950_47 *)v59->f0x8_64;
    if ((uint16_t)((uint32_t)v60->f0x12_16 - 1) < v58) {
        *(uint16_u *)&local_78[4] = v59->f0x1c_16;
        *(uint32_u *)local_78 = v59->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v60, local_78, 259);
        v58 = *(uint16_u *)&g_14a943ab8;
    }
    v61 = (struct s_1411b8950_48 *)sub_145098320();
    v62 = (struct s_1411b8950_49 *)v61->f0x8_64;
    if ((uint16_t)(v62->f0x12_16 - 1) < v58) {
        *(uint16_u *)&local_78[4] = v61->f0x1c_16;
        *(uint32_u *)local_78 = v61->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v62, local_78, 259);
    }
    v63 = *(ptr_u *)&local_78[24];
    if (*(uint128_t *)&local_78[32] != *(uint128_u *)v63) {
        *(uint128_u *)v63 = *(uint128_t *)&local_78[32];
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    sub_144fa7ab0(v2);
    *(uint8_t *)&g_148769cae = 1;
    return;
}
