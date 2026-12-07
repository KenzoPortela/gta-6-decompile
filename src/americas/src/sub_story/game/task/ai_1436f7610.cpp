#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f7610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/control/control_140d109b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143344f90.h"
#include "americas/src/sub_story/game/task/ai_1436f75c0.h"
#include "americas/src/sub_story/game/task/ai_1436f7eb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464c2eb0::vf50(void *a2)
{
    struct s_1436f7610_32 *v1;
    struct s_140d109b0_0 *v2;
    uint32_t v3, v7, v8, v9, v10, v13, v14, v15;
    struct s_1436f7610_33 *v4;
    struct s_1436f7610_34 *v5;
    struct s_1436f7610_35 *v6;
    void *v11;
    uint64_t v12;
    uint8_t local_48[4];
    uint8_t local_44[4];

    if ((uint8_t)sub_143344f90(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
        return 160;
    }
    v1 = (struct s_1436f7610_32 *)sub_1436f7eb0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_140d109b0_0 *)sub_144fa4a90(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_140d109b0(v2) != 0) {
                if ((uint8_t)sub_142ffc6c0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), local_44) != 0) {
                    return 160;
                }
            }
        }
    }
    this->f0x988_32 = 1;
    v3 = this->f0x984_32;
    if (v3 <= 47 && ((uint64_t)0xd00008000000 >> ((uint64_t)v3 & 0x3f)) & 1) {
        this->f0x988_32 = 160;
        return 1;
    }
    v4 = (struct s_1436f7610_33 *)sub_1436f7eb0(this->f0x58_32);
    if (v4 == NULL) {
        return 1;
    }
    v5 = (struct s_1436f7610_34 *)sub_144fa4a90(v4->f0x9c_32);
    if (v5 == NULL) {
        return 1;
    }
    v6 = (struct s_1436f7610_35 *)v5->f0x18_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = v6->f0x114_32;
    if (v7 == 0) {
        return 1;
    }
    v8 = 0;
    v9 = 0;
    v10 = v7;
    do {
        *(uint32_u *)local_48 = v8;
        for (;;) {
            v11 = (void *)sub_14047cb80(v6, v9);
            if (v11 == NULL) goto continue_b19;
            v12 = VCALL(v11, 9)(v11, v4, *(uint64_u *)a2, 0, 0);
            if ((uint8_t)v12 != 0) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 11))(v11, v4, *(uint64_u *)a2)   != 0) {
                this->f0x988_32 = 160;
                return 1;
            }
            v10 = v6->f0x114_32;
        continue_b19:
            v13 = v9 + 1;
            if (v13 >= v10) {
                if ((*(uint8_t *)local_48 & 1) == 0) {
                    this->f0x988_32 = 160;
                    return 1;
                }
                return 1;
            }
            v9 = v13;
        }
        v14 = v6->f0x114_32;
        v15 = v9 + 1;
        v8 = (v12 & 0xffffffffffffff00) | 1;
        v9 = v15;
        v10 = v14;
    } while (v9 < v10);
    return 1;
}
