#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14589cc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_141bae830.h"
#include "americas/src/sub_story/game/camera/camera_142ccd7e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/network/network_14589cde0.h"

uint64_t class_14634f900::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v8, v12;
    uint64_t v6, v11, v14;
    struct s_14589cc50_34 *v7;
    uint8_t v9, v10, v13;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v1)));
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 16) & 0x20) == 0) {
        return v6;
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v1)) + 2200)));
    if (v7 == NULL) {
        return v6;
    }
    v1 = (void *)sub_144fe39f0(v7->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_1451a56b0(((struct class_146628a10 *)(*(uint64_u *)(((char *)(v1)) + 120))), 516);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_141bae830(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v7);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14589cde0(((struct s_143119910_33 *)(v1)), this->f0x8_8);
    v8 = *(uint32_u *)(((char *)(v1)) + 16);
    v9 = this->f0x8_8;
    v10 = v9;
    if ((uint8_t)((v8 >> 10) & 1) == v9) {
        v11 = v8;
    } else {
        v12 = (v8 & 0xfffffbff) | ((uint32_t)v9 << 10);
        *(uint32_u *)(((char *)(v1)) + 16) = v12;
        if ((*(uint64_u *)(((char *)(v1)) + 40) | *(uint64_u *)(((char *)(v1)) + 24)) != 0) {
            ((fn_t)*(uint64_u *)(((char *)(v1)) + 48))(((char *)(v1)) + 24, 10);
            v11 = *(uint32_u *)(((char *)(v1)) + 16);
            v10 = this->f0x8_8;
        } else {
            v11 = v12;
        }
    }
    v13 = v10 & 1;
    if ((uint8_t)!((v11 >> 11) & 1) != v13) {
        *(uint32_u *)(((char *)(v1)) + 16) = ((uint32_t)v11 & 0xfffff7ff) | (((uint32_t)(uint8_t)~v10 & 1) << 11);
        v14 = *(uint64_u *)(((char *)(v1)) + 40) | *(uint64_u *)(((char *)(v1)) + 24);
        if (v14 != 0) {
            return ((fn_t)*(uint64_u *)(((char *)(v1)) + 48))(((char *)(v1)) + 24, 11, v13);
        }
        v1 = (void *)v14;
    } else {
        v1 = (void *)v11;
    }
    return (uint64_t)v1;
}
