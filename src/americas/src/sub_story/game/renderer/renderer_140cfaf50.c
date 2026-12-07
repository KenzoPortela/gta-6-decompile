#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140cfaf50(void)
{
    struct s_140cfaf50_35 *v1;
    void *v2, *v4, *v6;
    struct s_140cfaf50_36 *v3;
    struct s_140cfaf50_37 *v5;
    struct s_140cfaf50_38 *v7;
    uint8_t local_16[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)sub_144dbcd50() == 0) {
        return;
    }
    if (!(1.0f > as_f32((uint32_t)sub_1455af5b0()))) {
        return;
    }
    v2 = *(ptr_u *)&g_147b9a670;
    v3 = *(ptr_u *)(v2 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v2 + 8);
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v1, 0, v3, local_16, 259);
        }
    }
    v4 = *(ptr_u *)&g_147b9a680;
    v5 = *(ptr_u *)(v4 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v4 + 8);
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v1, 0, v5, local_16, 259);
        }
    }
    v6 = *(ptr_u *)&g_1476b4810;
    v7 = *(ptr_u *)(v6 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v6 + 8);
    if (v7 != NULL) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v1, 0, v7, local_16, 259);
        }
    }
    return;
}
