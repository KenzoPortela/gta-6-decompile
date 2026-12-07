#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142020a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451d3360.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

int8_t class_146401bd0::vf2(struct s_140242ce0_33 *a2)
{
    uint64_t r14;
    struct s_142020a80_33 *v1;
    struct s_142020a80_34 *v2;
    struct s_142020a80_35 *v3;
    void *v4, *v5, *v17, *v18;
    int32_t v6, v7;
    uint8_t v8, v19, v24, v29, v30;
    uint128_t v9;
    uint32_t v10, v13, v15, v16, v21, v22, v26, v27;
    uint64_t v11, v28;
    struct s_142020a80_37 *v12;
    struct s_142020a80_38 *v14;
    struct s_142020a80_39 *v20;
    struct s_142020a80_40 *v23;
    struct s_142020a80_41 *v25;
    struct s_142020a80_32 *v31;
    uint8_t local_59[1];
    uint128_t local_58;
    uint8_t local_48[12];

    if (a2->f0x0_32 != 8) {
        return 0 & 1;
    }
    v1 = ((struct s_1400c9040_32 *)(*(ptr_u *)(this->f0x8_64 + 160)));
    v2 = (struct s_142020a80_34 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v1->f0x9c_32))));
    v3 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
    if ((void *)v3 == v2) {
        v4 = (void *)v2->f0x18_64;
        if (v4 == NULL || *(int8_t *)v4 <= -1) {
            return 0 & 1;
        }
    } else {
        v5 = (void *)v2->f0x18_64;
        if (v5 == NULL) {
            v6 = v2->f0x88_32;
            v7 = 0;
            for (;;) {
                if (v7 < v6) {
                    v2 = (struct s_142020a80_34 *)v2->f0x80_64;
                    if (v2 != NULL) {
                        v5 = (void *)v2->f0x18_64;
                        v7 = v7 + 1;
                        if (v5 != NULL) break;
                        continue;
                    }
                }
                v5 = (void *)v3->f0x18_64;
                if (v5 != NULL) break;
                return 0 & 1;
            }
        }
        if (*(int8_t *)v5 < 0) {
            return 0 & 1;
        }
    }
    this->f0x28_32 = a2->f0x10_32;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)a2;
    v8 = (uint8_t)sub_144dacd70();
    if (v8 != 0) {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v9);
        class_1462e68f0__vf65((struct class_1462e68f0 *)v1, local_48);
        v10 = *(uint32_u *)local_48;
        local_58 = *(uint64_u *)&local_48[4];
        if ((uint8_t)sub_144e3bf50(v10, &local_58, v9) != 0) {
            v11 = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
            goto L_b7;
        }
    } else if ((uint8_t)sub_145146220(v1, 0) != 0) {
        v11 = (r14 & 0xffffffffffffff00) | 1;
        goto L_b6;
    }
    v12 = (struct s_142020a80_37 *)sub_144f03110(v1->f0x9c_32);
    if (v12 != NULL) {
        v13 = v12->f0x50_32;
        if (v13 == 0x1ffff) {
            v11 = 0;
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) {
                    v11 = 0;
                } else {
                    v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
                    v19 = *(uint8_t *)(((char *)(v18)) + 48);
                    v20 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
                    v21 = (uint32_t)(((uint64_t)v18 - v20->f0x0_64) / v20->f0x8_32) << 2;
                    v22 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v19 << 4)) + ((uint64_t)(v21 >> 5) << 2)) >> ((uint8_t)v21 & 0x1f);
                    v11 = ((v22 & 4) >> 2) | (((v22 & 2) >> 1) | (v22 & 1));
                }
            }
        }
        v23 = (struct s_142020a80_40 *)sub_14296b9a0(v12->f0x8_64, v13, 1, 1);
        if (v23 != NULL) {
            v24 = v23->f0x30_8;
            v25 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
            v26 = (uint32_t)(((uint64_t)v23 - v25->f0x0_64) / v25->f0x8_32) << 2;
            v27 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v24 << 4)) + ((uint64_t)(v26 >> 5) << 2)) >> ((uint8_t)v26 & 0x1f);
            v11 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (uint8_t)(((v27 & 4) >> 2) | (((v27 & 2) >> 1) | (v27 & 1))));
        }
    } else {
        v11 = 0;
    }
    if (v8 != 0) goto L_b7;
L_b6:
    if (*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 1032) != *(uint32_u *)&g_14abbef44) {
        this->f0x30_8 = (this->f0x30_8 & 0xfb) | (uint8_t)(v11 << 2);
    }
L_b7:
    v28 = sub_1451d3360(v1, ((struct s_1400cb560_0 *)(this->f0x8_64)), ((uint64_t)(local_59)), (uint8_t)v11, 0);
    v29 = (this->f0x30_8 & 0xfe) | ((uint8_t)v28 ^ 1);
    v30 = v29;
    this->f0x30_8 = v29;
    if ((uint8_t)v28 == 0 && (this->f0x11_8 & 8) == 0) {
        v31 = (struct s_142020a80_32 *)this->f0x8_64;
        v31->f0x644_8 = v31->f0x644_8 | 4;
        v30 = this->f0x30_8;
    }
    return v30 & 1;
}
