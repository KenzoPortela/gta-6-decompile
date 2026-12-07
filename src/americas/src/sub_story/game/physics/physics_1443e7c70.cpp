#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443e7c70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9ab0.h"
#include "americas/src/sub_story/game/task/ai_143af9a70.h"
#include "americas/src/sub_story/game/physics/physics_1443e7c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t class_146620050::vf4(struct s_140096f50_44 *a2)
{
    struct s_1443e7c70_32 *v1, *v2, *v3;
    void *v4;
    uint32_t v5, v11, v12;
    uint8_t v6, v7;
    uint64_t v8, v9, v13, v14, v15;
    struct s_1443e7c70_34 *v10;

    v1 = (struct s_1443e7c70_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x1e_8 != 1) {
        v2 = v1;
        v3 = NULL;
    } else {
        v4 = (void *)a2->f0x50_64;
        if (v4 == NULL) {
            v2 = v1;
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(VCALL(v4, 113)(v4)   + 4);
            v2 = (struct s_1443e7c70_32 *)sub_1452f7180(v5);
            v3 = v2;
        }
    }
    v6 = this->f0x1c_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v8 = sub_1415b9ab0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x18_32, this->f0x14_32, 0, 0, 0, ((uint64_t)(v3)));
        if ((uint8_t)v8 != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v7 = this->f0x1c_8;
    }
    if ((v7 & 1) != 0 || this->f0x1d_8 == 1) {
        v9 = sub_1415b9ab0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x18_32, this->f0x14_32, 0, 0, 1, ((uint64_t)(v3)));
        if ((uint8_t)v9 != 0) {
            return (v9 & 0xffffffffffffff00) | 1;
        }
    }
    if (this->f0x1f_8 != 1) {
        return 0;
    }
    v10 = (struct s_1443e7c70_34 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x18c4_32;
    if ((uint8_t)sub_140216de0(v10->f0x18c0_32, v11) != 0) {
        v12 = this->f0x18_32;
        if (v12 != -1 && v10->f0x18cc_32 == v12) {
            v13 = sub_143af9a70(v11);
            v14 = ((uint64_t)(sub_1411ffe60((uint32_t)v13)));
            v15 = sub_1415b9ab0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x18_32, this->f0x14_32, 0, 0, 1, v14);
            return v15;
        }
    }
    return 0;
}
