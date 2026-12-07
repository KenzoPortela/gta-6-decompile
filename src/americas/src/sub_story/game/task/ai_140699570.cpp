#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140699570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_143be2530.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t class_146535450::vf21(void *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v7;
    uint8_t v5;
    void *v6;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (uint32_t)(uint16_t)a4 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a4 >> 16)) {
        v3 = 0;
    } else {
        v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v2 != 0);
    }
    if (a3 == NULL) {
        return v3;
    }
    v4 = a3->f0x30_32;
    if (!(((uint32_t)28 >> (v4 & 0x1f)) & 1)) {
        return v3;
    }
    v5 = ~(uint8_t)v3 & ((a3->f0xe8_8 & 0x20) >> 5);
    v3 = (v3 & 0xffffffffffffff00) | v5;
    if ((((uint8_t)v4 != 2) | v5) == 0) {
        v6 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
        if (*(uint8_t *)(((char *)(v6)) + 48) == 4) {
            v3 = sub_144e258f0(((struct s_1400016d0_33 *)(v6)));
            if (v3 != 0) {
                v7 = a7;
                *(ptr_u *)local_38 = local_58;
                *(ptr_u *)&local_38[8] = (void *)sub_143be2530;
                *(ptr_u *)local_58 = v6;
                *(ptr_u *)&local_58[8] = a3;
                *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                *(uint32_u *)&local_58[16] = v7;
                *(ptr_u *)&local_58[24] = a2;
                v3 = ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_38)))));
            }
        }
    }
    return v3;
}
