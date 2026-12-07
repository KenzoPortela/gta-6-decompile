#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144784400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"

uint64_t class_1466771a0::vf7()
{
    return sub_144784410(this, this->f0x34_8, this->f0x30_32);
}

uint64_t sub_144784410(struct class_1466771a0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_144784410_32 *v1;
    int32_t v2, v5, v12, v19, v23, v27, v32, v40;
    uint64_t v3, v6, v8, v9, v10, v13, v14, v17, v18, v20, v21, v24, v25, v28, v30, v33, v41;
    struct s_144784410_33 *v4;
    uint128_t v7, v29;
    void *v11, *v26, *v31, *v35, *v38, *v42, *v44;
    struct s_144784410_34 *v15, *v16, *v22;
    uint32_t v34, v37, v39, v43;
    struct s_144784410_35 *v36;
    uint8_t local_58[12];
    uint8_t local_48[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = (struct s_144784410_32 *)a1->f0x8_64;
    *(ptr_u *)local_48 = a1;
    *(uint8_t *)&local_48[8] = a2;
    *(uint8_t *)&local_48[9] = 1;
    *(uint8_t *)&local_48[10] = (uint8_t)a3 & 1;
    *(uint8_t *)&local_48[11] = 0;
    v2 = v1->f0x18_32;
    v3 = (uint64_t)(uint32_t)v2 & 0x7fffffff;
    if (v3 == 0) {
        v4 = NULL;
    } else if (v2 < 0) {
        v4 = (struct s_144784410_33 *)(v3 + *(uint64_u *)&g_149fe64f0);
    } else {
        v4 = (struct s_144784410_33 *)(v3 + *(uint64_u *)&g_149fe5f78);
    }
    v5 = v4->f0x20_32;
    v6 = (uint64_t)(uint32_t)v5 & 0x7fffffff;
    if (v6 == 0) {
        v7 = 0x3f800000;
    } else {
        v8 = *(uint64_u *)&g_149fe5f78;
        v9 = *(uint64_u *)&g_149fe64f0;
        v10 = v5 < 0 ? v9 : v8;
        if (v4->f0x14_8 == 17) {
            v7 = 0x3f800000;
        } else {
            v11 = (void *)(v10 + v6);
            v12 = *(uint32_u *)(((char *)(v11)) + 24);
            v13 = (uint64_t)(uint32_t)v12 & 0x7fffffff;
            if (v13 == 0) {
                v14 = 0;
                v15 = (struct s_144784410_34 *)(uint64_t)(uint32_t)v12;
                v7 = VCALL(v11, 19)(v11, v14, v9, v15);
            } else {
                v16 = (struct s_144784410_34 *)((v12 < 0 ? v9 : v8) + v13);
                if ((void *)v16 == v4) {
                    v17 = 0;
                    v7 = VCALL(v11, 19)(v11, v17, v9, v16);
                } else {
                    v18 = 0;
                    for (;;) {
                        v19 = v16->f0x1c_32;
                        v20 = (uint64_t)(uint32_t)v19 & 0x7fffffff;
                        if (v20 == 0) break;
                        v18 = (uint32_t)v18 + 1;
                        v16 = (struct s_144784410_34 *)((v19 < 0 ? v9 : v8) + v20);
                        if ((void *)v16 == v4) {
                            v7 = VCALL(v11, 19)(v11, v18, v9, v16);
                            goto L_b15;
                        }
                    }
                    v21 = 0;
                    v22 = (struct s_144784410_34 *)(uint64_t)(uint32_t)v19;
                    v7 = VCALL(v11, 19)(v11, v21, v9, v22);
                }
            }
        }
    }
L_b15:
    sub_1447728f0(((struct s_1447728f0_0 *)(local_48)), v4, v7);
    v23 = v4->f0x1c_32;
    v24 = *(uint64_u *)&g_149fe5f78;
    v25 = *(uint64_u *)&g_149fe64f0;
    *(uint8_t *)&local_58[8] = a2;
    *(uint8_t *)&local_58[9] = 1;
    v26 = (void *)((v23 < 0 ? v25 : v24) + ((uint64_t)(uint32_t)v23 & 0x7fffffff));
    *(uint8_t *)&local_58[10] = ((uint8_t)a3 >> 1) & 1;
    *(uint8_t *)&local_58[11] = 0;
    v27 = *(uint32_u *)(((char *)(v26)) + 32);
    v28 = (uint64_t)(uint32_t)v27 & 0x7fffffff;
    if (v28 == 0) {
        v29 = 0x3f800000;
        return sub_1447728f0(((struct s_1447728f0_0 *)(local_58)), ((struct class_146676680 *)(v26)), v29);
    }
    v30 = v27 < 0 ? v25 : v24;
    if (*(uint8_t *)(((char *)(v26)) + 20) == 17) {
        v29 = 0x3f800000;
        return sub_1447728f0(((struct s_1447728f0_0 *)(local_58)), ((struct class_146676680 *)(v26)), v29);
    }
    v31 = (void *)(v30 + v28);
    v32 = *(uint32_u *)(((char *)(v31)) + 24);
    v33 = (uint64_t)(uint32_t)v32 & 0x7fffffff;
    if (v33 == 0) {
        v34 = 0;
        v35 = *(ptr_u *)v31;
        v29 = VTCALL(v35, 19)(v31, v34, v35, v25, a1);
    } else {
        v36 = (struct s_144784410_35 *)((v32 < 0 ? v25 : v24) + v33);
        if (v36 == v26) {
            v37 = 0;
            v38 = *(ptr_u *)v31;
            v29 = VTCALL(v38, 19)(v31, v37, v38, v25, a1);
        } else {
            v39 = 0;
            for (;;) {
                v40 = v36->f0x1c_32;
                v41 = (uint64_t)(uint32_t)v40 & 0x7fffffff;
                if (v41 == 0) break;
                v39 = v39 + 1;
                v36 = (struct s_144784410_35 *)((v40 < 0 ? v25 : v24) + v41);
                if (v36 == v26) {
                    v42 = *(ptr_u *)v31;
                    v29 = VTCALL(v42, 19)(v31, v39, v42, v25, a1);
                    return sub_1447728f0(((struct s_1447728f0_0 *)(local_58)), ((struct class_146676680 *)(v26)), v29);
                }
            }
            v43 = 0;
            v44 = *(ptr_u *)v31;
            v29 = VTCALL(v44, 19)(v31, v43, v44, v25, a1);
        }
    }
    return sub_1447728f0(((struct s_1447728f0_0 *)(local_58)), ((struct class_146676680 *)(v26)), v29);
}
