#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455ced80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_14049ba50.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

uint64_t sub_1455ced80(struct class_146629a40 *a1)
{
    uint64_t rax;
    struct s_1455ced80_32 *v1, *v17, *v27, *v34;
    uint8_t v2, v7, v8, v15, v18, v28, v35, v36;
    uint64_t v3;
    float v4, v10, v14;
    uint32_t v5, v12, v16, v19, v21, v23, v25, v29, v30, v31, v33;
    struct s_1455ced80_33 *v6;
    struct s_1455ced80_34 *v9;
    uint128_t v11;
    int64_t v13;
    bool v20, v22, v24, v26;
    struct s_1451fcd90_0 *v32;
    uint64_t local_458;
    uint8_t local_450[20];
    uint128_t local_438;
    uint8_t local_428[12];
    uint8_t local_418[704];
    uint8_t local_9e[29];

    v1 = (struct s_1455ced80_32 *)a1->f0xb0_64;
    v2 = v1->f0xfa_8;
    v3 = ((uint64_t)((uint8_t)(((rax & 0xffffffffffffff00) | v2) - 5) < 2) << 2) + 412;
    v4 = *(float_u *)((void *)a1 + (v2 != 1 ? v3 : 416));
    if (!(v4 > 0.0f)) {
        return v3;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_1455ced80_33 *)sub_1450572a0(v5);
    v7 = 1;
    if (v6 == NULL) {
        v8 = 1;
    } else {
        v8 = (v6->f0x10_8 & 4) == 0;
    }
    v9 = (struct s_1455ced80_34 *)sub_144eb3750(v5);
    if (v9 != NULL) {
        v7 = (uint8_t)sub_1453d8230(v9->f0x9c_32);
    }
    v10 = a1->f0x5f0_f32;
    v11 = VCALL(v1, 67)(v1, local_428);
    v12 = *(uint32_u *)local_428;
    local_438 = *(uint64_u *)&local_428[4];
    v13 = sub_144e3bf50(v12, &local_438, v11);
    v14 = a1->f0x648_f32;
    v15 = (v4 + 10.0f > a1->f0x5f0_f32) & (uint8_t)v13;
    if (v15 != 1) {
        v16 = 0;
    } else if (!(0.5f > v14) || !(v4 > v10)) {
        v16 = 0;
    } else {
        v17 = (struct s_1455ced80_32 *)a1->f0xb0_64;
        v18 = v17->f0xfa_8;
        if (v18 <= 7) {
            if (((uint32_t)141 >> ((uint32_t)v18 & 0x1f)) & 1) {
                v19 = (uint64_t)v18 - 7;
                if ((uint8_t)v19 < 2) {
                    v13 = v19;
                    v16 = 0x91474c0e;
                    goto L_b14;
                }
                v20 = v18 == 2;
                v21 = 0x5a3946bf;
                v13 = 0x91474c0e;
                v16 = v20 ? (uint32_t)v13 : v21;
                goto L_b14;
            }
            if (v18 == 5) {
                v13 = 141;
                v16 = 0xb38578e;
                goto L_b14;
            }
        }
        v13 = sub_144e24560(v17->f0x20_64, v18);
        if ((uint8_t)v13 != 0) {
            v16 = 0x455cff40;
        } else if ((uint8_t)(v18 - 9) < 3) {
            v22 = (v18 & 0xfe) == 10;
            v23 = 0x540baa58;
            v13 = 0;
            v16 = v22 ? (uint32_t)v13 : v23;
        } else {
            v13 = sub_144dd09f0(v17->f0x9c_32);
            if ((uint8_t)v13 == 0) {
                v16 = 0;
            } else {
                v24 = (v18 & 0xfe) == 10;
                v25 = 0x540baa58;
                v13 = 0;
                v16 = v24 ? (uint32_t)v13 : v25;
            }
        }
    }
L_b14:
    v26 = !(v4 > v10);
    if (!v26) {
        if ((a1->f0x681_8 & 0x10) == 0) {
            v27 = (struct s_1455ced80_32 *)a1->f0xb0_64;
            v28 = v27->f0xfa_8;
            if (v14 >= 0.5f) {
                if (v28 <= 7) {
                    if (((uint32_t)141 >> ((uint32_t)v28 & 0x1f)) & 1) {
                        v29 = (uint64_t)v28 - 7;
                        if ((uint8_t)v29 < 2) {
                            v30 = 0xb4ec306c;
                            v13 = v29;
                            goto L_b19;
                        }
                        v30 = v28 == 2 ? (uint32_t)0xb4ec306c : 0x12dfd880;
                        v13 = 0xb4ec306c;
                        goto L_b19;
                    }
                    if (v28 == 5) {
                        v30 = 0xaeaa5683;
                        v13 = 141;
                        goto L_b19;
                    }
                }
                v13 = sub_144e24560(v27->f0x20_64, v28);
                if ((uint8_t)v13 != 0) {
                    v30 = 0xc4f072ca;
                    goto L_b19;
                }
                v31 = (uint64_t)v28 - 9;
                v13 = v31;
                if ((uint8_t)v31 > 2) {
                    v13 = sub_144dd09f0(v27->f0x9c_32);
                    if ((uint8_t)v13 != 0) {
                        if ((v28 & 0xfe) != 10) {
                            v30 = 0x604172ba;
                            goto L_b19;
                        }
                    }
                } else if ((~v28 & 0xa) != 0) {
                    v30 = 0x604172ba;
                    goto L_b19;
                }
            } else if (v28 == 5) {
                v30 = 0xaeaa5683;
                goto L_b19;
            }
        }
    }
    if (v16 != 0) {
        v30 = v16;
    L_b19:
        if (((v7 | (v8 | a1->f0x120_8)) & 1) == 0) {
            v13 = sub_14049ba50();
            if ((uint8_t)v13 == 0) {
                *(uint64_u *)local_450 = 0;
                *(uint64_u *)&local_450[8] = 0xffffffff00000000;
                *(uint32_u *)&local_450[16] = 0;
                v13 = sub_14132ad80(local_450, 0xd52e5be5);
                if ((uint8_t)v13 != 0) {
                    sub_1452b3070(local_418);
                    *(uint32_u *)&local_418[676] = 0;
                    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 0x80;
                    v32 = *(ptr_u *)local_450;
                    v33 = *(uint32_u *)&local_450[12];
                    *(ptr_u *)&local_418[696] = (void *)&g_14ab73a30;
                    v34 = (struct s_1455ced80_32 *)a1->f0xb0_64;
                    sub_1451fcd00(v32, v33, &local_458, v30);
                    sub_141327fb0(a1, local_458, v34, local_418, 1, 0, 0, 0);
                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_9e,   &v13);
                }
            }
        }
    }
    if (v15 != 0) {
        v13 = *(uint32_u *)&g_14abbef40;
        a1->f0x648_f32 = (float)v13 + a1->f0x648_f32;
    }
    v35 = a1->f0x681_8;
    v36 = (v35 & 0xef) | (uint8_t)(v26 ? (uint32_t)(v35 & 0x10) : 16);
    a1->f0x681_8 = v36;
    return ((uint64_t)v13 & 0xffffffffffffff00) | v36;
}
