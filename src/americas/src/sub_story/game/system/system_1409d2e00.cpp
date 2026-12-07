#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d2e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_1402eac80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409d2e00(struct class_14646ecf0 *a1, uint32_t a2)
{
    struct s_1409d2e00_33 *v1;
    void *v2, *v5, *v6;
    uint64_t v3, v7;
    uint8_t v4;
    struct s_1409d2e00_36 *v8;

    if (a2 == 2) {
        return;
    }
    v1 = (struct s_1409d2e00_33 *)a1->f0x160_64;
    if (v1 == NULL || (int32_t)v1->f0xc_32 < 2) {
        return;
    }
    if (!(v1->f0x8_f32 > 0.0f)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    v4 = *(uint8_t *)(*(uint64_u *)v3 + 0x1236c);
    sub_1409d3020(a1);
    v5 = (void *)a1->f0x150_64;
    v6 = *(ptr_u *)(*(uint64_u *)&g_1492d7da8 + 16);
    v7 = VCALL(v5, 9)(v5);
    sub_1409d2f30(v6, ((struct s_140006660_0 *)(a1->f0x158_64)), (uint32_t)v7, a2);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_14006fa80_16 *)(*(ptr_u *)v3));
    if (v8->f0x1236c_8 != v4) {
        v8->f0x1236c_8 = v4;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ec_8 != v4) << 19) | (v8->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_1409d2f30(void *a1, struct s_144da8830_0 *a2, int32_t a3, uint32_t a4)
{
    struct s_1409d3540_0 *v1;
    struct s_1409d2f30_35 *v2;
    uint8_t local_58[64];

    v1 = ((struct s_1409d3540_0 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a3 << 4) + ((uint64_t)a4 << 3))));
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (v2->f0x715_8 == 0) {
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = 0x3f80000000000000;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = 0;
        sub_144e3d5c0(v2, local_58, 0);
    }
    v2->f0x715_8 = 1;
    sub_1409d3540(v1, a2); return;
}

int32_t class_14638d6a0::vf9()
{
    return (uint32_t)this->f0x70_8 + 1;
}

