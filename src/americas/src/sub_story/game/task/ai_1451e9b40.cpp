#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e9b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_141fd2f50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t class_1463595c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1451e9b40_32 *v1;
    struct s_1451e9b40_33 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (struct s_1451e9b40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451e9b40_33 *)sub_144f01400(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 0);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    if (((uint8_t)v3 & 2) != 0) {
        v5 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 1);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    if (((uint8_t)v3 & 4) != 0) {
        v6 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 2);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    if (((uint8_t)v3 & 8) != 0) {
        v7 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 3);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        v8 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 4);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        v9 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 5);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    }
    if (((uint8_t)v3 & 0x40) != 0) {
        v10 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 6);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    }
    if ((int8_t)v3 < 0) {
        v11 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 7);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    }
    if ((v3 >> 8) & 1) {
        v12 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 8);
        if ((uint8_t)v12 != 0) {
            return 1;
        }
    }
    if ((v3 >> 9) & 1) {
        v13 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 9);
        if ((uint8_t)v13 != 0) {
            return 1;
        }
    }
    if ((v3 >> 10) & 1) {
        v14 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 10);
        if ((uint8_t)v14 != 0) {
            return 1;
        }
    }
    if ((v3 >> 11) & 1) {
        v15 = sub_1451e9e00(*(uint16_u *)(v2->f0x68_64 + 248), v2->f0x354_32, 11);
        if ((uint8_t)v15 != 0) {
            return 1;
        }
    }
    return 0;
}
