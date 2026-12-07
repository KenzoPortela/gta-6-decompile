#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b895b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/animation/animation_142b896c0.h"
#include "americas/src/sub_story/game/animation/animation_142b898a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_142b895b0(struct s_142b895b0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_b8[49];
    uint8_t local_78[48];
    uint8_t local_48[32];

    if (sub_145049640(a1->f0x9c_32) == 0) {
        return;
    }
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[40] = 0;
    sub_1403dd990(local_78, &g_14a020cb0, a1, a2);
    if (((void * (*)(FD_ANYARGS))sub_145105480)(local_78, 176)   == 0) {
        return;
    }
    v1 = *(ptr_u *)&local_78[40];
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)*(uint64_u *)v1;
    }
    sub_1403dd990(local_b8, *(uint64_u *)local_78, *(uint64_u *)&local_78[24], v2);
    *(uint8_t *)&local_b8[48] = 0;
    *(ptr_u *)local_48 = local_b8;
    *(ptr_u *)&local_48[8] = (void *)sub_142b896c0;
    *(ptr_u *)&local_48[16] = (void *)sub_142b898a0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(7, local_48);
    return;
}
