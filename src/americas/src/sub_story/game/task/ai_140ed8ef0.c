#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed8ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/control/control_1409eb450.h"

int32_t sub_140ed8ef0(struct class_14651a0e0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v6, v8;
    struct s_140578dd0_0 *v2;
    struct s_140ed8ef0_32 *v3;
    uint64_t v7;
    struct s_140ed8ef0_33 *v9;

    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14a02ceb0;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_140578dd0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = sub_140ed8f90(v2);
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 == 0) {
        return v8;
    }
    if ((uint8_t)sub_1405c7190(v2) == 0) {
        v9 = (struct s_140ed8ef0_33 *)sub_1409eb630(a1);
        if (v9 != NULL) {
            if ((uint8_t)sub_1405c70d0(v9->f0x20_64, v9->f0x68_32) != 0) {
                return v8;
            }
        }
        v8 = 0;
    }
    return v8;
}

int8_t sub_140ed8f90(struct s_140578dd0_0 *a1)
{
    bool v1;

    v1 = sub_140578dd0(a1) != 0;
    return v1;
}
