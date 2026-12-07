#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d884a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/frontend/frontend_1437119e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int32_t class_1464fbed0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d884a0_32 *v1;
    uint32_t v2, v7, v12;
    void *v3, *v17;
    struct s_145d884a0_33 *v4;
    struct s_145d884a0_34 *v5;
    struct s_145d884a0_35 *v6;
    struct s_145d884a0_38 *v8;
    struct s_140a3f350_0 *v9;
    struct s_145d884a0_36 *v10;
    struct s_145d884a0_37 *v11;
    struct s_145d884a0_39 *v13;
    struct s_145d884a0_40 *v14;
    struct s_145d884a0_41 *v15;
    struct s_14089eb10_0 *v16;

    v1 = (struct s_145d884a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144f3a1d0(v2);
    v4 = (struct s_145d884a0_33 *)sub_144d9f7c0(v2);
    v5 = (struct s_145d884a0_34 *)sub_144dd7540(v2);
    if (v3 == NULL || v4 == NULL || v5 == NULL) {
        return 0;
    }
    v6 = (struct s_145d884a0_35 *)sub_144f3a100(v3, 0, 0);
    if ((int32_t)v5->f0x10_32 < 0 || (v5->f0x14_8 & 1) != 0) {
        v7 = v1->f0x9c_32;
        v8 = (struct s_145d884a0_38 *)sub_144da10f0(v7);
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_140a3f350_0 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 18);
        }
        if ((uint8_t)sub_1451540e0(v7, 1) != 0) {
            return 1;
        }
        if (((v6 == NULL) | ((uint8_t)sub_140a3f400(v1) ^ 1)) == 0) {
            if ((uint8_t)sub_1411f9e80(v6->f0xc4_32) != 0) {
                return 1;
            }
        }
        if (v9 != NULL) {
            if ((uint8_t)sub_140a3f350(v9) != 0) {
                return 1;
            }
        }
    }
    v10 = (struct s_145d884a0_36 *)sub_144e71260(v4->f0x1ea8_32, v4->f0x1eb0_64);
    if (v6 == NULL) {
        return 0;
    }
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_145d884a0_37 *)v6->f0x28_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x4_32;
    if (v12 == 9) {
        return 1;
    }
    if (v12 == 8) {
        v13 = (struct s_145d884a0_39 *)v6->f0x10_64;
        if (v13 == NULL) {
            return 1;
        }
        return (uint32_t)(v13->f0x4_32 != 1);
    }
    if (v12 != 4) {
        return 0;
    }
    v14 = (struct s_145d884a0_40 *)sub_1404f71f0(v1);
    if (v14 != NULL && (v14->f0x19_8 & 1) != 0) {
        return 1;
    }
    v15 = (struct s_145d884a0_41 *)sub_144da6540(v1->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_14089eb10_0 *)v15->f0x10a8_64;
        if (v16 != NULL) {
            if ((uint8_t)sub_14089eb10(v16) == 0) {
                return 1;
            }
        }
    }
    v17 = (void *)v10->f0x78_64;
    if (v17 != NULL) {
        if ((uint8_t)sub_145272f60(((char *)(v17)) + 24, 2, 1) != 0) {
            return 1;
        }
    }
    return 0;
}
