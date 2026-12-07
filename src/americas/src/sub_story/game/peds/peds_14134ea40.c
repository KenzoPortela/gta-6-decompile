#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14134ea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int8_t sub_14134ea40(void *a1, struct s_14134ea40_1 *a2)
{
    struct s_14134ea40_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if ((uint8_t)sub_14134eac0(*(uint64_u *)(a2->f0x0_64 + 552), 1) != 0 || ((*(uint8_t *)(a1 + 8) & 0x3c) == 0 && (*(uint8_t *)(a1 + 12) & 0x40) == 0)) {
        return 0;
    }
    if ((a2->f0x64_8 & 4) == 0) {
        v1 = (struct s_14134ea40_32 *)a2->f0x0_64;
        if ((uint8_t)sub_140b7d940((void *)v1 + 400) != 0) {
            v2 = sub_14111f3b0(v1->f0x190_32, v1->f0x194_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    v3 = a2->f0x18_32;
    if (v3 == 7 || v3 == 4) {
        return (a2->f0x64_8 & 4) == 0;
    }
    return 0;
}

int32_t sub_14134eac0(struct s_14134eac0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v10, v11, v13;
    struct s_14134eac0_32 *v4;
    uint8_t v5, v8;
    struct s_14134eac0_33 *v6;
    uint16_t v7;
    bool v9;
    void *v12;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = sub_1453d8230(v1);
        v3 = (uint32_t)v2;
        v4 = (struct s_14134eac0_32 *)sub_144dd7540(v1);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = (v4->f0x10_8 & 0x20) >> 5;
        }
        v6 = (struct s_14134eac0_33 *)sub_144e23bb0(v1);
        if (v6 != NULL) {
            v7 = v6->f0x10_32;
            if ((v7 >> 12) & 1) {
                v8 = ((uint8_t)v2 & a2) ^ 1;
            } else {
                v8 = 0;
            }
            v9 = ((uint8_t)v7 & 1) == 0;
            v10 = sub_144dd11b0(v1);
            if ((((uint8_t)v10 ^ 1) | v9) != 0) {
                v11 = (uint32_t)v10;
            } else {
                v11 = (v3 & 0xffffffffffffff00) | (((uint8_t)v2 & a2) ^ 1);
            }
        } else {
            v11 = (uint32_t)sub_144dd11b0(v1);
            v8 = 0;
        }
        if ((uint8_t)sub_144da28f0(v1) != 0) {
            v12 = (void *)sub_140c24aa0(a1);
            if (v12 != NULL) {
                v13 = VCALL(v12, 32)(v12);
                if ((v5 | v8) != 0) {
                    return (v11 & 0xffffffffffffff00) | 1;
                }
                return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (uint8_t)v13);
            }
        }
        v13 = 0;
        if ((v5 | v8) != 0) {
            return (v11 & 0xffffffffffffff00) | 1;
        }
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (uint8_t)v13);
    }
    return 0;
}
