#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fa30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb10.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"

void sub_145b7fa30(struct class_146673230 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_1ea[1];
    uint8_t local_1e9[1];
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_145b7fb10(a1->f0x10_64) != 0) {
        sub_145ce0900((void *)a1 + 528, 0xffffffff);
    }
    if (a1->f0x340_32 == 0) {
        sub_1407d1e30(local_1e8);
        *(uint32_u *)&local_c8[16] = *(uint32_u *)&g_149e44ce0;
        sub_145b7fb60(a1, local_1e8, local_1e9, local_1ea);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v1 = *(uint64_u *)&local_1e8[216];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    } else {
        sub_145b7fb60(a1, (void *)a1 + 528, local_1e9, local_1ea);
    }
    v2 = a1->f0x178_32;
    if (((uint8_t)v2 & 0x20) == 0) {
        a1->f0x178_32 = v2 | 0x20;
    }
    a1->f0x780_32 = *(uint32_u *)&g_14abbef44;
    return;
}
