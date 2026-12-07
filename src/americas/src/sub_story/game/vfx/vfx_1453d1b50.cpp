#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/peds/peds_1407bf310.h"
#include "americas/src/sub_story/game/peds/peds_1407bf380.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/vfx/vfx_1420df410.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_14661c870::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1453d1b50_32 *v1;
    uint32_t v2, v4, v7, v10, v12, v14;
    struct s_1453d1b50_34 *v3;
    struct s_1453d1b50_35 *v5;
    struct s_1453d1b50_36 *v6;
    uint64_t v8, v17;
    uint16_t v9;
    struct s_1453d1b50_37 *v11;
    struct s_1453d1b50_39 *v13;
    struct s_1453d1b50_41 *v15;
    struct s_1453d1b50_42 *v16;
    uint8_t local_40[8];

    v1 = (struct s_1453d1b50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        v3 = ((struct s_1400b3140_34 *)(*(ptr_u *)(((char *)(sub_144da6540(v2))) + 4264)));
        if ((int8_t)v3->f0xcb2_8 >= 0) {
            return 0;
        }
        if (this->f0x17_8 != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    if (this->f0x15_8 == 1) {
        sub_1407bf010(((struct s_140005030_32 *)(local_40)), ((struct class_1463e5de0 *)(v1->f0x20_64)), v2, 0);
        v4 = *(uint32_u *)&local_40[4];
        v5 = (struct s_1453d1b50_35 *)sub_1452f7180(v4);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1453d1b50_36 *)v5->f0x10_64;
        v7 = v6->f0x348_32;
        if (((uint8_t)v7 & 0x10) == 0 && (v6->f0x34c_8 & 0x20) == 0) {
            v8 = sub_140b734e0(*(uint32_u *)local_40, v4);
            v9 = v5->f0x118_16;
            if ((((uint32_t)v8 < v9) & ((uint32_t)v8 != -1)) != 1) {
                v10 = v6->f0x28_32;
            } else {
                v11 = ((struct s_1453d1b50_37 *)(*(ptr_u *)(v5->f0x110_64 + ((uint64_t)(uint32_t)v8 << 3))));
                if (v11 == NULL) {
                    v10 = v6->f0x28_32;
                } else {
                    v12 = *(uint32_u *)(v11->f0x10_64 + 224);
                    if (v12 != 0) {
                        v10 = v12;
                    } else {
                        v10 = v6->f0x28_32;
                    }
                }
            }
            if (v10 != 3) {
                if (v9 == 0) {
                    return 0;
                }
                v13 = ((struct s_1453d1b50_39 *)(*(ptr_u *)v5->f0x110_64));
                if (v13 == NULL || (*(uint32_u *)(v13->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    return 0;
                }
                if ((v7 & 0x800000) == 0) {
                    return 0;
                }
            }
        }
    }
    v14 = this->f0x1c_32;
    if (v14 != 0) {
        v15 = (struct s_1453d1b50_41 *)sub_144da6540(v1->f0x9c_32);
        if (v15 != NULL) {
            v16 = (struct s_1453d1b50_42 *)v15->f0x10d0_64;
            if (v16 != NULL) {
                if (v14 > (uint32_t)f32_to_i64_trunc(v16->f0x38_f32 * 1000.0f)) {
                    return 0;
                }
            }
        }
    }
    if (this->f0x18_8 == 1) {
        if ((uint8_t)sub_1407bf380(v1) == 0) {
            return 0;
        }
    }
    if (this->f0x19_8 == 1) {
        if ((uint8_t)sub_1407bf310(v1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0 || this->f0x16_8 == 1) {
        v17 = sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    } else {
        v17 = sub_145268800(v1);
    }
    return v17;
}
