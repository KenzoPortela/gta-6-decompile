#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57310.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff650.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14820.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e920.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f120.h"

int32_t class_14647ddd0::vf5()
{
    struct s_141d57310_32 *v1;
    struct s_141d57310_33 *v2;
    struct s_141d57310_34 *v3;
    uint32_t v4, v10;
    void *v5;
    uint64_t v6, v7;
    struct s_141d57310_35 *v8;
    struct s_14297e920_0 *v9;
    struct s_141d57310_36 *v11;
    struct s_144e6e530_1 *v12;
    struct class_146600350 *v13;

    v1 = (struct s_141d57310_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141d57310_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_141d57310_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b13;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b12;
            v9 = (struct s_14297e920_0 *)sub_144f99170(v2->f0x9c_32);
            v10 = (v6 & 0xffffffffffffff00) | 1;
            if (v9 == NULL) {
                return v10;
            }
            v11 = (struct s_141d57310_36 *)this->f0x8_64;
            v12 = (struct s_144e6e530_1 *)sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), ((struct s_14111a9c0_0 *)(v8)));
            v13 = (struct class_146600350 *)v11->f0x20_64;
            if (v13 != NULL) {
                if ((uint8_t)sub_14519fae0(v13, v12) == 0) {
                    return v10;
                }
            }
            if ((uint8_t)sub_141d57410(this) == 0) {
                return v10;
            }
            if (v11->f0x10_8 == 1) {
                sub_14297e920(v9);
                return v10;
            }
            sub_145b1f120(v9);
            return v10;
        continue_b12:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b13:
        v3 = (struct s_141d57310_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

int32_t sub_141d57410(struct class_14647ddd0 *a1)
{
    struct s_141d57410_32 *v1;
    struct s_1401880c0_0 *v2;
    struct s_141d57410_33 *v3;
    float v4, v5, v9;
    uint32_t v6;
    bool v7;
    uint128_t v8;

    v1 = (struct s_141d57410_32 *)sub_140567cc0(((struct class_1465cc290 *)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401880c0_0 *)v1->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141d57410_33 *)a1->f0x8_64;
    if (v3->f0x11_8 != 1) {
        v4 = v3->f0x14_f32;
        v5 = v3->f0x18_f32;
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v7 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v7) {
            if (v5 == 1.0f) {
                return v6;
            }
        }
        v8 = sub_1401880c0(v2, 0x82d32a3c, 0);
        v9 = f32_max_x86(as_f32((uint32_t)sub_1401880c0(v2, 0xa27f482b, 0)), as_f32((uint32_t)v8));
        if (v9 >= v4 && v5 > v9) {
            return v6;
        }
    } else if (sub_140380580(v2, 0x5fee68c9) != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
