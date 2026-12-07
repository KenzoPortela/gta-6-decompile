#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fcbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_144128190.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

uint64_t class_1465aa9e0::vf2()
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v7, v10, v13, v15, v16, v20, v23, v24;
    struct s_1410fcbf0_33 *v2;
    struct s_1410fcbf0_35 *v4;
    bool v6, v9;
    uint8_t v8, v26;
    struct s_1410fcbf0_37 *v11;
    struct s_1410fcbf0_38 *v12;
    struct s_1410fcbf0_39 *v14;
    void *v17, *v18;
    struct s_141307e40_0 *v19;
    struct s_145501700_0 *v21;
    struct s_1410fcbf0_40 *v22;
    struct s_1410fcbf0_42 *v25;
    struct s_1410fcbf0_43 *v27;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1410fcbf0_33 *)sub_144e63d10(v1);
    v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v4 = (struct s_1410fcbf0_35 *)sub_1450f21c0(v3);
    v5 = *(uint32_u *)&g_14aa31a7c;
    v6 = v2 == NULL;
    if (v6) {
        v7 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v7 = (uint32_t)sub_144fc6390(v2);
    }
    v8 = v7;
    v9 = v4 == NULL;
    if (!v9) {
        v8 = v4->f0x4c0_32 != 0;
    }
    v10 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v11 = (struct s_1410fcbf0_37 *)sub_144dd7540(v10);
    if (v11 == NULL || (v11->f0x10_8 & 0x20) == 0) {
        v12 = NULL;
    } else {
        v12 = (struct s_1410fcbf0_38 *)v11->f0x898_64;
    }
    v13 = this->f0x70_32;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
                    if (v18 != v12) {
                        if (sub_1453df200(*(uint8_t *)(((char *)(v18)) + 48)) != 0) {
                            v19 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
                            if (v19 != NULL) {
                                sub_141307e40(v19, ((struct s_1400016d0_33 *)(v18)));
                            }
                        }
                        if (v12 == NULL) {
                            v20 = 0x1ffff;
                            goto L_b15;
                        }
                        if (sub_1453df200(v12->f0x30_8) == 0) goto L_b14;
                        v21 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
                        if (v21 == NULL) goto L_b14;
                        sub_145501700(v21, v12, 0.0, 1);
                        goto L_b14;
                    }
                }
            }
        }
    }
    if (v12 == NULL) {
        v20 = 0x1ffff;
        goto L_b15;
    }
L_b14:
    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v23 = (uint32_t)(((uint64_t)v12 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    v20 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
L_b15:
    this->f0x70_32 = v20;
    if (this->f0x8a_8 == 1) {
        this->f0x8a_8 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fbc70 + ((uint64_t)*(uint8_t *)&g_1499fbc7c << 2))) + this->f0x78_32 >= v5;
    }
    v24 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v25 = (struct s_1410fcbf0_42 *)sub_144dd7510(v24);
    if (v25 == NULL) {
        v26 = (uint8_t)v7 | v8;
        if (this->f0x88_8 == 1) {
            this->f0x88_8 = 0;
            if (v26 != 0) {
                if (!v9) {
                    if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0) {
                        this->f0x89_8 = 1;
                    }
                }
            } else {
                this->f0x89_8 = 1;
            }
        } else if ((v26 | (this->f0x89_8 ^ 1)) == 0) {
            if (v9) {
                this->f0x89_8 = 0;
            } else if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) == 0) {
                this->f0x89_8 = 0;
            }
        }
    } else {
        this->f0x7c_32 = v5;
        this->f0x88_16 = 1;
        if (v25->f0xfa_8 != 8) {
            this->f0x80_32 = v5;
        }
    }
    if (!v6) {
        v27 = (struct s_1410fcbf0_43 *)sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
        if (v27 != NULL) {
            if (as_f32((uint32_t)((uint128_t)*(uint32_u *)(((char *)(sub_144e2a320(v27->f0x9c_32))) + 420) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 5.0f) {
                this->f0x84_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return sub_1410fcef0(this);
}

uint64_t sub_1410fcef0(struct class_1465aa9e0 *a1)
{
    uint32_t v1, v3, v5, v10;
    struct s_1410fcef0_34 *v2;
    uint64_t v4, v7, v8;
    void *v6;
    struct s_1410fcef0_35 *v9;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_1410fcef0_34 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = sub_144f3aef0(v3);
    v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1410fcef0_34 *)sub_144da10f0(v5);
    if (v4 == 0 || v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = (void *)(v4 + 16);
    v7 = sub_1450e52e0(v6, 11);
    v8 = sub_1450e52e0(v6, 10);
    if ((uint32_t)v7 == 0) {
        return v8;
    }
    if (v1 - (uint32_t)v7 < 5001) {
        v9 = (struct s_1410fcef0_35 *)((uint64_t (*)(FD_ANYARGS))sub_1405c7460)(v2->f0x650_64, 10);
        if (v9 == NULL) {
            a1->f0x8c_8 = 0;
            return sub_145478af0(v6, 11, 0);
        }
        if ((v9->f0xd0_32 & 0x7ff) == 34) {
            a1->f0x8c_8 = 1;
            return sub_145478af0(v6, 11, 0);
        }
        if (v1 - (uint32_t)v8 < 0x2711 || a1->f0x8c_8 == 0) {
            return sub_145478af0(v6, 11, 0);
        }
        v10 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        sub_144128190(v10);
        a1->f0x8c_8 = 0;
        return sub_145478af0(v6, 11, 0);
    }
    v2 = (struct s_1410fcef0_34 *)sub_145478af0(v6, 11, 0);
    a1->f0x8c_8 = 0;
    return (uint64_t)v2;
}
