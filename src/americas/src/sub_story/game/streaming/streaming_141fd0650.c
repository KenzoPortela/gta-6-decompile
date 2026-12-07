#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a730.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/task/ai_1412f7f30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_141fd0650(struct s_141fd0650_0 *a1)
{
    uint32_t v1, v6, v8, v11, v14, v17, v18, v20, v21, v24, v26, v28, v29, v30, v31, v32, v33, v35, v37;
    struct s_141fd0650_33 *v2;
    float v3;
    struct s_141fd0650_34 *v4;
    struct s_141fd0650_35 *v5;
    uint64_t v7, v9, v10, v12, v13, v15, v16, v19, v25, v27, v34, v36;
    uint8_t v22;
    bool v23;

    if ((a1->f0x8_8 & 4) != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_141fd0650_33 *)sub_140c7a060(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x168_f32;
    if (0.0f > v3) {
        return;
    }
    v4 = (struct s_141fd0650_34 *)sub_144f3a1d0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141fd0650_35 *)sub_144edb7b0(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x1ce4_32;
    v7 = sub_144f3aef0(v1);
    if (v7 != 0) {
        v8 = *(uint32_u *)&g_14abbef40;
        v9 = sub_1450e52e0(v7 + 16, 46);
        if (v3 * 1000.0f >= (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0((uint32_t)v9, v8)) {
            return;
        }
    }
    v10 = sub_140a9a810(v4->f0x15a0_64) + 224;
    if (v5->f0x1d24_32 >= *(uint32_u *)v10) {
        return;
    }
    sub_140004b40(&g_148766910);
    v11 = v6 & 0x3fffff;
    if (v11 > 1) {
        sub_144d9dab0(&g_148766910);
    } else {
        v12 = (uint64_t)v11 * 24;
        v13 = v12 + (uint64_t)g_148765994;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) {
            sub_144d9dab0(&g_148766910);
        } else {
            v15 = v12 + (uint64_t)g_148765988;
            if (v14 == -1 || v14 > *(uint32_u *)&g_14abbef40) {
                v16 = v12 + (uint64_t)g_148765990;
                v17 = *(uint32_u *)v16;
                sub_144d9dab0(&g_148766910);
                if (v17 == v6) {
                    if (v6 == 0 || *(uint32_u *)v16 != v6) {
                        return;
                    }
                    v18 = *(uint32_u *)v10;
                    sub_140004b40(&g_148766910);
                    *(uint32_u *)v13 = v18 + *(uint32_u *)&g_14abbef40;
                    sub_144d9dab0(&g_148766910); return;
                }
            } else {
                *(uint32_u *)v13 = 0;
                *(uint64_u *)v15 = 0;
                sub_144d9dab0(&g_148766910);
            }
        }
    }
    v19 = a1->f0x0_64;
    sub_140004b40(&g_148766910);
    v20 = *(uint32_u *)&g_14abbef40;
    v21 = *(uint32_u *)g_148765994;
    if (v20 == 0) {
        v22 = v21 == 0;
        v23 = v21 != 0;
        v24 = (*(uint64_u *)g_148765988 == v19) & v23;
        if (*(uint32_u *)&g_1487659ac != 0) {
            v24 = v24 + (*(uint64_u *)&g_1487659a0 == v19);
            v25 = 0;
            v26 = 0;
            goto L_b33;
        }
        if (!v23) {
            v25 = 0;
            v26 = 0;
            goto L_b33;
        }
        v27 = v21;
    } else {
        v22 = 1;
        if (v21 != 0) {
            if (v21 == -1 || v21 > v20) {
                v22 = 0;
                v27 = v21;
                v24 = *(uint64_u *)g_148765988 == v19;
            } else {
                *(uint32_u *)g_148765994 = 0;
                *(uint64_u *)g_148765988 = 0;
                v27 = 0;
                v24 = 0;
            }
        } else {
            v27 = v21;
            v24 = v21;
        }
        v28 = *(uint32_u *)&g_1487659ac;
        if (v28 != 0) {
            if (v28 == -1) {
                v24 = v24 + (*(uint64_u *)&g_1487659a0 == v19);
                v25 = 0;
                v26 = 0;
                goto L_b33;
            }
            if (v28 > v20) {
                v24 = v24 + (*(uint64_u *)&g_1487659a0 == v19);
                v25 = 0;
                v26 = 0;
                goto L_b33;
            }
            *(uint32_u *)&g_1487659ac = 0;
            *(uint64_u *)&g_1487659a0 = 0;
        }
        if (v22 != 0) {
            v25 = 0;
            v26 = 0;
            goto L_b33;
        }
    }
    v25 = sub_144e3f250(0, v27);
    v22 = 1;
    v26 = 1;
L_b33:
    if (v24 != 0) {
        v29 = 0;
    } else {
        v30 = *(uint32_u *)&g_1487659b8;
        v31 = v22 != 0 ? v26 : (uint32_t)(uint8_t)v25;
        v32 = v30 + 1 + (v30 == -1);
        *(uint32_u *)&g_1487659b8 = v32;
        v33 = (v32 << 22) | v31;
        v34 = (uint64_t)v31 * 24;
        *(uint32_u *)(g_148765994 + v34) = 0xffffffff;
        *(uint64_u *)(g_148765988 + v34) = v19;
        *(uint32_u *)(g_148765990 + v34) = v33;
        v29 = v33;
    }
    sub_144d9dab0(&g_148766910);
    v5->f0x1ce4_32 = v29;
    v35 = v29 & 0x3fffff;
    if (v35 <= 1 && v29 != 0) {
        v36 = (uint64_t)v35 * 24;
        if (*(uint32_u *)(g_148765990 + v36) == v29) {
            v37 = *(uint32_u *)v10;
            sub_140004b40(&g_148766910);
            *(uint32_u *)(g_148765994 + v36) = v37 + *(uint32_u *)&g_14abbef40;
            sub_144d9dab0(&g_148766910); return;
        }
    }
    return;
}
