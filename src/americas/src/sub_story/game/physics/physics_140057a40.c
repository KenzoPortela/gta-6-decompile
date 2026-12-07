#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140057a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

uint64_t sub_140057a40(uint32_t a1, int32_t a2, struct s_140057a40_2 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5;
    uint8_t local_38[32];

    if (a3 == NULL || (a3->f0x34_8 & 1) != 0) {
        if (a1 == 0) {
            v1 = a5;
            *(ptr_u *)local_38 = a3;
            *(uint64_u *)&local_38[8] = a4;
            *(uint64_u *)&local_38[16] = v1;
            *(uint64_u *)&local_38[24] = 0x3d1bc246;
            v2 = sub_145232960(local_38, 32);
        } else {
            v2 = a1;
        }
        sub_144e523e0(local_38, 1);
        sub_144ea3f00(local_38, v2);
        v3 = *(uint64_u *)local_38;
        v4 = ((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cfaa7) & 0x7fffff;
        v5 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)!((float)v4 * 1.1920929e-7f > (float)a2 * 0.01f);
    } else {
        v5 = 0;
    }
    return v5;
}
