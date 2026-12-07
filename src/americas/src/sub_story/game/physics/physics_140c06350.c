#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c06350.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"

void sub_140c06350(void)
{
    uint32_t v1, v2, v9, v10, v17, v18, v25, v26, v33, v34, v41, v42, v49, v50, v57, v58;
    uint64_t v3, v11, v19, v27, v35, v43, v51, v59;
    struct s_140c06350_32 *v4;
    struct s_140c06350_33 *v5, *v6;
    uint128_t v7, v8, v15, v16, v23, v24, v31, v32, v39, v40, v47, v48, v55, v56, v63, v64;
    struct s_140c06350_34 *v12;
    struct s_140c06350_35 *v13, *v14;
    struct s_140c06350_36 *v20;
    struct s_140c06350_37 *v21, *v22;
    struct s_140c06350_38 *v28;
    struct s_140c06350_39 *v29, *v30;
    struct s_140c06350_40 *v36;
    struct s_140c06350_41 *v37, *v38;
    struct s_140c06350_42 *v44;
    struct s_140c06350_43 *v45, *v46;
    struct s_140c06350_44 *v52;
    struct s_140c06350_45 *v53, *v54;
    struct s_140c06350_46 *v60;
    struct s_140c06350_47 *v61, *v62;

    v2 = *(uint32_u *)&g_149165930;
    v1 = *(uint32_u *)&g_14916592c;
    if ((v1 | v2) != 0) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            if (v2 != 0) goto L_b1;
            v3 = 0;
        } else {
            v3 = v1;
        }
        v4 = (struct s_140c06350_32 *)sub_140051b60(v3);
        if (v4 != NULL) {
            v5 = (struct s_140c06350_33 *)v4->f0x8_64;
            if (v5 != NULL) {
                if (v5->f0x1c4_8 == 9) {
                    v6 = (struct s_140c06350_33 *)v4->f0x8_64;
                    if (v6->f0x1c7_8 == 1) {
                        v7 = sub_140c068d0(v6);
                        v8 = sub_140c068c0(v4->f0x8_64);
                        if (!(as_f32((uint32_t)v7) - as_f32((uint32_t)v8) > *(float_u *)&g_149165924 * 0.001f)) {
                            sub_140c06970(*(uint32_u *)&g_149165938);
                        }
                    }
                }
            }
        }
    }
L_b1:
    v9 = *(uint32_u *)&g_149165948;
    v10 = *(uint32_u *)&g_14916594c;
    if ((v9 | v10) != 0) {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            if (v10 != 0) goto L_b2;
            v11 = 0;
        } else {
            v11 = v9;
        }
        v12 = (struct s_140c06350_34 *)sub_140051b60(v11);
        if (v12 != NULL) {
            v13 = (struct s_140c06350_35 *)v12->f0x8_64;
            if (v13 != NULL) {
                if (v13->f0x1c4_8 == 9) {
                    v14 = (struct s_140c06350_35 *)v12->f0x8_64;
                    if (v14->f0x1c7_8 == 1) {
                        v15 = sub_140c068d0(v14);
                        v16 = sub_140c068c0(v12->f0x8_64);
                        if (!(as_f32((uint32_t)v15) - as_f32((uint32_t)v16) > *(float_u *)&g_149165940 * 0.001f)) {
                            sub_140c06970(*(uint32_u *)&g_149165954);
                        }
                    }
                }
            }
        }
    }
