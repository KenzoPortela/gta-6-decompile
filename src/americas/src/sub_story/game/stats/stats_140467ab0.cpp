#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

struct s_140467af0_0 *class_1465fb190::vf22(struct s_1400542f0_0 *a2)
{
    struct s_140467af0_0 *v1;

    v1 = (struct s_140467af0_0 *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0x2d898a9);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140467af0_0 *)(sub_140467af0(v1, a2)));
}

uint64_t sub_140467af0(struct s_140467af0_0 *a1, struct s_140467af0_1 *a2)
{
    uint128_t v1, v2;
    struct s_140467af0_32 *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    int16_t v11, v13, v15, v17, v19, v21, v23, v26, v27, v28, v29, v30, v31, v32;
    bool v12, v14, v16, v18, v20, v22, v24;
    struct s_140467af0_33 *v25;
    uint64_t local_28;

    ((void * (*)(FD_ANYARGS))sub_140347fd0)(&local_28, ((char *)((void *)a1)) + 120,   &v1);
    v2 = v_eq32x4(v1, v1);
    *(uint128_u *)a2 = v2;
    *(uint128_u *)&a2->f0xc_32 = v2;
    v3 = (struct s_140467af0_32 *)a1->f0x68_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v3->f0x34c_16;
        v12 = v11 != -1;
        if (v12) {
            a2->f0x0_32 = v11;
        }
        v13 = v3->f0x374_16;
        v14 = v13 != -1;
        if (v14) {
            a2->f0x4_32 = v13;
        }
        v15 = v3->f0x39c_16;
        v16 = v15 != -1;
        if (v16) {
            a2->f0x8_32 = v15;
        }
        v17 = v3->f0x3c4_16;
        v18 = v17 != -1;
        if (v18) {
            a2->f0xc_32 = v17;
        }
        v19 = v3->f0x3ec_16;
        v20 = v19 != -1;
        v8 = v20;
        if (v20) {
            a2->f0x10_32 = v19;
        }
        v21 = v3->f0x414_16;
        v22 = v21 != -1;
        v9 = v22;
        if (v22) {
            a2->f0x14_32 = v21;
        }
        v23 = v3->f0x43c_16;
        v24 = v23 != -1;
        v10 = v24;
        if (v24) {
            a2->f0x18_32 = v23;
        }
        v4 = v12;
        v5 = v14;
        v6 = v16;
        v7 = v18;
    }
    v25 = (struct s_140467af0_33 *)a1->f0x70_64;
    if (v25 == NULL) {
        return sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
    }
    v26 = v25->f0x34c_16;
    if (((v26 == -1) | v4) == 0) {
        a2->f0x0_32 = v26;
    }
    v27 = v25->f0x374_16;
    if (((v27 == -1) | v5) == 0) {
        a2->f0x4_32 = v27;
    }
    v28 = v25->f0x39c_16;
    if (((v28 == -1) | v6) == 0) {
        a2->f0x8_32 = v28;
    }
    v29 = v25->f0x3c4_16;
    if (((v29 == -1) | v7) == 0) {
        a2->f0xc_32 = v29;
    }
    v30 = v25->f0x3ec_16;
    if (((v30 == -1) | v8) == 0) {
        a2->f0x10_32 = v30;
    }
    v31 = v25->f0x414_16;
    if (((v31 == -1) | v9) == 0) {
        a2->f0x14_32 = v31;
    }
    v32 = v25->f0x43c_16;
    if (((v32 == -1) | v10) == 0) {
        a2->f0x18_32 = v32;
    }
    return sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
}
