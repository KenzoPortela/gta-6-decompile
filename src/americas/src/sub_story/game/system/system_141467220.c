#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141467220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/system/system_141467400.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_141467220(struct s_141467220_0 *a1, struct s_141467220_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v6;
    uint32_t v2, v12, v13, v15;
    uint64_t v3, v11, v14, v16;
    int8_t v4;
    bool v5, v7, v8;
    struct s_141467220_32 *v9;
    struct s_141467220_33 *v10;

    v1 = a5;
    v2 = a1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (v3 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v3 + 17) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141467400(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(a2->f0x9c_32, 42) != 0) {
        return 0;
    }
    v4 = *(uint8_t *)(v3 + 64);
    v5 = v4 == 0;
    v6 = (uint32_t)v4 != a3;
    v7 = v5 != a3;
    if ((v6 & v7) != 0) {
        return 0;
    }
    v8 = (uint32_t)v4 == a3;
    v9 = (struct s_141467220_32 *)sub_1410eabc0(v2, (uint32_t)v4, 0, 0);
    v10 = (struct s_141467220_33 *)sub_1410eabc0(a1->f0x9c_32, v5, 0, 0);
    if ((((uint8_t)a4 ^ 1) | v8) == 0) {
        v11 = sub_144ef6280(a2->f0x9c_32);
        if (v11 != 0 && ((*(uint8_t *)(v11 + 126) & 1) != 0 || (*(uint8_t *)(v11 + 266) & 1) != 0)) {
            return 0;
        }
        v12 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (v9 == NULL) {
            return v12;
        }
        v13 = v9->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v13) != 0) {
            return v12;
        }
        v14 = sub_144ef6280(v13);
        if (v14 != 0 && ((*(uint8_t *)(v14 + 126) & 1) != 0 || (*(uint8_t *)(v14 + 266) & 1) != 0)) {
            return v12;
        }
        if (!v7 && (void *)v9 == a2) {
            if ((void *)v9 == v10) {
                return v12;
            }
        }
    }
    if (((v1 ^ 1) | v6 | (v10 == NULL)) != 0) {
        return 0;
    }
    v15 = v10->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v15) != 0) {
        return 0;
    }
    v16 = sub_144ef6280(v15);
    if (v16 == 0 || ((*(uint8_t *)(v16 + 126) & 1) == 0 && (*(uint8_t *)(v16 + 266) & 1) == 0)) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_1452e3590(a2, v10) != 0) {
                return 0;
            }
        }
        return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
