#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dbc570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/physics/physics_140dbc840.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/peds/peds_140dbd0d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"

void sub_140dbc570(struct s_140dbc580_0 *a1)
{
    sub_140dbc580(a1); return;
}

void sub_140dbc580(struct s_140dbc580_0 *a1)
{
    struct s_140dbc580_32 *v1;
    struct s_140dbc580_33 *v2;
    struct s_1404f5bb0_0 *v3;
    uint32_t v4, v5, v6, v7, v18;
    struct s_140dbc580_34 *v8, *v10;
    bool v9, v19;
    struct s_140dbc580_35 *v11, *v12, *v17;
    uint8_t v13, v14, v21, v22, v24, v25, v26, v27;
    uint64_t v15, v20, v23;
    struct s_140dbc580_36 *v16;
    struct s_140ce37a0_1 *v28;
    struct s_140ce37a0_1 *v29;
    uint32_t local_34;

    a1->f0xfe0_32 = 0;
    v1 = (struct s_140dbc580_32 *)a1->f0x8_64;
    sub_140dbc840(a1, &local_34);
    v2 = (struct s_140dbc580_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1404f5bb0_0 *)v2->f0x10e8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = local_34;
    if ((uint8_t)sub_1404f5bb0(v3, v4) == 0) {
        return;
    }
    if ((uint8_t)sub_140dbc920(sub_144f3e740(v1, 0)) != 0) {
        v5 = v4 & 0xffffbfff;
        v6 = 0x300000;
        v7 = 0x200000;
    } else {
        v5 = v4;
        v6 = 0x204000;
        v7 = 0x204000;
    }
    v8 = (struct s_140dbc580_34 *)a1->f0x4e0_64;
    v9 = v8 != NULL;
    if (v9) {
        v10 = v8->f0x30_8 == 3 ? v8 : NULL;
    } else {
        v10 = NULL;
    }
    v11 = (struct s_140dbc580_35 *)a1->f0xf80_64;
    if (v11 != NULL) {
        v12 = v11->f0x30_8 == 3 ? v11 : NULL;
    } else {
        v12 = NULL;
    }
    if (v9) {
        if (v10 != NULL) {
            v10 = (struct s_140dbc580_34 *)sub_140ce37a0(v1, v10, v5);
            if ((uint32_t)(uint64_t)v10 == 0) {
                a1->f0xfe0_8 = 1;
                goto L_b8;
            }
            v8 = (struct s_140dbc580_34 *)a1->f0x4e0_64;
        }
        v13 = v8->f0x30_8;
        if (v13 != 4) {
            v14 = v13;
        } else {
            v15 = sub_140dbc950(v1, v8, v7, __noarg);
            if ((uint32_t)v15 == 0) {
                a1->f0xfe0_8 = 1;
                goto L_b8;
            }
            v8 = (struct s_140dbc580_34 *)a1->f0x4e0_64;
            v14 = v8->f0x30_8;
        }
        if (v14 == 2) {
            if ((uint32_t)sub_140dbd0d0(v1, v8, v6, __noarg) == 0) {
                a1->f0xfe0_8 = 1;
            }
        }
    }
L_b8:
    v16 = (struct s_140dbc580_36 *)sub_144da6540(v1->f0x9c_32);
    v17 = (struct s_140dbc580_35 *)a1->f0xf80_64;
    if (v17 != NULL) {
        v18 = *(uint32_u *)(v16->f0x10d0_64 + 24);
        v19 = v18 == 4;
        if (v19 || (uint64_t)v17 != a1->f0x4e0_64) {
            if (!v19) {
                if (v12 == NULL) {
                    v20 = v18;
                } else {
                    v20 = sub_140ce37a0(v1, v12, v5);
                    if ((uint32_t)v20 == 0) {
                        v21 = 1;
                        a1->f0xfe1_8 = v21;
                        goto L_b9;
                    }
                    v17 = (struct s_140dbc580_35 *)a1->f0xf80_64;
                }
                v22 = v17->f0x30_8;
                if (v22 == 4) {
                    v23 = sub_140dbc950(v1, v17, v7, __noarg);
                    if ((uint32_t)v23 == 0) {
                        v24 = 1;
                        a1->f0xfe1_8 = v24;
                        goto L_b9;
                    }
                    v17 = (struct s_140dbc580_35 *)a1->f0xf80_64;
                    v25 = v17->f0x30_8;
                } else {
                    v25 = v22;
                }
                if (v25 == 2) {
                    if ((uint32_t)sub_140dbd0d0(v1, v17, v6, __noarg) == 0) {
                        v26 = 1;
                        a1->f0xfe1_8 = v26;
                    }
                }
            }
        } else {
            v27 = a1->f0xfe0_8;
            a1->f0xfe1_8 = v27;
        }
    }
L_b9:
    v28 = (struct s_140ce37a0_1 *)a1->f0x1000_64;
    if (v28 != NULL && a1->f0xfe0_8 == 0 && a1->f0xfe1_8 == 0) {
        if ((uint32_t)sub_140ce37a0(v1, v28, v5) == 0) {
            a1->f0xfe2_8 = 1;
        }
    }
    v29 = (struct s_140ce37a0_1 *)a1->f0x1010_64;
    if (v29 != NULL && a1->f0xfe0_8 == 0 && a1->f0xfe1_8 == 0 && a1->f0xfe2_8 == 0) {
        if ((uint32_t)sub_140ce37a0(v1, v29, v5) == 0) {
            a1->f0xfe3_8 = 1;
        }
    }
    return;
}
