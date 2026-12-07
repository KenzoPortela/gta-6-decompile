#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed120.h"
#include "americas/src/sub_story/game/system/system_1409d8e70.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/peds/peds_141474e00.h"
#include "americas/src/sub_story/game/peds/peds_1414b29a0.h"
#include "americas/src/sub_story/game/physics/physics_141e10090.h"
#include "americas/src/sub_story/game/system/system_141f8ae00.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/script/script_14258b000.h"
#include "americas/src/sub_story/game/script/script_14258b010.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/system/system_1454f5080.h"

uint64_t sub_141c82b20(uint64_t a1)
{
    uint64_t v1, v5, v10;
    uint8_t v2, v3, v7, v8;
    struct class_14619b600 *v4;
    uint16_t v6;
    struct class_14619b600 *v9;

    v1 = sub_1422161f0(sub_14258b000);
    *(uint8_t *)&g_14ab731e0 = 1;
    if ((uint32_t)((int8_t (*)(FD_ANYARGS))sub_1409daac0)(0)   == 1) {
        sub_1414b29a0(((void * (*)(FD_ANYARGS))sub_144d9eda0)(0), (uint16_t)a1);
        if ((uint16_t)a1 != 0xffff) {
            sub_141f8ae00((uint16_t)a1);
            v2 = 0;
            do {
                sub_1422159f0();
                sub_141474e00();
                sub_1409d8ec0();
                v3 = (uint8_t)sub_1454f5080();
                if ((v3 & v2) != 1) {
                    v2 = v2 | v3;
                } else {
                    v4 = *(ptr_u *)&g_147bdfaa0;
                    v4->vt->vf2(v4);
                    v2 = 1;
                }
                v5 = sub_14258b010();
                Sleep((uint32_t)v5);
            } while ((uint16_t)sub_141f8ae00((uint16_t)a1) != 0);
            v6 = a1;
            goto L_b14;
        }
    }
    sub_141e10090(0xffff);
    sub_1406ed120();
    v7 = 0;
    do {
        sub_1422159f0();
        sub_141474e00();
        sub_1409d8ec0();
        v8 = (uint8_t)sub_1454f5080();
        if ((v8 & v7) != 1) {
            v7 = v7 | v8;
        } else {
            v9 = *(ptr_u *)&g_147bdfaa0;
            v9->vt->vf2(v9);
            v7 = 1;
        }
        v10 = sub_14258b010();
        Sleep((uint32_t)v10);
    } while ((uint32_t)sub_1406ed120() != 0);
    v6 = 0xffff;
L_b14:
    sub_141e10090(v6);
    *(uint8_t *)&g_14ab731e0 = 0;
    return sub_1422161f0(v1);
}
