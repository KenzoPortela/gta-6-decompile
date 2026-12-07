#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210ec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_144720760.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_14666e750::vf29()
{
    struct s_14210ec40_32 *v1, *v6;
    uint8_t v2, v3;
    struct s_14210ec40_33 *v4;
    uint16_t v5;
    uint32_t v7;
    uint64_t v8, v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14210ec40_32 *)this->f0x10_64;
    v2 = this->f0x185_8;
    v3 = v2;
    v4 = (struct s_14210ec40_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if (((((v4->f0x898_64 != 0) & ((uint8_t)v5 >> 5)) | v2) & 1) == 0) {
            if ((v5 >> 11) & 1) {
                v6 = (struct s_14210ec40_32 *)v4->f0x8e8_64;
            } else {
                v6 = NULL;
            }
            v3 = (uint8_t)sub_144720760(((struct s_1400016d0_33 *)(v6 == NULL ? (uint64_t)v1 : (uint64_t)v6)));
        }
    }
    if (v3 != 0) {
        v7 = this->f0x178_32;
        if (v7 != 0) {
            v8 = v7;
        } else {
            v8 = *(uint32_u *)&g_14abbef40;
            this->f0x178_32 = v8;
        }
    } else {
        v8 = 0;
        this->f0x178_32 = v8;
    }
    if (this->f0x185_8 == 0) {
        if (this->f0x186_8 == 0) {
            if ((uint32_t)v8 == 0) goto L_b7;
            v9 = sub_144dc06c0(v8);
            if ((uint32_t)v9 <= *(uint32_u *)&g_149e4409c) goto L_b7;
        }
        if ((uint8_t)sub_140b2ede0(v1, 0, 1) != 0) {
            sub_142f40740(v1);
            this->f0x185_8 = 1;
        }
    }
L_b7:
    this->f0x186_8 = 0;
    sub_144ecf9b0();
    return 0;
}