L_b2:
    v17 = *(uint32_u *)&g_149165964;
    v18 = *(uint32_u *)&g_149165968;
    if ((v17 | v18) != 0) {
        if (__builtin_expect(!!(v17 == 0), 0)) {
            if (v18 != 0) goto L_b3;
            v19 = 0;
        } else {
            v19 = v17;
        }
        v20 = (struct s_140c06350_36 *)sub_140051b60(v19);
        if (v20 != NULL) {
            v21 = (struct s_140c06350_37 *)v20->f0x8_64;
            if (v21 != NULL) {
                if (v21->f0x1c4_8 == 9) {
                    v22 = (struct s_140c06350_37 *)v20->f0x8_64;
                    if (v22->f0x1c7_8 == 1) {
                        v23 = sub_140c068d0(v22);
                        v24 = sub_140c068c0(v20->f0x8_64);
                        if (!(as_f32((uint32_t)v23) - as_f32((uint32_t)v24) > *(float_u *)&g_14916595c * 0.001f)) {
                            sub_140c06970(*(uint32_u *)&g_149165970);
                        }
                    }
                }
            }
        }
    }
L_b3:
    v25 = *(uint32_u *)&g_149165980;
    v26 = *(uint32_u *)&g_149165984;
    if ((v25 | v26) != 0) {
        if (__builtin_expect(!!(v25 == 0), 0)) {
            if (v26 != 0) goto L_b4;
            v27 = 0;
        } else {
            v27 = v25;
        }
        v28 = (struct s_140c06350_38 *)sub_140051b60(v27);
        if (v28 != NULL) {
            v29 = (struct s_140c06350_39 *)v28->f0x8_64;
            if (v29 != NULL) {
                if (v29->f0x1c4_8 == 9) {
                    v30 = (struct s_140c06350_39 *)v28->f0x8_64;
                    if (v30->f0x1c7_8 == 1) {
                        v31 = sub_140c068d0(v30);
                        v32 = sub_140c068c0(v28->f0x8_64);
                        if (!(as_f32((uint32_t)v31) - as_f32((uint32_t)v32) > *(float_u *)&g_149165978 * 0.001f)) {
                            sub_140c06970(*(uint32_u *)&g_14916598c);
                        }
                    }
                }
            }
        }
    }
L_b4:
    v33 = *(uint32_u *)&g_14916599c;
    v34 = *(uint32_u *)&g_1491659a0;
    if ((v33 | v34) != 0) {
        if (__builtin_expect(!!(v33 == 0), 0)) {
            if (v34 != 0) goto L_b5;
            v35 = 0;
        } else {
            v35 = v33;
        }
        v36 = (struct s_140c06350_40 *)sub_140051b60(v35);
        if (v36 != NULL) {
            v37 = (struct s_140c06350_41 *)v36->f0x8_64;
            if (v37 != NULL) {
                if (v37->f0x1c4_8 == 9) {
                    v38 = (struct s_140c06350_41 *)v36->f0x8_64;
                    if (v38->f0x1c7_8 == 1) {
                        v39 = sub_140c068d0(v38);
                        v40 = sub_140c068c0(v36->f0x8_64);
                        if (!(as_f32((uint32_t)v39) - as_f32((uint32_t)v40) > *(float_u *)&g_149165994 * 0.001f)) {
                            sub_140c06970(*(uint32_u *)&g_1491659a8);
                        }
                    }
                }
            }
        }
    }
L_b5:
    v41 = *(uint32_u *)&g_1491659b8;
    v42 = *(uint32_u *)&g_1491659bc;
    if ((v41 | v42) != 0) {
        if (__builtin_expect(!!(v41 == 0), 0)) {
            if (v42 != 0) goto L_b6;
            v43 = 0;
        } else {
            v43 = v41;
        }
        v44 = (struct s_140c06350_42 *)sub_140051b60(v43);
        if (v44 != NULL) {
            v45 = (struct s_140c06350_43 *)v44->f0x8_64;
            if (v45 != NULL) {
                if (v45->f0x1c4_8 == 9) {
                    v46 = (struct s_140c06350_43 *)v44->f0x8_64;
                    if (v46->f0x1c7_8 == 1) {
                        v47 = sub_140c068d0(v46);
                        v48 = sub_140c068c0(v44->f0x8_64);
                        if (!(as_f32((uint32_t)v47) - as_f32((uint32_t)v48) > *(float_u *)&g_1491659b0 * 0.001f)) {
                            sub_140c06970(*(uint32_u *)&g_1491659c4);
                        }
                    }
                }
            }
        }
    }
