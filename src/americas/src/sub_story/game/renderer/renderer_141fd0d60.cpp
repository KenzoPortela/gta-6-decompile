#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3330.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t class_1463445a0::vf87()
{
    struct s_141fd0d60_33 *v1;
    uint32_t v2, v4, v6, v7, v10, v16, v21, v23, v29;
    uint64_t v3, v12, v20, v25;
    struct s_141fd0d60_34 *v5;
    void *v8, *v14, *v17, *v18, *v19, *v27, *v30;
    int32_t v9, v13, v22, v26;
    struct s_141fd0d60_35 *v11;
    struct s_1450cb0e0_0 *v15;
    struct s_141fd0d60_36 *v24;
    struct s_1450cb0e0_0 *v28;

    v1 = (struct s_141fd0d60_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x198_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = 0x1ffff;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0x1ffff;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = 0x1ffff;
                    } else {
                        v4 = *(uint32_u *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32 + 156);
                    }
                }
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v9 = v1->f0x3d4_32;
        v10 = (int32_t)(this->f0xd0_32 << 21) >> 5;
        if (v9 >= 1) {
            v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
            v12 = (uint32_t)v9;
            do {
                if ((v11->f0x0_32 ^ v10) >= 256) goto continue_b10;
                v13 = v11->f0x4_32;
                if (((uint32_t)v13 & 0x7fffffff) != 0x4210d548) goto continue_b10;
                if (v13 >= 0) {
                    if (v11->f0x8_32 == v4) goto L_b15;
                    v14 = ((char *)((void *)v11)) + 8;
                    *(uint32_u *)v14 = v4;
                    goto L_b15;
                }
                v15 = (struct s_1450cb0e0_0 *)v11->f0x8_64;
                if (v15 == NULL) {
                    v16 = 0x4210d548;
                } else {
                    sub_1450cb0e0(v15, ((char *)((void *)v11)) + 8);
                    v16 = v11->f0x4_32 & 0x7fffffff;
                }
                v11->f0x8_64 = 0;
                v11->f0x4_32 = v16;
                v17 = ((char *)((void *)v11)) + 8;
                *(uint32_u *)v17 = v4;
                goto L_b15;
            continue_b10:
                v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v11)) + 16));
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        if ((uint32_t)v9 != v1->f0x3d0_32) {
            v1->f0x3d4_32 = v9 + 1;
            v18 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v9 << 4);
            *(uint32_u *)(((char *)(v18)) + 984) = v10 | 0xff;
            *(uint32_u *)(((char *)(v18)) + 988) = 0x4210d548;
            v19 = ((char *)(v18)) + 992;
            if (*(uint32_u *)v19 != v4) {
                *(uint32_u *)v19 = v4;
            }
        }
    }
L_b15:
    v20 = this->vf138();
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v20;
    }
    v21 = this->f0xd0_32;
    v22 = v1->f0x3d4_32;
    v23 = ((uint32_t)((int32_t)(v21 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v21 << 18) >> 17) & 0xfffff000) | ((int32_t)(v21 << 21) >> 5));
    if (v22 >= 1) {
        v24 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
        v25 = (uint32_t)v22;
        do {
            if ((v24->f0x0_32 ^ v23) >= 256) goto continue_141fd0ece;
            v26 = v24->f0x4_32;
            if (((uint32_t)v26 & 0x7fffffff) != 0x514d4652) goto continue_141fd0ece;
            if (v26 >= 0) {
                if (v24->f0x8_8 != (uint8_t)v20) {
                    v27 = ((char *)((void *)v24)) + 8;
                    *(uint8_t *)v27 = v20;
                }
                return v20;
            }
            v28 = (struct s_1450cb0e0_0 *)v24->f0x8_64;
            if (v28 == NULL) {
                v29 = 0x514d4652;
            } else {
                sub_1450cb0e0(v28, ((char *)((void *)v24)) + 8);
                v29 = v24->f0x4_32 & 0x7fffffff;
                v20 = (uint32_t)v20;
            }
            v24->f0x8_64 = 0;
            v24->f0x4_32 = v29;
            v27 = ((char *)((void *)v24)) + 8;
            *(uint8_t *)v27 = v20;
            return v20;
        continue_141fd0ece:
            v24 = ((struct s_1409edf70_34 *)(((char *)((void *)v24)) + 16));
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    if ((uint32_t)v22 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v22 + 1;
        v30 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v22 << 4);
        *(uint32_u *)(((char *)(v30)) + 984) = v23 | 0xff;
        *(uint32_u *)(((char *)(v30)) + 988) = 0x514d4652;
        v27 = ((char *)(v30)) + 992;
        if (*(uint8_t *)v27 != (uint8_t)v20) {
            *(uint8_t *)v27 = v20;
        }
    }
    return v20;
}
