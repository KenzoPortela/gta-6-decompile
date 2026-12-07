#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/system/system_14032a4b0.h"
#include "americas/src/sub_story/game/system/system_14032a4e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/audio/audio_1451e7310.h"

int32_t sub_1451e71e0(struct s_1451e71e0_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9;
    uint64_t v2, v7, v12, v13;
    struct s_1451e71e0_32 *v3;
    struct s_1451e71e0_33 *v4;
    struct s_1451e71e0_34 *v10;
    struct s_1451e71e0_35 *v11;
    uint32_t local_2c;

    v1 = a1->f0x28_32;
    if (v1 != -2) {
        if (v1 != -1) {
            v2 = v1;
        } else {
            v2 = a1->f0x10_32;
        }
    } else {
        v3 = (struct s_1451e71e0_32 *)a1->f0x48_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1451e71e0_33 *)v3->f0x18_64;
        if (v4 == NULL) {
            return 0;
        }
        if (a1->f0x41_8 == 1) {
            v5 = a1->f0x10_32;
            v2 = a1->f0x44_32;
        } else {
            v6 = a1->f0x1c_32;
            sub_144fde940(&local_2c);
            if ((uint8_t)sub_1451e7310(v6, local_2c) == 0) {
                v7 = sub_14032a160(a1->f0xc8_32);
                v2 = sub_14032a110(v4, (uint32_t)v7, 0);
                v8 = a1->f0x10_32;
                if ((uint32_t)v2 != v8) {
                    v5 = v8;
                    goto L_b8;
                }
                v5 = v8;
            } else {
                v5 = a1->f0x10_32;
            }
            if (a1->f0x2c_8 == 1) {
                v2 = sub_14032a4b0(a1);
            } else {
                v2 = v5;
            }
        }
    L_b8:
        if (v5 >= v4->f0x74_32) {
            return v2;
        }
        if (a1->f0x10_32 == (uint32_t)v2) {
            return v2;
        }
        v9 = a1->f0xc8_32;
        if (sub_144fdec40(a1->f0xc0_64, v9) == 0) {
            v10 = (struct s_1451e71e0_34 *)sub_14012d970(v9);
            if (v10 == NULL) {
                return (uint64_t)(uint32_t)v2;
            }
            v11 = (struct s_1451e71e0_35 *)v10->f0x38_64;
            if (v11 == NULL || v11->f0xf0_32 != 6) {
                return (uint64_t)(uint32_t)v2;
            }
        }
        v12 = sub_14032a4b0(a1);
        v13 = sub_14012f730(v4, (uint32_t)v12);
        if ((int32_t)v13 < 0) {
            v2 = (uint32_t)v2;
        } else {
            v2 = (uint8_t)sub_14032a4e0((uint32_t)v13, (uint32_t)v12, (uint32_t)v2) != 0 ? (uint32_t)v13 : (uint32_t)v2;
        }
    }
    return v2;
}
