#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void *sub_140217870(struct s_140217870_0 *a1, struct s_140217870_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140217870_32 *v1;
    uint32_t v2, v7, v9, v12, v14, v18, v21, v23;
    struct s_140217870_33 *v3;
    uint64_t v4, v8, v13, v16, v17, v19, v20;
    struct s_140217870_34 *v5;
    struct s_144ed5c80_0 *v6;
    int32_t v10;
    struct s_140217870_35 *v11;
    void *v15, *v22;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_140217870_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x9c_32;
    local_48 = (uint64_t)v1;
    v3 = (struct s_140217870_33 *)sub_144eb3780(v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x8_64;
    v5 = (struct s_140217870_34 *)sub_144ed5c10(v4);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_144ed5c80_0 *)sub_144db62a0(v4);
    if (v6 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_14092e5c0(v4, a3) != 0) {
        v7 = a3;
    } else {
        v7 = (uint32_t)sub_140217690(v2, a2);
    }
    if ((uint8_t)sub_14092e5c0(v4, v7) == 0) {
        return NULL;
    }
    local_58 = (uint64_t)a1;
    v8 = sub_144ed5c80(v6, v7);
    if ((uint32_t)v8 == -1) {
        return NULL;
    }
    v9 = v8;
    v10 = (uint32_t)sub_140217af0(v4, (uint32_t)v8);
    local_4c = v10;
    if (v10 == 0) {
        v11 = (struct s_140217870_35 *)sub_14096f800(a1, v7);
        if (v11 != NULL) {
            return (void *)v11->f0x28_64;
        }
    }
    if ((uint8_t)sub_1451edeb0(v4, a4) != 0) {
        v12 = a4;
    } else {
        v12 = (uint32_t)sub_1450e1ce0(v2, a2, 0, 1, 1);
    }
    if ((uint8_t)sub_1451edeb0(v4, v12) == 0) {
        v11 = (struct s_140217870_35 *)sub_14096f800(a1, v7);
        if (v11 != NULL) {
            return (void *)v11->f0x28_64;
        }
    } else {
        v13 = sub_1451ede30(v6, v12);
        if ((uint32_t)v13 == -1) {
            return NULL;
        }
        v14 = v1->f0x564_32;
        if ((v14 >> 23) & 1) {
            v15 = (void *)sub_1450e1790(a1, v7);
            if (v15 == NULL) {
                v13 = (uint32_t)v13;
            } else if ((uint32_t)sub_1402176e0(v15, v12) - 1 > 1) {
                v13 = (uint32_t)v13;
            } else if (((v14 & v1->f0x560_32) >> 24) & 1) {
                v16 = sub_1450e1670(a1, v12, 13);
                v9 = (uint32_t)sub_144ed5c80(v6, (uint32_t)v16);
                v13 = (uint32_t)v13;
            } else {
                v17 = sub_1450e1760(v15, 0, 0xffffffff);
                v13 = ((int32_t (*)(FD_ANYARGS))sub_1451ede30)(v6, (uint32_t)v17, 255);
            }
        }
        if (v10 < 1) {
            return NULL;
        }
        v18 = v5->f0x3c_32;
        v19 = v5->f0x40_64;
        v20 = sub_145305190(v5->f0x2c_32, v5->f0x30_64, (uint32_t)v13);
        v21 = 0;
        do {
            if (sub_14078cb40(v18, v19, v9, v21) == v20) {
                v22 = (void *)sub_140217ad0(v18, v19, v9, v21);
                if (v22 != NULL) {
                    return v22;
                }
            }
            v23 = v21 + 1;
            v21 = v23;
        } while ((uint32_t)v10 != v21);
    }
    return NULL;
}

uint64_t sub_140217ad0(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_140217ad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140217ad0_32 *)sub_14078cb60((uint32_t)a1, a2, (uint32_t)a3, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}
