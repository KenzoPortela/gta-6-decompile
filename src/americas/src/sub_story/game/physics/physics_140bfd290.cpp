#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfd290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146621010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140bfd290_32 *v1;
    uint32_t v2;
    struct s_140d154f0_0 *v3;
    struct s_140bfd290_33 *v4;
    struct s_140bfd290_35 *v5;
    struct s_140bfd290_34 *v6;
    uint64_t v7;
    uint8_t local_3d[1];
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_140bfd290_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d154f0_0 *)sub_144fa4a90(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_140bfd290_33 *)sub_144eaa5a0(v2);
    if (v4 == NULL) {
        if (this->f0x18_8 != 1) {
            v5 = NULL;
            v6 = NULL;
        } else {
            sub_140d154f0(v3, &local_34);
            v6 = (struct s_140bfd290_34 *)sub_140081790(local_34);
            sub_140d154f0(v3, &local_38);
            v5 = (struct s_140bfd290_35 *)sub_1411ffe60(local_38);
        }
    } else {
        v6 = (struct s_140bfd290_34 *)v4->f0x28_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_140bfd290_35 *)v6->f0x28_64;
        }
    }
    if (this->f0x19_8 == 1) {
        sub_140d154f0(v3, &local_3c);
        if ((uint8_t)sub_1412eb4d0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), local_3d, local_3c, v1) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (this->f0x1a_8 != 0 && (*(uint8_t *)(v5->f0x10_64 + 841) & 4) != 0) {
            if ((uint8_t)sub_14182f350(((struct s_1400b2bd0_32 *)(v6)), ((void *)(*(uint64_u *)&g_14ab56e38))) == 0) {
                return 0;
            }
        }
    }
    v7 = this->sub_140bfd3e0(v5);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}

int8_t class_146621010::sub_140bfd3e0(struct s_140bfd290_35 *a2)
{
    struct s_140bfd3e0_32 *v1;
    uint32_t v2, v6;
    uint16_t v3;
    void *v4;
    uint64_t v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140bfd3e0_32 *)a2->f0x10_64;
    if ((~v1->f0x348_32 & this->f0x1c_32) != 0) {
        return 0;
    }
    if ((~v1->f0x34c_32 & this->f0x20_32) != 0 || (~v1->f0x350_32 & this->f0x24_32) != 0 || (~v1->f0x354_32 & this->f0x28_32) != 0 || (~v1->f0x358_32 & this->f0x2c_32) != 0 || (~v1->f0x35c_32 & this->f0x30_32) != 0 || (~v1->f0x360_32 & this->f0x34_32) != 0 || (~v1->f0x364_32 & this->f0x38_32) != 0) {
        return 0;
    }
    v2 = ~v1->f0x368_32 & this->f0x3c_32;
    if (v2 != 0) {
        return 0;
    }
    v3 = this->f0x48_16;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 1;
    }
    v4 = (void *)this->f0x40_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
        if (v6 != 0 && a2->f0x20_32 == v6) {
            return 1;
        }
        v5 = v5 + 1;
    } while (v3 != v5);
    return 0;
}
