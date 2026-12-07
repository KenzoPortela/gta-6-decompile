#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a00e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a00e20(void)
{
    uint64_t v1, v2, v4, v7, v14, v15, v17, v18, v20, v21;
    int64_t v3;
    struct s_143a00e20_36 *v5, *v8, *v10;
    struct s_143a00e20_39 *v6;
    void *v9;
    struct s_143a00e20_44 *v11;
    uint8_t v12, v13;
    uint16_t v16, v22;
    uint32_t v19;

    if (*(int32_u *)&g_149164f58 >= 1) {
        v1 = sub_1400c4de0(1);
        if (*(int32_u *)&g_149164f58 >= 1) {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v3 = 0;
            do {
                v4 = v3 << 2;
                if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92e8 + 8) + v4) == 0) goto continue_b20;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = *(ptr_u *)v2;
                if (v5->f0x12320_64 != 0) {
                    v5->f0x12320_64 = 0;
                    v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v5 = *(ptr_u *)v2;
                }
                v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92d8 + 8) + (v3 << 3));
                v7 = v6->f0x18_64;
                if (v5->f0xda40_64 != v7) {
                    sub_144f80240(v5, v7, ((uint32_t)v6->f0xc_16 & 0xfff) * v6->f0x8_32);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v8 = *(ptr_u *)v2;
                if (v8->f0x1237d_8 != 5) {
                    v8->f0x1237d_8 = 5;
                    v8->f0x12520_64 = ((uint32_t)(v8->f0x123fd_8 != 5) << 18) | (v8->f0x12520_64 & 0xfffffffffffbffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)v2;
                }
                sub_144f54050(v8, 4, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92e8 + 8) + v4), 0);
                if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) != 0) goto continue_b20;
                if ((uint8_t)sub_144e88f60(v8) == 0) goto continue_b20;
                v9 = (void *)v8->f0x12198_64;
                while ((*(uint32_u *)v9 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v9, 0, 1);
                }
                sub_140056cb0(v8, __noarg, __noarg);
            continue_b20:
                v3 = v3 + 1;
            } while (v3 < *(int32_u *)&g_149164f58);
        }
        sub_144f5da20((uint32_t)v1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v11 = (struct s_143a00e20_44 *)v10->f0x12748_64;
    if (v11 == NULL) {
        v10->f0x12748_64 = 0;
        return;
    }
    v12 = v11->f0xa_8;
    if ((v12 & 0xf) == 0) {
        v10->f0x12748_64 = 0;
        return;
    }
    if ((v12 & 1) != 0) {
        v13 = v10->f0x12750_8;
        if (v10->f0x1236c_8 != v13) {
            v10->f0x1236c_8 = v13;
            v14 = v10->f0x12520_64;
            if (v10->f0x123ec_8 == v13) {
                v15 = v14 & 0xfffffffffff7ffff;
            } else {
                v15 = v14 | 0x80000;
            }
            v10->f0x12520_64 = v15;
        }
    }
    if ((v12 & 2) != 0) {
        v16 = v10->f0x12752_16;
        if (v10->f0x1236e_16 != v16) {
            v10->f0x1236e_16 = v16;
            v17 = v10->f0x12520_64;
            if (v10->f0x123ee_16 == v16) {
                v18 = v17 & 0xffffffffffefffff;
            } else {
                v18 = v17 | 0x100000;
            }
            v10->f0x12520_64 = v18;
        }
    }
    if ((v12 & 8) != 0) {
        v19 = v10->f0x12758_32;
        if (v10->f0x12368_32 != v19) {
            v10->f0x12368_32 = v19;
            v20 = v10->f0x12520_64;
            if (v10->f0x123e8_32 == v19) {
                v21 = v20 & 0xfffffffffdffffff;
            } else {
                v21 = v20 | 0x2000000;
            }
            v10->f0x12520_64 = v21;
        }
    }
    if ((v12 & 4) != 0) {
        v22 = v10->f0x12754_16;
        if (v10->f0x12378_16 != v22) {
            v10->f0x12378_16 = v22;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
    }
    v10->f0x12748_64 = 0;
    return;
}
