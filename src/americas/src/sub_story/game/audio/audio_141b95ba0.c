#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b95ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

void *sub_141b95ba0(struct s_141b95ba0_0 *a1)
{
    uint64_t v1, v5, v6, v9;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint32_t v4, v7, v8, v10, v11;
    void *v12;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48[20];

    if ((uint32_t)sub_144e66270(a1->f0x8_32) == 0) {
        return NULL;
    }
    v1 = a1->f0x8_32;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_145412a40(local_48, v1 | 0xffffffff00000000);
    v2 = *(ptr_u *)local_48;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (uint32_t)sub_145352f90(v2);
    if (v3 < 1) {
        v4 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = (uint32_t)(v3 - 1);
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(v2, v7);
            if (v8 < 0xf48be66a) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0xf48be66a) {
                    sub_1451e3fc0(&local_5c, v2, v7);
                    v4 = local_5c;
                    goto L_b11;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        v4 = 0xffffffff;
    }
L_b11:
    v9 = *(uint32_u *)&g_149e2d230;
    *(uint32_u *)local_70 = v4;
    *(uint32_u *)&local_70[4] = 0xffffffff;
    sub_145213ee0(local_70, local_68);
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v9 | 0xffffffff00000000;
        sub_145213ee0(local_68, &local_50);
        v10 = local_50;
        sub_145213ee0(local_70, &local_58);
        if (v10 != local_58) {
            v11 = *(uint32_u *)local_70;
            v12 = (void *)sub_144dd3550(sub_144ddb100(0), v11, 224);
            return v12;
        }
    }
    return NULL;
}
