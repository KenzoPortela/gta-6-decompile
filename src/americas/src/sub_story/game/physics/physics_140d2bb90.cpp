#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140d2bb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bd10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146620fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140d2bb90_32 *v1;
    uint32_t v2, v8;
    struct s_140d154f0_0 *v3;
    struct s_140d2bb90_33 *v4;
    struct s_140d2bb90_35 *v5;
    struct s_140d2bb90_34 *v6;
    bool v7;
    uint64_t v9;
    uint8_t local_45[1];
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140d2bb90_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d154f0_0 *)sub_144fa4a90(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140d2bb90_33 *)sub_144eaa5a0(v2);
    if (v4 == NULL) {
        if (this->f0x20_8 != 1) {
            v5 = NULL;
            v6 = NULL;
        } else {
            sub_140d154f0(v3, &local_3c);
            v6 = (struct s_140d2bb90_34 *)sub_140081790(local_3c);
            sub_140d154f0(v3, &local_40);
            v5 = (struct s_140d2bb90_35 *)sub_1411ffe60(local_40);
        }
    } else {
        v6 = (struct s_140d2bb90_34 *)v4->f0x28_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_140d2bb90_35 *)v6->f0x28_64;
        }
    }
    if (this->f0x21_8 == 1) {
        sub_140d154f0(v3, &local_44);
        if ((uint8_t)sub_1412eb4d0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), local_45, local_44, v1) == 0) {
            return 0;
        }
    }
    v7 = v5 == NULL;
    if (!v7) {
        if (this->f0x22_8 != 0 && (*(uint8_t *)(v5->f0x10_64 + 841) & 4) != 0) {
            if ((uint8_t)sub_14182f350(((struct s_1400b2bd0_32 *)(v6)), ((void *)(*(uint64_u *)&g_14ab56e38))) == 0) {
                return 0;
            }
        }
    }
    v8 = this->f0x1c_32;
    if (((v8 == 0) | v7) == 0) {
        return *(uint32_u *)(v5->f0x10_64 + 44) == v8;
    }
    v9 = sub_140d2bd10(v5, this->f0x18_32);
    if ((uint8_t)v9 != 0) {
        return 1;
    }
    return 0;
}