L_b6:
    v49 = *(uint32_u *)&g_1491659d4;
    v50 = *(uint32_u *)&g_1491659d8;
    if ((v49 | v50) != 0) {
        if (__builtin_expect(!!(v49 == 0), 0)) {
            if (v50 != 0) goto L_b7;
            v51 = 0;
        } else {
            v51 = v49;
        }
        v52 = (struct s_140c06350_44 *)sub_140051b60(v51);
        if (v52 != NULL) {
            v53 = (struct s_140c06350_45 *)v52->f0x8_64;
            if (v53 != NULL) {
                if (v53->f0x1c4_8 == 9) {
                    v54 = (struct s_140c06350_45 *)v52->f0x8_64;
                    if (v54->f0x1c7_8 == 1) {
                        v55 = sub_140c068d0(v54);
                        v56 = sub_140c068c0(v52->f0x8_64);
                        if (!(as_f32((uint32_t)v55) - as_f32((uint32_t)v56) > *(float_u *)&g_1491659cc * 0.001f)) {
                            sub_140c06970(*(uint32_u *)&g_1491659e0);
                        }
                    }
                }
            }
        }
    }
L_b7:
    v57 = *(uint32_u *)&g_1491659f0;
    v58 = *(uint32_u *)&g_1491659f4;
    if ((v57 | v58) == 0) {
        return;
    }
    if (__builtin_expect(!!(v57 == 0), 0)) {
        if (v58 != 0) {
            return;
        }
        v59 = 0;
    } else {
        v59 = v57;
    }
    v60 = (struct s_140c06350_46 *)sub_140051b60(v59);
    if (v60 == NULL) {
        return;
    }
    v61 = (struct s_140c06350_47 *)v60->f0x8_64;
    if (v61 == NULL) {
        return;
    }
    if (v61->f0x1c4_8 == 9) {
        v62 = (struct s_140c06350_47 *)v60->f0x8_64;
        if (v62->f0x1c7_8 == 1) {
            v63 = sub_140c068d0(v62);
            v64 = sub_140c068c0(v60->f0x8_64);
            if (!(as_f32((uint32_t)v63) - as_f32((uint32_t)v64) > *(float_u *)&g_1491659e8 * 0.001f)) {
                sub_140c06970(*(uint32_u *)&g_1491659fc); return;
            }
        }
    }
    return;
}

float sub_140c068c0(struct s_140c06910_0 *a1)
{
    if (a1 != NULL) {
        return sub_140c06910(a1);
    }
    return 0.0f;
}

float sub_140c068d0(struct s_140c068e0_0 *a1)
{
    if (a1 != NULL) {
        return sub_140c068e0(a1);
    }
    return 0.0f;
}

float sub_140c068e0(struct s_140c068e0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1c4_8 == 9), 0)) {
        return (float)(int64_t)(uint64_t)a1->f0x208_32 / a1->f0x204_f32;
    }
    return 0.0f;
}

float sub_140c06910(struct s_140c06910_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x1c4_8 != 9), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140c06950(a1);
        v1 = as_u32((float)(int64_t)(uint64_t)((uint32_t)v2 - 1) / a1->f0x204_f32);
    }
    return as_f32(v1);
}

int32_t sub_140c06950(struct s_140c06950_0 *a1)
{
    uint32_t v1;

    if (a1->f0x1c4_8 != 9) {
        v1 = 0;
    } else {
        v1 = a1->f0x1d0_32;
    }
    return v1;
}

void sub_140c06970(uint32_t a1)
{
    struct s_140c06970_32 *v1;
    uint8_t local_10[4];
    uint32_t local_c;

    if (a1 != -1) {
        sub_140dc57f0(&local_c, a1);
        v1 = (struct s_140c06970_32 *)sub_1439ccc50(local_c, local_10, 0);
        if (v1 != NULL) {
            v1->f0x5fa_8 = 0;
        }
    }
    return;
}
