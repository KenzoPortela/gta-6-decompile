#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f40070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_1404f6d30.h"
#include "americas/src/sub_story/game/audio/audio_1404f7900.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/system/system_140f40380.h"
#include "americas/src/sub_story/game/system/system_140f40900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144f56730.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"

int8_t class_1465cee40::vf5()
{
    struct s_140f400a0_0 *v1;

    v1 = (struct s_140f400a0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        sub_140f400a0(v1, 0);
    }
    return 1;
}

void sub_140f400a0(struct s_140f400a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v11, v12, v15, v23, v26, v28;
    struct s_140f400a0_32 *v2;
    struct s_140f400a0_33 *v3;
    struct s_1404f79e0_0 *v4;
    struct s_140f400a0_34 *v5;
    uint8_t v6, v7, v13, v21;
    bool v8, v20, v24, v33;
    struct s_140f400a0_35 *v9;
    struct s_140f400a0_36 *v10;
    uint64_t v14, v25;
    struct s_140f400a0_38 *v16, *v19;
    struct s_140f400a0_37 *v17;
    struct s_140f400a0_39 *v18;
    struct s_140f400a0_40 *v22;
    struct s_140f400a0_42 *v27;
    struct s_140f400a0_43 *v29;
    struct s_140f400a0_44 *v30;
    struct s_140f400a0_46 *v31;
    struct s_140f400a0_47 *v32;
    void *v34;
    uint8_t local_4d;
    uint8_t local_4c[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f400a0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f400a0_33 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x487_8 != 0) {
        return;
    }
    local_4d = a2;
    v4 = (struct s_1404f79e0_0 *)sub_1451cada0(v1);
    v5 = (struct s_140f400a0_34 *)sub_1450e1520(v1);
    v6 = 1;
    v7 = 1;
    *(ptr_u *)&local_4c[4] = a1;
    v8 = v5 == NULL;
    if (!v8) {
        v9 = (struct s_140f400a0_35 *)v5->f0x88_64;
        if (v9 != NULL) {
            v10 = (struct s_140f400a0_36 *)v9->f0x20_64;
            if (v10 != NULL && v10->f0x28_64 != 0) {
                if ((uint8_t)sub_1452dd750(v3->f0xd8_32) != 0) {
                    sub_140627af0(local_4c, v1, 0);
                    v11 = *(uint32_u *)local_4c;
                    if (v11 != 0x438acf8c) {
                        v12 = v11;
                        v13 = 0;
                        goto L_b12;
                    }
                    v7 = 0;
                    goto L_b20;
                }
                v7 = 0;
            }
        }
    }
    if (v4 != NULL) {
        v14 = sub_144f56730(v4);
        v6 = (uint8_t)v14 ^ 1;
    }
    sub_140627af0(local_4c, v1, v6);
    v15 = *(uint32_u *)local_4c;
    if (v15 != 0x438acf8c) {
        v12 = v15;
        v13 = 0;
        goto L_b12;
    }
    if (v8) {
        v16 = NULL;
        goto L_b22;
    }
L_b20:
    v17 = (struct s_140f400a0_37 *)v5->f0x1a8_64;
    if (v17 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_140f400a0_38 *)v17->f0x28_64;
    }
L_b22:
    v18 = (struct s_140f400a0_39 *)v5->f0x90_64;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v18 = (struct s_140f400a0_39 *)v18->f0x20_64;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_140f400a0_38 *)v18->f0x28_64;
        }
    }
    v13 = 1;
    if (v16 == NULL) {
        v12 = 0x438acf8c;
    } else {
        v20 = v19 == NULL;
        if (v20) {
            v21 = 0;
        } else {
            v22 = (struct s_140f400a0_40 *)v19->f0x10_64;
            v21 = v22->f0x30_32 == 0;
        }
        if (v7 == 0) {
            v12 = 0x438acf8c;
        } else {
            v3->f0x114_32 = *(uint32_u *)(*(uint64_u *)((v20 ? (uint64_t)v16 : (v21 != 0 ? (uint64_t)v16 : (uint64_t)v19)) + 16) + 48);
            v12 = 0x438acf8c;
        }
    }
L_b12:
    v23 = v3->f0xe0_32;
    if (v12 != v23 || local_4d != 0) {
        v3->f0x488_8 = 1;
        v3->f0xe0_32 = v12;
        v24 = v23 == 0x438acf8c;
        if (v4 != NULL) {
            if ((v13 | v24) != 0) {
                sub_1404f7900(v4, 0);
            }
        }
        if (v12 == 0x438acf8c) {
            v25 = *(uint64_u *)&local_4c[4] + 156;
            v26 = *(uint32_u *)v25;
            v27 = (struct s_140f400a0_42 *)sub_1450e1520(v26);
            if (v27 == NULL) {
                v28 = v26;
            } else {
                v29 = (struct s_140f400a0_43 *)v27->f0x1a8_64;
                if (v29 == NULL) {
                    v28 = v26;
                } else {
                    v30 = (struct s_140f400a0_44 *)v29->f0x28_64;
                    if (v30 == NULL) {
                        v28 = v26;
                    } else {
                        v3->f0x114_32 = *(uint32_u *)(v30->f0x10_64 + 48);
                        v28 = *(uint32_u *)v25;
                    }
                }
            }
            v31 = (struct s_140f400a0_46 *)sub_144edb7b0(v28);
            if (v31 != NULL) {
                v32 = (struct s_140f400a0_47 *)sub_144eda820(v28);
                if (v32 != NULL && (v32->f0x36a_8 & 1) != 0) {
                    v33 = v31->f0x1824_32 == 2;
                    v34 = (void *)sub_1451cada0(v28);
                    sub_140f40900(v2, *(uint64_u *)(sub_144e59150(v28) + 8), v34, v33, 10);
                }
            }
        }
    }
    if (v4 != NULL) {
        sub_140f40380(v4, ((struct s_140f40380_1 *)(v3)), 0);
    }
    return;
}
