#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6c5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/scene/scene_140529e30.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14089b8f0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/camera/camera_140f51cb0.h"
#include "americas/src/sub_story/game/camera/camera_140f603f0.h"
#include "americas/src/sub_story/game/camera/camera_14154b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1420095a0.h"
#include "americas/src/sub_story/game/camera/camera_142009670.h"
#include "americas/src/sub_story/game/audio/audio_143238520.h"
#include "americas/src/sub_story/game/renderer/renderer_143238580.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1453af5e0.h"
#include "americas/src/sub_story/game/peds/peds_145406d30.h"
#include "americas/src/sub_story/game/audio/audio_145491bf0.h"
#include "americas/src/sub_story/game/physics/physics_1455baef0.h"

int8_t sub_140c6c5a0(void)
{
    sub_140c6c5f0();
    sub_140c6c5c0();
    return 1;
}

void sub_140c6c5c0(void)
{
    sub_14089b8f0(&g_148012948, *(uint64_u *)&g_1498c14e8);
    sub_140c6c630(1); return;
}

void sub_140c6c5f0(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_148012938;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148012930;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            VCALL(v4, 9)(v4);
            v2 = *(ptr_u *)&g_148012930;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_140c6c630(uint8_t a1)
{
    struct s_140c6c630_32 *v1;
    bool v2;
    uint64_t v3, v5, v7, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v28, v31, v32, v35, v38,
        v39, v40, v43, v46, v49, v50, v51, v54, v58, v60, v61, v64, v65;
    void *v4, *v34, *v45, *v55;
    uint16_t v6;
    struct class_1465add40 *v8;
    uint128_t v9;
    uint32_t v10, v18, v30, v33, v37, v44, v48, v56, v59, v63;
    float v11, v26, v27, v29;
    struct s_140c6c630_33 *v17;
    struct s_140c6c630_34 *v25;
    struct s_1450cb0e0_0 *v36;
    struct s_140c6c630_35 *v41;
    struct s_1450caf90_0 *v42, *v66;
    struct s_1450cb0e0_0 *v47;
    struct s_140c6c630_36 *v52;
    struct s_1450caf90_0 *v53;
    struct s_1420095a0_1 *v57;
    struct s_1450cb0e0_0 *v62;
    struct s_1452e2b10_0 *v67;
    uint8_t local_308[42];
    uint64_t local_2d8;
    uint32_t local_2cc;
    uint8_t local_2c8[8];
    uint8_t local_2c0[128];
    uint8_t local_240[8];
    uint8_t local_238[256];
    uint8_t local_138[96];

    v1 = *(ptr_u *)&g_1498c1580;
    v2 = a1 == 0;
    if (!v2) {
        if (v1 == NULL) {
            *(uint8_t *)&g_1480129e3 = 0;
        } else {
            v3 = VCALL(v1, 1)(v1, 0x1f13c983);
            v4 = *(ptr_u *)&g_1498c1580;
            *(uint8_t *)&g_1480129e3 = v3;
            if (v4 != NULL) {
                v5 = VCALL(v4, 1)(v4, 0xa2e92989);
                v1 = *(ptr_u *)&g_1498c1580;
                goto L_b6;
            }
        }
        v5 = 0;
        v1 = NULL;
    L_b6:
        *(uint8_t *)&g_1480129e2 = v5;
    }
    local_2d8 = (uint64_t)v1;
    if (v1 != NULL) {
        *(uint16_u *)&local_308[40] = (uint16_t)sub_1450caf90(v1, &local_2d8);
    }
    *(uint64_u *)local_2c8 = 8;
    *(uint64_u *)local_240 = 16;
    sub_140809010(local_138);
    v6 = *(uint16_u *)&g_148012938;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)&g_148012930 + (v7 << 3));
            if (v8 == NULL) goto continue_b33;
            if (v2) {
                sub_1453af5e0(v8, local_138);
            } else {
                sub_145491bf0(v8);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v8,   &v9);
            if (1e-6f > as_f32((uint32_t)v9)) goto continue_b33;
            v10 = *(uint32_u *)&local_2c8[4];
            v11 = 1.0f - as_f32((uint32_t)v9);
            if ((int32_t)v10 >= 1) {
                v12 = (uint64_t)v10 << 4;
                v13 = 0;
                do {
                    v14 = (uint64_t)local_308 + v13 + 80;
                    *(float_u *)v14 = v11 * *(float_u *)v14;
                    v13 = v13 + 16;
                } while (v12 != v13);
            }
            if (v10 >= *(uint32_u *)local_2c8) break;
            v15 = (uint64_t)local_2c0 + ((uint64_t)v10 << 4);
            *(uint32_u *)&local_2c8[4] = v10 + 1;
            *(uint64_u *)v15 = 0;
            v16 = v15 + 8;
            *(uint32_u *)v16 = 0;
            sub_14154b6b0(v15, v8);
            *(uint32_u *)v16 = v9;
            if (a1 != 0) goto continue_b33;
            v17 = (struct s_140c6c630_33 *)v8->f0x238_64;
            if (v17 == NULL) goto continue_b33;
            v18 = *(uint32_u *)&local_240[4];
            if ((int32_t)v18 >= 1) {
                v19 = (uint64_t)v18 << 4;
                v20 = 0;
                do {
                    v21 = (uint64_t)local_308 + v20 + 216;
                    *(float_u *)v21 = v11 * *(float_u *)v21;
                    v20 = v20 + 16;
                } while (v19 != v20);
            }
            if (v18 >= *(uint32_u *)local_240) break;
            *(uint32_u *)&local_240[4] = v18 + 1;
            v22 = (uint64_t)local_238 + ((uint64_t)v18 << 4);
            *(uint64_u *)v22 = 0;
            v23 = v22 + 8;
            *(uint32_u *)v23 = 0;
            sub_14154b6b0(v22, v17);
            *(uint32_u *)v23 = v9;
            v24 = v18;
            for (;;) {
                v25 = (struct s_140c6c630_34 *)v17->f0x190_64;
                if (v25 == NULL) break;
                v26 = v25->f0x1b8_f32;
                v27 = 1.0f - v26;
                if (1e-6f > v27) break;
                v28 = (uint64_t)local_238 + (v24 << 4) + 8;
                v29 = *(float_u *)v28;
                *(float_u *)v28 = v29 * v26;
                v17 = (struct s_140c6c630_33 *)v25->f0x1a8_64;
                if (v17 == NULL) {
                    *(float_u *)v28 = v29 * v27;
                    break;
                }
                v30 = *(uint32_u *)&local_240[4];
                if (v30 >= *(uint32_u *)local_240) break;
                *(uint32_u *)&local_240[4] = v30 + 1;
                v31 = (uint64_t)local_238 + ((uint64_t)v30 << 4);
                *(uint64_u *)v31 = 0;
                v32 = v31 + 8;
                *(uint32_u *)v32 = 0;
                sub_14154b6b0(v31, v17);
                *(float_u *)v32 = v29 * v27;
                v24 = v30;
            }
        continue_b33:
            v7 = v7 + 1;
        } while (v7 != v6);
    }
    sub_14154b5a0(local_2c8);
    v33 = *(uint32_u *)&g_1498c14f4;
    if (v33 != 0) {
        v34 = (void *)&g_1498c14f8;
        v35 = (uint64_t)v33 << 4;
        do {
            v36 = *(ptr_u *)v34;
            if (v36 != NULL) {
                sub_1450cb0e0(v36, v34);
            }
            *(uint64_u *)v34 = 0;
            v34 = v34 + 16;
            v35 = v35 - 16;
        } while (v35 != 0);
    }
    *(uint32_u *)&g_1498c14f4 = 0;
    v37 = *(uint32_u *)&local_2c8[4];
    if (v37 != 0) {
        v38 = (uint64_t)v37 << 4;
        if (*(uint32_u *)&g_1498c14f0 < v37) {
            *(uint32_u *)&g_1498c14f0 = v37;
        }
        v39 = (uint64_t)local_308 + v38 + 72;
        v40 = (uint64_t)local_2c0;
        v41 = (struct s_140c6c630_35 *)&g_1498c14f8;
        do {
            v42 = *(ptr_u *)v40;
            v41->f0x0_64 = (uint64_t)v42;
            if (v42 != NULL) {
                sub_1450caf90(v42, v41);
            }
            v43 = v40 + 16;
            v41->f0x8_32 = *(uint32_u *)(v40 + 8);
            v40 = v43;
            v41 = (void *)v41 + 16;
        } while (v40 != v39);
        *(uint32_u *)&g_1498c14f4 = v37;
    }
    sub_14089b8f0(&g_1498c14e8, sub_143238520(&g_1498c14f8, v37));
    if (a1 == 0) {
        sub_14154b5a0(local_240);
        v44 = *(uint32_u *)&g_1498c15b4;
        if (v44 != 0) {
            v45 = (void *)&g_1498c15b8;
            v46 = (uint64_t)v44 << 4;
            do {
                v47 = *(ptr_u *)v45;
                if (v47 != NULL) {
                    sub_1450cb0e0(v47, v45);
                }
                *(uint64_u *)v45 = 0;
                v45 = v45 + 16;
                v46 = v46 - 16;
            } while (v46 != 0);
        }
        v48 = *(uint32_u *)&local_240[4];
        *(uint32_u *)&g_1498c15b4 = 0;
        if (v48 != 0) {
            v49 = (uint64_t)v48 << 4;
            if (*(uint32_u *)&g_1498c15b0 < v48) {
                *(uint32_u *)&g_1498c15b0 = v48;
            }
            v50 = (uint64_t)local_308 + v49 + 208;
            v51 = (uint64_t)local_238;
            v52 = (struct s_140c6c630_36 *)&g_1498c15b8;
            do {
                v53 = *(ptr_u *)v51;
                v52->f0x0_64 = (uint64_t)v53;
                if (v53 != NULL) {
                    sub_1450caf90(v53, v52);
                }
                v54 = v51 + 16;
                v52->f0x8_32 = *(uint32_u *)(v51 + 8);
                v51 = v54;
                v52 = (void *)v52 + 16;
            } while (v51 != v50);
            *(uint32_u *)&g_1498c15b4 = v48;
        }
        sub_1420095a0(&g_1498c1580, sub_143238520(&g_1498c15b8, v48));
        v55 = *(ptr_u *)&g_1498c1580;
        if (v55 == NULL) {
            v56 = 0;
            v57 = NULL;
        } else {
            VCALL(v55, 2)(v55, &local_2cc);
            v56 = local_2cc;
            v57 = *(ptr_u *)&g_1498c1580;
        }
        *(uint32_u *)&g_148012950 = v56;
        sub_1420095a0(&g_1498c1588, v57);
        v58 = local_2d8;
        *(uint32_u *)&g_1498c1590 = *(uint32_u *)&g_148012950;
        sub_140f603f0(v58, local_138);
        sub_142009670();
        if (!(*(float_u *)&local_138[92] >= 0.001f)) {
            *(uint32_u *)&local_138[92] = 0x3a83126f;
        }
        sub_140f51cb0(local_138);
        sub_140529e30();
        sub_1455baef0();
        sub_143238580(*(uint64_u *)&g_148012948, *(uint8_t *)&g_1480129e3, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_1480129e2);
    }
    v59 = *(uint32_u *)&local_240[4];
    if (v59 != 0) {
        v60 = (uint64_t)local_238;
        v61 = (uint64_t)v59 << 4;
        do {
            v62 = *(ptr_u *)v60;
            if (v62 != NULL) {
                sub_1450cb0e0(v62, v60);
            }
            *(uint64_u *)v60 = 0;
            v60 = v60 + 16;
            v61 = v61 - 16;
        } while (v61 != 0);
    }
    v63 = *(uint32_u *)&local_2c8[4];
    if (v63 != 0) {
        v64 = (uint64_t)local_2c0;
        v65 = (uint64_t)v63 << 4;
        do {
            v66 = *(ptr_u *)v64;
            if (v66 != NULL) {
                sub_1450cb0e0(v66, v64);
            }
            *(uint64_u *)v64 = 0;
            v64 = v64 + 16;
            v65 = v65 - 16;
        } while (v65 != 0);
    }
    v67 = (struct s_1452e2b10_0 *)local_2d8;
    if (v67 != NULL) {
        sub_1452e2b10(v67, *(uint16_u *)&local_308[40]);
    }
    return;
}