void sub_1409d3020(struct class_14646ecf0 *a1)
{
    uint64_t v1, v3, v6, v10, v12, v16, v18, v22, v24, v28, v29, v31, v33, v35, v37;
    struct s_1409d3020_33 *v2;
    struct s_1409d3020_34 *v4;
    uint16_t v5, v11, v13, v17, v19, v23, v25;
    struct s_1409d3020_36 *v7;
    bool v8, v14, v20, v26;
    struct s_140004430_0 *v9, *v15, *v21, *v27;
    struct s_140031190_0 *v30, *v32, *v34, *v36;
    uint16_t local_6c;
    uint16_t local_6a;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x178_64;
    v2 = (struct s_1409d3020_33 *)a1->f0x160_64;
    v3 = a1->f0x170_64;
    local_58 = v1;
    v4 = (struct s_1409d3020_34 *)a1->f0x168_64;
    local_68 = (uint64_t)v2;
    local_60 = (uint64_t)v4;
    v5 = *(uint16_u *)&g_148d7aa64;
    if (v5 == 0) {
        v6 = sub_1408e8930(0x419a3512, 3);
        *(uint16_u *)&g_148d7aa64 = v6;
    } else {
        v6 = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (uint32_t)v6;
    }
    v7 = ((struct s_140206a40_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_6c = v6;
    v8 = (uint16_t)v6 == 0;
    if (!v8) {
        v9 = (struct s_140004430_0 *)v7->f0x12a8_64;
        v10 = (uint32_t)(uint16_t)v6 >> 2;
        sub_144da8e30(v9, (uint16_t)v6, ((uint32_t)(v2)), 32);
        sub_144da8e20(v9, (uint16_t)v6, 0);
        *(uint16_u *)(((char *)((void *)v9)) + (v10 << 1) + 0x70c0) = 0;
    }
    v11 = *(uint16_u *)&g_148d7aa66;
    if (v11 == 0) {
        v12 = sub_1408e8930(0x64365770, 3);
        *(uint16_u *)&g_148d7aa66 = v12;
        v13 = v12;
    } else {
        v13 = v11;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = v13 == 0;
    if (!v14) {
        v15 = (struct s_140004430_0 *)v7->f0x12a8_64;
        v16 = (uint32_t)v13 >> 2;
        sub_144da8e30(v15, v13, ((uint32_t)(v4)), 32);
        sub_144da8e20(v15, v13, 0);
        *(uint16_u *)(((char *)((void *)v15)) + (v16 << 1) + 0x70c0) = 0;
    }
    v17 = *(uint16_u *)&g_148d7aa68;
    if (v17 == 0) {
        v18 = sub_1408e8930(0x92db3b6, 0);
        *(uint16_u *)&g_148d7aa68 = v18;
        v19 = v18;
    } else {
        v19 = v17;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_50 = v13;
    v20 = v19 == 0;
    if (!v20) {
        v21 = (struct s_140004430_0 *)v7->f0x12a8_64;
        v22 = (uint32_t)v19 >> 2;
        sub_144d9dcc0(v21, v19, ((void *)(v3)), (int64_t)(int32_t)v2->f0xc_32 << 6, 64, 0);
        sub_144d9dcb0(v21, v19, 0);
        *(uint16_u *)(((char *)((void *)v21)) + (v22 << 1) + 0x6200) = 0;
    }
    v23 = *(uint16_u *)&g_148d7aa6a;
    if (v23 == 0) {
        v24 = sub_1408e8930(0x21e5a15c, 0);
        *(uint16_u *)&g_148d7aa6a = v24;
        v25 = v24;
    } else {
        v25 = v23;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_48 = v3;
    v26 = v25 == 0;
    if (!v26) {
        v27 = (struct s_140004430_0 *)v7->f0x12a8_64;
        v28 = (uint32_t)v25 >> 2;
        sub_144d9dcc0(v27, v25, ((void *)(v1)), (int64_t)(int32_t)v4->f0xc_32 << 6, 64, 0);
        sub_144d9dcb0(v27, v25, 0);
        *(uint16_u *)(((char *)((void *)v27)) + (v28 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    if (*(uint64_u *)v29 == 0) {
        return;
    }
    local_6a = v19;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v8) {
        v30 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        v31 = (uint32_t)(uint16_t)v6 >> 2;
        sub_144e6cdc0(v30, (uint16_t)v6, ((uint32_t)(v2)), 32);
        sub_144e6cda0(v30, (uint16_t)v6, 0);
        *(uint16_u *)(((char *)((void *)v30)) + (v31 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v14) {
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        v33 = (uint32_t)v13 >> 2;
        sub_144e6cdc0(v32, v13, ((uint32_t)(v4)), 32);
        sub_144e6cda0(v32, v13, 0);
        *(uint16_u *)(((char *)((void *)v32)) + (v33 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v20) {
        v34 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        v35 = (uint32_t)v19 >> 2;
        sub_144ff02c0(v34, v19, v3, (int64_t)(int32_t)v2->f0xc_32 << 6, 64, 0);
        sub_144e2f870(v34, v19, 0);
        *(uint16_u *)(((char *)((void *)v34)) + (v35 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v26) {
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        v37 = (uint32_t)v25 >> 2;
        sub_144ff02c0(v36, v25, v1, (int64_t)(int32_t)v4->f0xc_32 << 6, 64, 0);
        sub_144e2f870(v36, v25, 0);
        *(uint16_u *)(((char *)((void *)v36)) + (v37 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1409d3540(struct s_1409d3540_0 *a1, struct s_144da8830_0 *a2)
{
    uint64_t v1, v6, v11, v12, v15, v23, v24, v26, v27, v29, v30;
    struct s_1409d3540_33 *v2;
    uint8_t v3, v4, v21, v22;
    void *v5, *v18, *v32;
    struct s_1409d3540_35 *v7, *v16, *v19;
    struct s_1409d3540_38 *v8;
    struct s_1409d3540_39 *v9;
    struct s_1409d3540_42 *v10, *v13;
    struct s_1409d3540_43 *v14;
    struct s_1409d3540_45 *v17;
    struct s_1409d3540_48 *v20;
    uint16_t v25, v31;
    uint32_t v28;
    struct s_1409d3540_34 *v33;

    v1 = sub_145387c70(a2, 0, 1);
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v3 = v2->f0x8_8;
    if ((uint32_t)v1 == 0) {
        v4 = v3;
    } else {
        if (v3 == 0) {
            sub_1455db994();
        }
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4776;
        sub_144da8830(a2, ((struct s_140004430_0 *)(*(uint64_u *)v6)), 0);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        if (v7->f0x1237d_8 != 5) {
            v7->f0x1237d_8 = 5;
            v7->f0x12520_64 = ((uint32_t)(v7->f0x123fd_8 != 5) << 18) | (v7->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        }
        v8 = (struct s_1409d3540_38 *)v7->f0x12328_64;
        if (v8 != NULL) {
            v9 = (struct s_1409d3540_39 *)v8->f0x8_64;
            if (v9 != NULL && (v9->f0x56_8 & 0x10) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
                }
                if (v7->f0x12320_64 != 0) {
                    v7->f0x12320_64 = 0;
                    v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
                }
                if (v7->f0x12530_32 != 0) {
                    *(v256_t *)(((char *)((void *)v7)) + 0x12500) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v7)) + 0x124e0) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v7)) + 0x124c0) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v7)) + 0x124a0) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v7)) + 0x12480) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v7)) + 0x12460) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v7)) + 0x12440) = v256(0, 0, 0, 0);
                    *(v256_t *)&v7->f0x12420_64 = v256(0, 0, 0, 0);
                    *(v256_u *)&v7->f0x12538_64 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v7)) + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v7)) + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v7)) + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v7)) + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v7)) + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v7)) + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v7)) + 0x12618) = v256(0, 0, 0, 0);
                    v7->f0x12523_8 = v7->f0x12523_8 | 0x20;
                }
                v7->f0x12530_32 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
                }
                v10 = (struct s_1409d3540_42 *)a1->f0x8_64;
                v11 = v10->f0x18_64;
                if (v7->f0xda40_64 == v11) goto L_b22;
                sub_144f80240(((struct s_140033cc0_35 *)(v7)), v11, ((uint32_t)v10->f0xc_16 & 0xfff) * v10->f0x8_32);
                goto L_b22;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        }
        v12 = a1->f0x0_64;
        if (v7->f0x12320_64 != v12) {
            v7->f0x12320_64 = v12;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        }
        v13 = (struct s_1409d3540_42 *)a1->f0x8_64;
        v14 = (struct s_1409d3540_43 *)v13->f0x40_64;
        v15 = ((uint64_t)v14->f0x0_32 << 32) | ((v14->f0x138_32 >> 2) & 0xff);
        if (v7->f0x12420_64 != (uint64_t)v13 || v7->f0x12538_64 != v15) {
            v7->f0x12420_64 = (uint64_t)v13;
            v7->f0x12538_64 = v15;
            v7->f0x12523_8 = v7->f0x12523_8 | 0x20;
        }
        v7->f0x12530_32 = 1;
    L_b22:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v17 = (struct s_1409d3540_45 *)a1->f0x10_64;
        if (v16->f0x12638_64 != (uint64_t)v17) {
            v16->f0x12638_64 = (uint64_t)v17;
            v16->f0x12523_8 = v16->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = (struct s_1409d3540_45 *)a1->f0x10_64;
            v16 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        }
        sub_140274750(v16, v17->f0x8_32, 0, 0);
        if ((*(uint32_u *)v16->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v16) != 0) {
                v18 = (void *)v16->f0x12198_64;
                while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v18, 0, 1);
                }
                sub_140056cb0(v16, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v20 = (struct s_1409d3540_48 *)v19->f0x12748_64;
        if (v20 != NULL) {
            v21 = v20->f0xa_8;
            if ((v21 & 0xf) != 0) {
                if ((v21 & 1) != 0) {
                    v22 = v19->f0x12750_8;
                    if (v19->f0x1236c_8 != v22) {
                        v19->f0x1236c_8 = v22;
                        v23 = v19->f0x12520_64;
                        if (v19->f0x123ec_8 == v22) {
                            v24 = v23 & 0xfffffffffff7ffff;
                        } else {
                            v24 = v23 | 0x80000;
                        }
                        v19->f0x12520_64 = v24;
                    }
                }
                if ((v21 & 2) != 0) {
                    v25 = v19->f0x12752_16;
                    if (v19->f0x1236e_16 != v25) {
                        v19->f0x1236e_16 = v25;
                        v26 = v19->f0x12520_64;
                        if (v19->f0x123ee_16 == v25) {
                            v27 = v26 & 0xffffffffffefffff;
                        } else {
                            v27 = v26 | 0x100000;
                        }
                        v19->f0x12520_64 = v27;
                    }
                }
                if ((v21 & 8) != 0) {
                    v28 = v19->f0x12758_32;
                    if (v19->f0x12368_32 != v28) {
                        v19->f0x12368_32 = v28;
                        v29 = v19->f0x12520_64;
                        if (v19->f0x123e8_32 == v28) {
                            v30 = v29 & 0xfffffffffdffffff;
                        } else {
                            v30 = v29 | 0x2000000;
                        }
                        v19->f0x12520_64 = v30;
                    }
                }
                if ((v21 & 4) != 0) {
                    v31 = v19->f0x12754_16;
                    if (v19->f0x12378_16 != v31) {
                        v19->f0x12378_16 = v31;
                        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v19->f0x12748_64 = 0;
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    v33 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint8_t *)(v33->f0x12a8_64 + 0x12743) = 0;
    v33->f0x1220_64 = 0;
    return;
}
