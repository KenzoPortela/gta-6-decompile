#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e24200.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa1f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

int8_t sub_144e24200(struct s_144e24200_0 *a1, uint32_t a2, struct s_144e24200_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v6, v7, v12, v13, v14, v16, v17;
    uint8_t v2, v3, v9;
    void *v4, *v5;
    uint32_t v8, v15;
    struct s_144e24200_32 *v10;
    struct s_144e24200_33 *v11;
    uint64_t local_80;

    v1 = as_f32(a5);
    v2 = a7;
    v3 = a6;
    v4 = (void *)a9;
    v5 = (void *)a8;
    *(uint32_u *)v5 = 1;
    *(uint8_t *)v4 = 0;
    if ((a2 & 0x1000) != 0) {
        v6 = 7.0f;
        v7 = 3.0f;
        v8 = 2;
    } else {
        v9 = a3->f0xfa_8;
        if ((uint8_t)((uint64_t)v9 - 9) < 3) {
            v10 = (struct s_144e24200_32 *)a3->f0x20_64;
            local_80 = (uint64_t)a3;
            if ((~(uint8_t)sub_144e24560(v10, v9) & ((~v9 & 0xa) != 0)) != 0) {
                if (v2 != 0) {
                    v6 = 15.0f;
                    v7 = 20.0f;
                    v8 = 2;
                } else {
                    v6 = v10->f0x228_f32 * 105.0f;
                    v7 = 30.0f;
                    v8 = 2;
                }
            } else if (v2 != 0) {
                v11 = (struct s_144e24200_33 *)sub_144f80af0(a3->f0x9c_32);
                if (v11 == NULL || (v11->f0x688_f32 > 0.0f && (v11->f0x668_8 & 1) == 0)) {
                    v7 = 20.0f;
                    v6 = 15.0f;
                    v8 = 2;
                } else {
                    v6 = 40.0f;
                    v7 = 40.0f;
                    v8 = 2;
                }
            } else {
                v6 = 150.0f;
                v7 = 75.0f;
                v8 = 2;
            }
        } else if (v2 == 0) {
            if (v9 > 6 || !(((uint32_t)98 >> ((uint32_t)v9 & 0x1f)) & 1)) {
                if ((uint8_t)(v9 - 12) < 3) {
                    v6 = 85.0f;
                    v7 = 75.0f;
                    v8 = 1;
                } else {
                    if ((uint8_t)sub_144e24590(a3->f0x9c_32) == 0) {
                        if (v3 == 0) {
                            v6 = 70.0f;
                            v7 = 20.0f;
                            v8 = 2;
                            v12 = 0.4f;
                            goto L_b12;
                        }
                        v6 = 70.0f;
                        v7 = 20.0f;
                        v8 = 2;
                        v12 = a1->f0x4c90_f32;
                        goto L_b12;
                    }
                    v6 = 400.0f;
                    v7 = 200.0f;
                    v8 = 2;
                }
            } else {
                v6 = 400.0f;
                v7 = 200.0f;
                v8 = 1;
            }
        } else {
            v7 = 20.0f;
            v6 = 15.0f;
            v8 = 2;
        }
    }
    if (v3 != 0) {
        v12 = a1->f0x4c90_f32;
    } else {
        v12 = 0.4f;
    }
L_b12:
    v13 = v12 * v6;
    v14 = v12 * v7;
    if ((a4 & 4) == 0) {
        if ((a4 & 2) == 0) {
            if (v1 > v13 * v13) {
                *(uint32_u *)v5 = 3;
                v15 = 1;
                return 3 == ((a4 & 2) == 0 ? v15 : 2);
            }
            v16 = v14 + 5.0f;
            if (v1 > v16 * v16) {
                *(uint32_u *)v5 = v8;
            } else if (v1 > v14 * v14) {
                *(uint8_t *)v4 = 1;
                v8 = 1;
            } else {
                v8 = 1;
            }
            return v8 == ((a4 & 2) == 0 ? (uint32_t)1 : 2);
        }
        v17 = v13 + 5.0f;
        if (!(v1 > v17 * v17)) {
            if (!(v1 > v14 * v14)) {
                v15 = 1;
                return 1 == ((a4 & 2) == 0 ? v15 : 2);
            }
            if (!(v1 > v13 * v13)) {
                v15 = 1;
                *(uint32_u *)v5 = v8;
                return v8 == ((a4 & 2) == 0 ? v15 : 2);
            }
            *(uint8_t *)v4 = 1;
            v15 = 1;
            *(uint32_u *)v5 = v8;
            return v8 == ((a4 & 2) == 0 ? v15 : 2);
        }
        *(uint32_u *)v5 = 3;
        v15 = 1;
        return 3 == ((a4 & 2) == 0 ? v15 : 2);
    }
    if (v1 > v13 * v13) {
        *(uint32_u *)v5 = 3;
        v15 = 3;
        return 3 == ((a4 & 2) == 0 ? v15 : 2);
    }
    if (!(v1 > v14 * v14)) {
        v15 = 3;
        return 1 == ((a4 & 2) == 0 ? v15 : 2);
    }
    v15 = 3;
    *(uint32_u *)v5 = v8;
    return v8 == ((a4 & 2) == 0 ? v15 : 2);
}
