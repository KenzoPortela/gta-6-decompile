#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143795420.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_143795360.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t class_14650ce50::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v6, v8;
    struct s_143795420_33 *v2;
    uint8_t v3, v7, v11, v12;
    int32_t v4, v5, v9, v10;
    uint32_t local_24;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_143795420_33 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        v3 = 2;
    } else {
        v4 = this->f0x10_32;
        v5 = v2->f0xcc84_32;
        v6 = v4 > 0 ? (uint32_t)(v5 >= v4) : (uint32_t)(v5 > 0);
        if ((int32_t)this->f0x14_32 < 1) {
            v7 = v6;
            return 2 - v7;
        }
        sub_140019da0(v2->f0xcc00_32, &local_24);
        v8 = *(uint32_u *)sub_140081740(v2, local_24);
        v2 = (struct s_143795420_33 *)sub_1452fb8a0(v8, 0);
        if (v2 == NULL) {
            v7 = v6;
        } else {
            v9 = v2->f0xb268_32;
            v10 = this->f0x14_32;
            if (this->f0x18_8 != 1) {
                v11 = v9 >= v10;
                v2 = (struct s_143795420_33 *)(((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | v11);
                v7 = (uint8_t)v6 & v11;
            } else {
                v12 = v9 >= v10;
                v2 = (struct s_143795420_33 *)(((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | v12);
                v7 = (uint8_t)v6 | v12;
            }
        }
        v3 = 2 - v7;
    }
    return v3;
}
