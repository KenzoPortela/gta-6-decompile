#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a30c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/physics/physics_1455bb990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433a30c0(uint8_t a1)
{
    uint32_t v1, v39;
    uint64_t v2, v4, v8, v9, v10, v13, v15, v16, v17, v20, v22, v23, v24, v34, v35, v37, v38, v40, v41;
    uint8_t v3, v26, v32, v33;
    struct s_1433a30c0_35 *v5, *v12, *v19, *v25, *v28, *v30;
    struct s_1433a30c0_36 *v6;
    uint16_t v7, v14, v21, v36, v42;
    struct s_144e6cf90_0 *v11;
    struct s_144e6cf90_0 *v18;
    struct s_1455bb990_0 *v27;
    void *v29;
    struct s_1433a30c0_49 *v31;

    v1 = *(uint32_u *)&g_149e6fdc8;
    if (((v1 == 0) | ((*(uint8_t *)&g_149e6fe20 & 0x10) >> 4)) != 0) {
        return;
    }
    if (a1 == 2) {
        v2 = 21;
    } else {
        if (a1 == 1 && *(uint8_t *)&g_149e6fec1 == 0 && *(uint8_t *)&g_149e6fe5a != 1) {
            return;
        }
        v2 = 19;
    }
    v3 = *(uint8_t *)(g_149e6efd0 + v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(208);
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(ptr_u *)v4;
    v6 = (struct s_1433a30c0_36 *)sub_1425cd3c0();
    v7 = *(uint16_u *)&g_149e6f178;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = *(uint64_u *)(v6->f0x8_64 + 40);
        v10 = (uint64_t)v5 + (v8 << 3) + 64;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v5, v7, 0);
            *(uint16_u *)((void *)v5 + (v8 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_149e6f220;
    v12 = *(ptr_u *)v4;
    v13 = sub_144e6cf90(v11);
    v14 = *(uint16_u *)&g_149e6f176;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)((void *)v11 + ((uint64_t)(uint32_t)v13 << 3)) + 40);
        v17 = (uint64_t)v12 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v12, v14, 0);
            *(uint16_u *)((void *)v12 + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)&g_149e6fc30;
    v19 = *(ptr_u *)v4;
    v20 = sub_144e6cf90(v18);
    v21 = *(uint16_u *)&g_149e6f174;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        v23 = *(uint64_u *)(*(uint64_u *)((void *)v18 + ((uint64_t)(uint32_t)v20 << 3)) + 40);
        v24 = (uint64_t)v19 + (v22 << 3) + 64;
        if (*(uint64_u *)v24 != v23) {
            *(uint64_u *)v24 = v23;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v19, v21, 0);
            *(uint16_u *)((void *)v19 + (v22 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v4;
    if (v25->f0x12320_64 != 0) {
        v25->f0x12320_64 = 0;
        v25->f0x12522_8 = v25->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v4;
    }
    if (v25->f0x12530_32 != 0) {
        *(v256_t *)((void *)v25 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v25 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v25 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v25 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v25 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v25 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v25 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v25 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v25 + 0x12618) = v256(0, 0, 0, 0);
        v25->f0x12523_8 = v25->f0x12523_8 | 0x20;
    }
    v25->f0x12530_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v4;
    }
    v26 = *(uint8_t *)&g_14a9583d8;
    if (v25->f0x1236c_8 != v26) {
        v25->f0x1236c_8 = v26;
        v25->f0x12520_64 = ((uint32_t)(v25->f0x123ec_8 != v26) << 19) | (v25->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v4;
    }
    if (v25->f0x1237d_8 != 4) {
        v25->f0x1237d_8 = 4;
        v25->f0x12520_64 = ((uint32_t)(v25->f0x123fd_8 != 4) << 18) | (v25->f0x12520_64 & 0xfffffffffffbffff);
    }
    v27 = *(ptr_u *)g_149e6efd0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v4;
    }
    sub_1455bb990(v27, v25, v3, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)v4;
    sub_144f54050(v28, 6, v1, 0);
    if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v28) != 0) {
            v29 = (void *)v28->f0x12198_64;
            while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
                sub_140037a50(v29, 0, 1);
            }
            sub_140056cb0(v28, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)v4;
    v31 = (struct s_1433a30c0_49 *)v30->f0x12748_64;
    if (v31 == NULL) {
        v30->f0x12748_64 = 0;
        return;
    }
    v32 = v31->f0xa_8;
    if ((v32 & 0xf) == 0) {
        v30->f0x12748_64 = 0;
        return;
    }
    if ((v32 & 1) != 0) {
        v33 = v30->f0x12750_8;
        if (v30->f0x1236c_8 != v33) {
            v30->f0x1236c_8 = v33;
            v34 = v30->f0x12520_64;
            if (v30->f0x123ec_8 == v33) {
                v35 = v34 & 0xfffffffffff7ffff;
            } else {
                v35 = v34 | 0x80000;
            }
            v30->f0x12520_64 = v35;
        }
    }
    if ((v32 & 2) != 0) {
        v36 = v30->f0x12752_16;
        if (v30->f0x1236e_16 != v36) {
            v30->f0x1236e_16 = v36;
            v37 = v30->f0x12520_64;
            if (v30->f0x123ee_16 == v36) {
                v38 = v37 & 0xffffffffffefffff;
            } else {
                v38 = v37 | 0x100000;
            }
            v30->f0x12520_64 = v38;
        }
    }
    if ((v32 & 8) != 0) {
        v39 = v30->f0x12758_32;
        if (v30->f0x12368_32 != v39) {
            v30->f0x12368_32 = v39;
            v40 = v30->f0x12520_64;
            if (v30->f0x123e8_32 == v39) {
                v41 = v40 & 0xfffffffffdffffff;
            } else {
                v41 = v40 | 0x2000000;
            }
            v30->f0x12520_64 = v41;
        }
    }
    if ((v32 & 4) != 0) {
        v42 = v30->f0x12754_16;
        if (v30->f0x12378_16 != v42) {
            v30->f0x12378_16 = v42;
            v30->f0x12522_8 = v30->f0x12522_8 | 0x20;
        }
    }
    v30->f0x12748_64 = 0;
    return;
}
