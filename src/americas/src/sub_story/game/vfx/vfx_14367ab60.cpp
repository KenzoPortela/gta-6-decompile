#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ab60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_146484b10::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14367ab60_32 *v1;
    uint64_t v2, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v18, v19, v20, v21, v24, v25, v26, v28,
        v29;
    int32_t v3;
    struct s_140140130_0 *v4, *v8, *v13, *v17, *v23;
    uint32_t v22, v30;
    struct s_140140130_0 *v27;
    uint32_t local_1c;

    if (this->f0xc_32 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v1 = (struct s_14367ab60_32 *)sub_144e6ea20(a3, 0);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v3 = this->f0x8_32;
    if (v3 > 918680078) {
        if (v3 == 918680079) {
            v4 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            v5 = this->f0xc_32;
            local_1c = 0;
            v6 = (uint64_t)&local_1c;
            v7 = sub_140140130(v4, v5, ((void *)(v6)));
            goto L_b21;
        }
        if (v3 == 2005278622) {
            v8 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            v9 = (uint64_t)&local_1c;
            v10 = 0x600000000;
            v11 = this->f0xc_32;
            *(uint32_u *)v9 = 0;
            v12 = v10 | v11;
            v7 = sub_140140130(v8, v12, ((void *)(v9)));
            goto L_b21;
        }
        if (v3 == 1176408751) {
            v13 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            v14 = this->f0xc_32;
            local_1c = 0;
            v15 = v14 | 0x100000000;
            v16 = (uint64_t)&local_1c;
            v7 = sub_140140130(v13, v15, ((void *)(v16)));
            goto L_b21;
        }
    } else {
        if (v3 == -1076818914) {
            v17 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            v18 = (uint64_t)&local_1c;
            v19 = 0x500000000;
            v20 = this->f0xc_32;
            *(uint32_u *)v18 = 0;
            v21 = v19 | v20;
            v7 = sub_140140130(v17, v21, ((void *)(v18)));
            goto L_b21;
        }
        if (v3 == -610786702) {
            v22 = this->f0xc_32;
            local_1c = 0;
            v7 = sub_140140340(v22, &local_1c);
            goto L_b21;
        }
        if (v3 == -408367631) {
            v23 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            v24 = this->f0xc_32;
            local_1c = 0;
            v25 = v24 | 0x200000000;
            v26 = (uint64_t)&local_1c;
            v7 = sub_140140130(v23, v25, ((void *)(v26)));
            goto L_b21;
        }
    }
    v27 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
    v28 = this->f0xc_32;
    local_1c = 0;
    if (v3 != 1558773785) {
        v29 = 0x300000000;
    } else {
        v29 = 0x700000000;
    }
    v7 = sub_140140130(v27, v28 | v29, &local_1c);
L_b21:
    if ((uint8_t)v7 == 0) {
        v30 = 0;
    } else {
        v30 = local_1c;
    }
    *(uint32_u *)a2 = v30;
    return a2;
}
