#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2ee90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f070.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f1a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"

int32_t sub_140d2ee90(struct s_140d2ee90_0 *a1, struct s_140d2f470_0 *a2, void *a3)
{
    struct s_140d2ee90_32 *v1;
    void *v2, *v10, *v11;
    struct s_140d2ee90_41 *v3;
    struct s_140d2ee90_42 *v4;
    uint64_t v5;
    uint32_t v6;
    struct s_140d2ee90_33 *v7;
    struct s_140d2ee90_34 *v8;
    struct s_140d2ee90_43 *v9;
    struct s_140d2ee90_35 *v12;
    struct s_140d2ee90_36 *v13;

    v1 = (struct s_140d2ee90_32 *)a1->f0x8_64;
    if ((uint8_t)sub_140528a10(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451ac320(v1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1404f6050(v1->f0x9c_32) != 0) {
        return 0;
    }
    v2 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 30))(v2)   != 0) {
        if (*(uint8_t *)(sub_14049e1a0() + 1888) != 1) {
            return 0;
        }
        if (*(uint64_u *)(sub_14049e1a0() + 1112) == 0) {
            return 0;
        }
        v3 = (struct s_140d2ee90_41 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_140d2ee90_42 *)v3->f0x10b8_64;
        if (v4 == NULL) {
            return 0;
        }
        if (v4->f0xe33_8 != 1) {
            return 0;
        }
    }
    if ((uint32_t)sub_140d2f1a0(a1, a2, a3, 0) != 0) {
        return 0;
    }
    v5 = sub_1407c83d0(v1, a3);
    v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v5 != 21) {
        return v6;
    }
    v7 = (struct s_140d2ee90_33 *)sub_144da6540(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_140d2ee90_34 *)v7->f0x10e8_64;
        if (v8 != NULL && v8->f0x5a_8 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140d2f070(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) == 0) {
        if (sub_140c24aa0(v1) != 0) {
            return 0;
        }
        v9 = (struct s_140d2ee90_43 *)sub_14504fd40(v1);
        if (v9 != NULL) {
            v10 = (void *)sub_144e737f0(v9->f0x70_64, v9->f0x78_64, 2);
            if (v10 != NULL) {
                v11 = *(ptr_u *)v10;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v11, 10))(v10, v11, 2)   != 0) {
                    return 0;
                }
            }
        }
    }
    v12 = (struct s_140d2ee90_35 *)sub_144da6540(v1->f0x9c_32);
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_140d2ee90_36 *)v12->f0x10b8_64;
    }
    if (*(uint8_t *)(sub_1452e3b10() + 17) != 1) {
        return v6;
    }
    if ((uint8_t)sub_1409557f0(*(uint32_u *)(v13->f0x8_64 + 156), v13->f0xe33_8) != 0) {
        return v6;
    }
    return 0;
}
