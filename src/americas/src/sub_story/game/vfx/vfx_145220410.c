#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145220410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_145220410(void *a1)
{
    struct s_145220410_32 *v1;
    uint32_t v2, v11, v14, v15, v18, v21, v22, v25, v26;
    struct s_140373390_0 *v3;
    struct s_1403733e0_1 *v4;
    struct s_145220410_33 *v5;
    struct s_145220410_37 *v6;
    struct s_1403733e0_1 *v7, *v8;
    void *v9, *v10, *v16, *v27;
    uint64_t v12, v19, v23;
    struct s_145220410_34 *v13;
    struct s_1403733e0_1 *v17;
    struct s_145220410_35 *v20;
    struct s_145220410_36 *v24;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = (uint64_t)a1;
    v1 = (struct s_145220410_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140373390_0 *)sub_144f20050(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1403733e0_1 *)sub_144dd7510(v2);
    v5 = (struct s_145220410_33 *)sub_1402a18f0();
    if ((v5->f0x5c_8 & 1) != 0) {
        v6 = (struct s_145220410_37 *)v5->f0x38_64;
        if ((((void *)v6 == v1) | (v6 == NULL)) != 0) {
            v7 = NULL;
        } else {
            v8 = (struct s_1403733e0_1 *)sub_144dd7510(v6->f0x9c_32);
            v7 = (void *)v8 != v4 ? v8 : NULL;
        }
    } else {
        v7 = NULL;
    }
    sub_140373390(v3, local_58);
    v9 = *(ptr_u *)&local_58[8];
    v10 = *(ptr_u *)&local_58[16];
    if ((int32_t)(uint32_t)(((uint64_t)v10 - (uint64_t)v9) >> 2) >= 1 && v9 != v10) {
        do {
            v11 = *(uint32_u *)v9;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) goto continue_14522061a;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 == NULL) goto continue_14522061a;
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_14522061a;
            v15 = v13->f0x30_32;
            if ((v14 & v15) != v15) goto continue_14522061a;
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) goto continue_14522061a;
            *(ptr_u *)local_58 = v9;
            v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
            for (;;) {
                if ((void *)v4 == v17) {
                    v4 = NULL;
                } else if (v7 != NULL) {
                    v7 = (void *)v7 == v17 ? NULL : v7;
                }
                sub_1403733e0(local_60, v17);
                v9 = v9 + 4;
                for (;;) {
                    if (v9 == v10) goto break_b33;
                    v18 = *(uint32_u *)v9;
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (v19 != 0x1ffff) {
                        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                        if (v20 != NULL) {
                            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                            if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                                v22 = v20->f0x30_32;
                                if ((v21 & v22) != v22) {
                                    v23 = 0;
                                    goto continue_b23;
                                }
                                v23 = v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64;
                                goto continue_b23;
                            }
                        }
                    }
                    v23 = 0;
                continue_b23:
                    if (v23 != 0) {
                        if ((uint32_t)v19 == 0x1ffff) goto break_b33;
                        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                        if (v24 == NULL) goto break_b33;
                        v25 = *(uint32_u *)(v24->f0x28_64 + (v19 << 2));
                        if (((v25 >> 17) & 0x3ff) != v18 >> 22) goto break_b33;
                        v26 = v24->f0x30_32;
                        if ((v25 & v26) != v26) goto break_b33;
                        break;
                    }
                    v9 = v9 + 4;
                }
                v27 = (void *)v24->f0x0_64;
                if (v27 == NULL) goto break_b33;
                v17 = v27 + v24->f0x8_32 * (uint32_t)v19;
            }
        continue_14522061a:
            v9 = v9 + 4;
        } while (v9 != v10);
    }
break_b33:
    if (v4 != NULL) {
        sub_1403733e0(local_60, v4);
    }
    if (v7 != NULL) {
        sub_1403733e0(local_60, v7);
    }
    return;
}
