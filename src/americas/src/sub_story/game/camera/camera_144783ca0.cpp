#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144783ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"

uint64_t class_1466772c0::vf7()
{
    return sub_144783cb0(this, this->f0x64_8, this->f0x60_32);
}

uint64_t sub_144783cb0(struct class_1466772c0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_144783cb0_32 *v1;
    int32_t v2, v7, v12, v16, v18, v24, v29, v33, v35;
    uint64_t v3, v4, v5, v8, v10, v13, v14, v17, v19, v20, v21, v25, v27, v30, v31, v34, v36;
    void *v6, *v11, *v28;
    uint128_t v9, v26;
    struct s_144783cb0_33 *v15;
    uint32_t v22;
    struct s_144783cb0_34 *v23;
    struct s_144783cb0_35 *v32;
    uint8_t local_58[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = (struct s_144783cb0_32 *)a1->f0x8_64;
    v2 = v1->f0x18_32;
    v3 = (uint64_t)(uint32_t)v2 & 0x7fffffff;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = *(uint64_u *)&g_149fe5f78;
    v5 = *(uint64_u *)&g_149fe64f0;
    *(uint8_t *)&local_58[8] = a2;
    *(uint8_t *)&local_58[9] = 1;
    *(uint8_t *)&local_58[10] = (uint8_t)a3 & 1;
    *(uint8_t *)&local_58[11] = 0;
    v6 = (void *)((v2 < 0 ? v5 : v4) + v3);
    v7 = *(uint32_u *)(((char *)(v6)) + 32);
    v8 = (uint64_t)(uint32_t)v7 & 0x7fffffff;
    if (v8 == 0) {
        v9 = 0x3f800000;
    } else {
        v10 = v7 < 0 ? v5 : v4;
        if (*(uint8_t *)(((char *)(v6)) + 20) == 17) {
            v9 = 0x3f800000;
        } else {
            v11 = (void *)(v10 + v8);
            v12 = *(uint32_u *)(((char *)(v11)) + 24);
            v13 = (uint64_t)(uint32_t)v12 & 0x7fffffff;
            if (v13 == 0) {
                v14 = 0;
                v15 = (struct s_144783cb0_33 *)(uint64_t)(uint32_t)v12;
            } else {
                v15 = (struct s_144783cb0_33 *)((v12 < 0 ? v5 : v4) + v13);
                if (v15 == v6) {
                    v14 = 0;
                } else {
                    v14 = 0;
                    for (;;) {
                        v16 = v15->f0x1c_32;
                        v17 = (uint64_t)(uint32_t)v16 & 0x7fffffff;
                        if (v17 == 0) break;
                        v14 = (uint32_t)v14 + 1;
                        v15 = (struct s_144783cb0_33 *)((v16 < 0 ? v5 : v4) + v17);
                        if (v15 == v6) goto L_b10;
                    }
                    v14 = 0;
                    v15 = (struct s_144783cb0_33 *)(uint64_t)(uint32_t)v16;
                }
            }
        L_b10:
            v9 = VCALL(v11, 19)(v11, v14, v5, v15, a1);
        }
    }
    v1 = (struct s_144783cb0_32 *)sub_144772040(((struct s_144772040_0 *)(local_58)), ((struct class_146676680 *)(v6)), v9);
    v18 = *(uint32_u *)(((char *)(v6)) + 28);
    v19 = (uint64_t)(uint32_t)v18 & 0x7fffffff;
    if (v19 == 0) {
        return (uint64_t)v1;
    }
    v20 = *(uint64_u *)&g_149fe5f78;
    v21 = *(uint64_u *)&g_149fe64f0;
    v22 = 1;
    v23 = (struct s_144783cb0_34 *)((v18 < 0 ? v21 : v20) + v19);
    for (;;) {
        *(uint8_t *)&local_58[8] = a2;
        *(uint8_t *)&local_58[9] = 0;
        *(uint8_t *)&local_58[10] = (a3 >> (v22 & 0x1f)) & 1;
        *(uint8_t *)&local_58[11] = 0;
        v24 = v23->f0x20_32;
        v25 = (uint64_t)(uint32_t)v24 & 0x7fffffff;
        if (v25 == 0) {
            v26 = 0x3f800000;
        } else {
            v27 = v24 < 0 ? v21 : v20;
            if (v23->f0x14_8 == 17) {
                v26 = 0x3f800000;
            } else {
                v28 = (void *)(v27 + v25);
                v29 = *(uint32_u *)(((char *)(v28)) + 24);
                v30 = (uint64_t)(uint32_t)v29 & 0x7fffffff;
                if (v30 == 0) {
                    v31 = 0;
                    v32 = (struct s_144783cb0_35 *)(uint64_t)(uint32_t)v29;
                } else {
                    v32 = (struct s_144783cb0_35 *)((v29 < 0 ? v21 : v20) + v30);
                    if ((void *)v32 == v23) {
                        v31 = 0;
                    } else {
                        v31 = 0;
                        for (;;) {
                            v33 = v32->f0x1c_32;
                            v34 = (uint64_t)(uint32_t)v33 & 0x7fffffff;
                            if (v34 == 0) break;
                            v31 = (uint32_t)v31 + 1;
                            v32 = (struct s_144783cb0_35 *)((v33 < 0 ? v21 : v20) + v34);
                            if ((void *)v32 == v23) goto L_b22;
                        }
                        v31 = 0;
                        v32 = (struct s_144783cb0_35 *)(uint64_t)(uint32_t)v33;
                    }
                }
            L_b22:
                v26 = VCALL(v28, 19)(v28, v31, v21, v32, a1);
            }
        }
        v1 = (struct s_144783cb0_32 *)sub_144772040(((struct s_144772040_0 *)(local_58)), v23, v26);
        v35 = v23->f0x1c_32;
        v36 = (uint64_t)(uint32_t)v35 & 0x7fffffff;
        if (v36 == 0) break;
        v20 = *(uint64_u *)&g_149fe5f78;
        v21 = *(uint64_u *)&g_149fe64f0;
        v22 = v22 + 1;
        v23 = (struct s_144783cb0_34 *)((v35 < 0 ? v21 : v20) + v36);
    }
    return (uint64_t)v1;
}
