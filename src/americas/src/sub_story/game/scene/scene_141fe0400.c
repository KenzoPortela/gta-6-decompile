#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe0400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/camera/camera_1406044d0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/system/system_140fa22f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

__regs_t sub_141fe0400(struct s_141fe0400_0 *a1)
{
    uint128_t xmm0;
    void *v1, *v37;
    int32_t v2, v33, v36;
    uint64_t v3, v4, v7, v8, v9, v13, v17, v22, v24, v25, v26, v29, v32, v34;
    uint32_t v5, v6, v10, v12, v14, v16, v18, v21, v23, v27, v30, v31, v39;
    bool v11, v28;
    struct s_141fe0400_35 *v15;
    struct s_141fe0400_32 *v19;
    int64_t v20, v35;
    struct s_141fe0400_34 *v38;

    v1 = (void *)a1->f0x70_64;
    v2 = a1->f0x6c_32;
    v3 = sub_144dc1f80((uint32_t)v2, v1);
    v4 = (int32_t)v3 > -1 ? (uint64_t)(uint32_t)v3 * 160 + (uint64_t)v1 : 0;
    if (v4 != 0) {
        v5 = *(uint32_u *)(v4 + 80);
        if (v5 == 1) {
            return __regs(  v3,   xmm0);
        }
        if (v5 != 2) {
            if (v5 != 0) {
                if ((~*(uint32_u *)(v4 + 116) & 0x3fffff) == 0) {
                    return __regs(  v3,   xmm0);
                }
                v6 = *(uint32_u *)&g_147c743bc;
                v7 = *(uint32_u *)&g_147c743c0;
                for (;;) {
                    if ((uint32_t)v7 == v6) {
                        v8 = v6;
                        v9 = v6;
                        break;
                    }
                    v10 = atomic_cas32((uint64_t)&g_147c743c0, (uint32_t)v7, (uint32_t)(v7 + 1));
                    v11 = (uint32_t)v7 == v10;
                    v8 = v11 ? (uint64_t)(uint32_t)v7 : (uint64_t)v10;
                    if ((uint32_t)v7 == v10) {
                        *(uint32_u *)(g_147c743c4 + (v8 << 3)) = 0x1ffff;
                        v9 = v8;
                        break;
                    }
                    v3 = (uint32_t)v3;
                    v7 = v8;
                }
                v12 = *(uint32_u *)&g_147c743c0;
                if ((uint32_t)v8 == v12) {
                    return __regs(  v12,   xmm0);
                }
                v13 = a1->f0x30_64;
                if (v13 == 0) {
                    v14 = 0x1ffff;
                } else {
                    v15 = *(ptr_u *)&g_14abbe8c8;
                    v16 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                    v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                }
                v17 = v9 << 3;
                *(uint32_u *)(g_147c743c4 + v17) = v14;
                *(uint32_u *)(g_147c743c8 + v17) = v3;
                return __regs(  (uint64_t)&g_147c743bc,   xmm0);
            }
        }
    }
    if (v2 >= 1) {
        v18 = *(uint32_u *)&g_147c743bc;
        v19 = *(ptr_u *)&g_14abbe8c8;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v20 * 160 + a1->f0x70_64;
            if (v22 == v4) goto continue_b8;
            v23 = *(uint32_u *)(v22 + 80);
            if (v23 == 0 || v23 == 2) goto continue_b8;
            v21 = v21 + 1;
            if (v23 == 1) goto continue_b8;
            v24 = *(uint32_u *)&g_147c743c0;
            for (;;) {
                if ((uint32_t)v24 == v18) {
                    v25 = v18;
                    v26 = v18;
                    break;
                }
                v27 = atomic_cas32((uint64_t)&g_147c743c0, (uint32_t)v24, (uint32_t)(v24 + 1));
                v28 = (uint32_t)v24 == v27;
                v25 = v28 ? v24 : (uint64_t)v27;
                if ((uint32_t)v24 == v27) {
                    v26 = (uint32_t)v25;
                    *(uint32_u *)(g_147c743c4 + (v26 << 3)) = 0x1ffff;
                    break;
                }
                v24 = v25;
            }
            if ((uint32_t)v25 == *(uint32_u *)&g_147c743c0) goto continue_b8;
            v29 = a1->f0x30_64;
            if (v29 == 0) {
                v30 = 0x1ffff;
            } else {
                v31 = (uint32_t)((v29 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                v30 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
            }
            v32 = v26 << 3;
            *(uint32_u *)(g_147c743c4 + v32) = v30;
            *(uint32_u *)(g_147c743c8 + v32) = v20;
        continue_b8:
            v33 = a1->f0x6c_32;
            v20 = v20 + 1;
        } while (v20 < v33);
        if (v21 != 0) {
            return __regs(  v33,   xmm0);
        }
        if (v33 >= 1) {
            v34 = 0;
            v35 = 0;
            v36 = v33;
            do {
                v37 = (void *)(a1->f0x70_64 + v34);
                if (*(uint32_u *)(v37 + 80) == 3) {
                    sub_140e7b930(v37);
                    v36 = a1->f0x6c_32;
                }
                v35 = v35 + 1;
                v34 = v34 + 160;
            } while (v35 < v36);
        }
    }
    v38 = (struct s_141fe0400_34 *)sub_14079e3b0(*(uint32_u *)(a1->f0x30_64 + 156));
    v39 = v38->f0x10_32;
    if ((v39 >> 8) & 1) {
        v38->f0x10_32 = v39 & 0xfffffeff;
        if ((v38->f0x28_64 | v38->f0x18_64) != 0) {
            ((fn_t)v38->f0x30_64)((void *)v38 + 24, 8);
        }
    }
    a1->f0x90_32 = 0;
    return __tailcall(sub_140e7b920(a1, 0));
}
