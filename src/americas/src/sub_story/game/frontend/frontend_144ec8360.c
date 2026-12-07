#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8360.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"

void sub_144ec8360(struct s_144ec8360_0 *a1)
{
    struct s_144ec8360_32 *v1;
    uint128_t v2, v7, v21, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_14006e6b0_0 *v3;
    void *v4;
    struct s_144d9ff70_0 *v5;
    uint64_t v6;
    uint32_t v8, v10, v12, v14, v16, v18, v20, v22, v24;
    float v9, v11, v13, v15, v17, v19, v23, v25;

    v1 = (struct s_144ec8360_32 *)a1->f0x320_64;
    if (v1 != NULL) {
        if (*(uint32_u *)(a1->f0x20_64 + 25) == v1->f0x0_32) {
            v2 = v1->f0x4_32;
            goto L_b3;
        }
    }
    v3 = (struct s_14006e6b0_0 *)a1->f0x328_64;
    if (v3 != NULL) {
        v1 = (struct s_144ec8360_32 *)sub_14006e6b0(v3, *(uint32_u *)(a1->f0x20_64 + 25));
        a1->f0x320_64 = (uint64_t)v1;
    }
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
    } else {
        v2 = 0x3f800000;
    }
L_b3:
    if ((uint8_t)sub_144ec8ab0() != 0) {
        v4 = (void *)a1 + 128;
        v5 = (void *)a1 + 72;
    } else {
        v6 = sub_144ec8a80();
        v5 = (void *)a1 + 72;
        if ((uint8_t)v6 == 0) {
            if (a1->f0x68_64 != 0) {
                v7 = sub_144d9ff70(v5, v2);
                v8 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
            } else {
                v8 = a1->f0x80_32;
            }
            a1->f0x80_32 = v8;
            if (a1->f0xb0_64 != 0) {
                v9 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 144, v2));
                v10 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
            } else {
                v10 = v8;
            }
            a1->f0xc8_32 = v10;
            if (a1->f0xf8_64 != 0) {
                v11 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 216, v2));
                v12 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11));
            } else {
                v12 = v8;
            }
            a1->f0x110_32 = v12;
            if (a1->f0x140_64 != 0) {
                v13 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 288, v2));
                v14 = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13));
            } else {
                v14 = v8;
            }
            a1->f0x158_32 = v14;
            if (a1->f0x188_64 != 0) {
                v15 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 360, v2));
                v16 = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15));
            } else {
                v16 = v8;
            }
            a1->f0x1a0_32 = v16;
            if (a1->f0x1d0_64 != 0) {
                v17 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 432, v2));
                v18 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
            } else {
                v18 = v8;
            }
            a1->f0x1e8_32 = v18;
            if (a1->f0x218_64 != 0) {
                v19 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 504, v2));
                v20 = (uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19));
            } else {
                v20 = v8;
            }
            a1->f0x230_32 = v20;
            if (a1->f0x260_64 != 0) {
                v21 = sub_144d9ff70((void *)a1 + 576, v2);
                v22 = ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v21))), 0, 32);
            } else {
                v22 = v8;
            }
            a1->f0x278_32 = v22;
            if (a1->f0x2a8_64 != 0) {
                v23 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 648, v2));
                v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
            } else {
                v24 = v8;
            }
            a1->f0x2c0_32 = v24;
            return;
        }
        v4 = (void *)a1 + 128;
    }
    if (a1->f0x68_64 != 0) {
        v25 = as_f32((uint32_t)sub_144d9ff70(v5, v2));
        v24 = (uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25));
        a1->f0x80_32 = v24;
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0x80_32 = 0;
            v24 = 0;
        }
    } else {
        v24 = *(uint32_u *)v4;
    }
    if (a1->f0xb0_64 != 0) {
        v26 = sub_144d9ff70((void *)a1 + 144, v2);
        a1->f0xc8_32 = ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v26))), 0, 32);
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0xc8_32 = 0;
        }
    } else {
        a1->f0xc8_32 = v24;
    }
    if (a1->f0xf8_64 != 0) {
        v27 = sub_144d9ff70((void *)a1 + 216, v2);
        a1->f0x110_32 = ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v27))), 0, 32);
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0x110_32 = 0;
        }
    } else {
        a1->f0x110_32 = v24;
    }
    if (a1->f0x140_64 != 0) {
        v28 = sub_144d9ff70((void *)a1 + 288, v2);
        a1->f0x158_32 = ~insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v28))), 0, 32);
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0x158_32 = 0;
        }
    } else {
        a1->f0x158_32 = v24;
    }
    if (a1->f0x188_64 != 0) {
        v29 = sub_144d9ff70((void *)a1 + 360, v2);
        a1->f0x1a0_32 = ~insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v29))), 0, 32);
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0x1a0_32 = 0;
        }
    } else {
        a1->f0x1a0_32 = v24;
    }
    if (a1->f0x1d0_64 != 0) {
        v30 = sub_144d9ff70((void *)a1 + 432, v2);
        a1->f0x1e8_32 = ~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v30))), 0, 32);
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0x1e8_32 = 0;
        }
    } else {
        a1->f0x1e8_32 = v24;
    }
    if (a1->f0x218_64 != 0) {
        v31 = sub_144d9ff70((void *)a1 + 504, v2);
        a1->f0x230_32 = ~insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v31))), 0, 32);
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0x230_32 = 0;
        }
    } else {
        a1->f0x230_32 = v24;
    }
    if (a1->f0x260_64 != 0) {
        v32 = sub_144d9ff70((void *)a1 + 576, v2);
        a1->f0x278_32 = ~insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v32))), 0, 32);
        if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) != 0 && (*(uint8_t *)&g_149e585c8 & 1) != 0) {
            a1->f0x278_32 = 0;
        }
    } else {
        a1->f0x278_32 = v24;
    }
    if (a1->f0x2a8_64 == 0) {
        a1->f0x2c0_32 = v24;
        return;
    }
    v33 = sub_144d9ff70((void *)a1 + 648, v2);
    a1->f0x2c0_32 = ~insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v33))), 0, 32);
    if ((*(uint8_t *)(a1->f0x20_64 + 1) & 3) == 0 || (*(uint8_t *)&g_149e585c8 & 1) == 0) {
        return;
    }
    a1->f0x2c0_32 = 0;
    return;
}
