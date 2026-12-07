#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369ebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t class_1464e8930__vf64(uint64_t a1, struct s_14369ebb0_1 *a2)
{
    uint32_t v1, v3;
    struct s_14369ebb0_32 *v2;
    struct s_14369ebb0_33 *v4;
    struct s_14369ebb0_34 *v5;
    uint64_t v6, v7, v9;
    uint8_t v8;
    uint8_t local_40[48];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14369ebb0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14369ebb0_33 *)v2->f0x10b8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v4->f0x10_8 = v4->f0x10_8 | 3;
            v3 = a2->f0x9c_32;
        }
    }
    v5 = (struct s_14369ebb0_34 *)sub_140d01e10(v3);
    if (v5 != NULL) {
        v5->f0x5d9c_32 = *(uint32_u *)&g_14abbef40;
        v3 = a2->f0x9c_32;
    }
    v6 = sub_144f3a1d0(v3);
    v7 = sub_1450e1520(v3);
    v8 = v6 == 0;
    if (((v7 == 0) | v8) != 0) {
        v9 = (v7 & 0xffffffffffffff00) | v8;
    } else {
        v9 = sub_142563980(v6 + 5136);
        if (v9 != 0) {
            *(uint64_u *)local_40 = 0x300000002;
            *(uint8_t *)&local_40[12] = 0;
            *(uint32_u *)&local_40[8] = 0;
            *(uint16_u *)&local_40[13] = 257;
            *(uint32_u *)&local_40[15] = 0;
            *(uint16_u *)&local_40[19] = 0;
            *(uint128_u *)&local_40[24] = 0;
            *(uint64_u *)&local_40[40] = 0;
            v9 = sub_140a4ab00(v7 + 16, v9 + 32, 0, local_40);
        }
    }
    return v9;
}
