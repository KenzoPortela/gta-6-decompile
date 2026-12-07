#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

int32_t sub_14060a3e0(void)
{
    return sub_14060a3f0();
}

int32_t sub_14060a3f0(void)
{
    uint64_t v1, v8, v11, v13, v18, v21, v25, v28;
    int32_t v2, v29;
    uint32_t v3, v4, v7, v9, v12, v15, v16, v17, v19, v24, v26;
    struct s_14060a3f0_34 *v5;
    struct s_14060a3f0_35 *v6;
    bool v10, v20, v27;
    struct s_14060a3f0_36 *v14;
    uint8_t v22, v23;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145;
    *(uint8_t *)v1 = 1;
    v2 = atomic_add32((uint64_t)&g_147bbcc9c, 1);
    if (v2 >= *(int32_u *)&g_147bbcca4) {
        v3 = v2;
        *(uint8_t *)v1 = 0;
        return v3;
    }
    v4 = v2;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)&g_147bbcca8 + ((uint64_t)v4 << 3));
        v6 = (struct s_14060a3f0_35 *)sub_144e40400(v5->f0x18_32);
        if (v6 == NULL) {
            v7 = *(uint32_u *)&g_147bbccb0;
            v8 = *(uint32_u *)&g_147bbccb4;
            for (;;) {
                if ((uint32_t)v8 == v7) break;
                v9 = atomic_cas32((uint64_t)&g_147bbccb4, (uint32_t)v8, (uint32_t)(v8 + 1));
                v10 = (uint32_t)v8 == v9;
                v11 = v10 ? v8 : (uint64_t)v9;
                if ((uint32_t)v8 == v9) {
                    *(ptr_u *)(*(uint64_u *)&g_147bbccb8 + ((uint64_t)(uint32_t)v11 << 3)) = v5;
                    break;
                }
                v8 = v11;
            }
        } else {
            v12 = v5->f0x0_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
            } else {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) == v16 && v14->f0x0_64 != 0) goto L_b8;
                    }
                }
                v17 = *(uint32_u *)&g_147bbccb0;
                v18 = *(uint32_u *)&g_147bbccb4;
                for (;;) {
                    if ((uint32_t)v18 == v17) goto continue_b30;
                    v19 = atomic_cas32((uint64_t)&g_147bbccb4, (uint32_t)v18, (uint32_t)(v18 + 1));
                    v20 = (uint32_t)v18 == v19;
                    v21 = v20 ? v18 : (uint64_t)v19;
                    if ((uint32_t)v18 == v19) {
                        *(ptr_u *)(*(uint64_u *)&g_147bbccb8 + ((uint64_t)(uint32_t)v21 << 3)) = v5;
                        goto continue_b30;
                    }
                    v18 = v21;
                }
            }
        L_b8:
            v22 = v6->f0x2c3_8;
            v23 = v22;
            if (v5->f0x1c_8 == 0) {
                if (v22 == 1) {
                    sub_140070c80(v6);
                    if (v5->f0x1e_8 == 1) {
                        sub_140397460(v6);
                    }
                    v23 = v6->f0x2c3_8;
                }
                if (v23 != 3) goto continue_b30;
                v24 = *(uint32_u *)&g_147bbccb0;
                v25 = *(uint32_u *)&g_147bbccb4;
                for (;;) {
                    if ((uint32_t)v25 == v24) break;
                    v26 = atomic_cas32((uint64_t)&g_147bbccb4, (uint32_t)v25, (uint32_t)(v25 + 1));
                    v27 = (uint32_t)v25 == v26;
                    v28 = v27 ? v25 : (uint64_t)v26;
                    if ((uint32_t)v25 == v26) {
                        *(ptr_u *)(*(uint64_u *)&g_147bbccb8 + ((uint64_t)(uint32_t)v28 << 3)) = v5;
                        break;
                    }
                    v25 = v28;
                }
            } else {
                if (v22 == 2 && v5->f0x1d_8 == 0) {
                    sub_140b6c9d0(v6);
                }
                v5->f0x1c_8 = 0;
            }
        }
    continue_b30:
        v29 = atomic_add32((uint64_t)&g_147bbcc9c, 1);
        v4 = v29;
    } while ((int32_t)v4 < *(int32_u *)&g_147bbcca4);
    v3 = v29;
    *(uint8_t *)v1 = 0;
    return v3;
}
