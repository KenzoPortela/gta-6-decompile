#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f1260.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14080aa90.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

int32_t sub_1412f1260(struct s_1412f1260_0 *a1)
{
    struct s_1412f1260_32 *v1;
    struct s_1412f1260_33 *v2;
    uint32_t v3, v11;
    void *v4, *v12;
    uint64_t v5, v6, v10, v13;
    struct s_1412f1260_34 *v7;
    struct s_144e6e530_1 *v8;
    struct class_146600350 *v9;
    struct s_1412f1260_37 *v14;

    v1 = (struct s_1412f1260_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412f1260_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b17;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == NULL) goto continue_b16;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b16;
            v8 = (struct s_144e6e530_1 *)sub_1412f13b0(a1->f0x10_64, v7);
            v9 = *(ptr_u *)(a1->f0x8_64 + 24);
            if (v9 != NULL) {
                if ((uint8_t)sub_14519fae0(v9, v8) != 0) goto L_b19;
            }
            v10 = sub_14523f8e0(a1->f0x10_64);
            v11 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            if (v10 == 0) {
                return v11;
            }
            v12 = *(ptr_u *)(sub_14523f8e0(a1->f0x10_64) + 24);
            if (v12 == NULL) {
                return v11;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x46c0fa09)   == 0) {
                return v11;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x46c0fa09)   == 0) {
                return v11;
            }
            v13 = sub_14523f8e0(a1->f0x10_64);
            v14 = (struct s_1412f1260_37 *)VCALL(v12, 58)(v12, v13);
            if (v14 == NULL) {
                return v11;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x16c9a1cb)   == 0 || v14->f0x6d_8 != 1) {
                return v11;
            }
        L_b19:
            sub_14080aa90(a1, 0);
            sub_1403c3260(a1, 1, 0);
            return 0;
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b17:
        v2 = (struct s_1412f1260_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}
