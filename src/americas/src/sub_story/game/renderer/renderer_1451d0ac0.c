#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0ac0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/physics/physics_144fff520.h"

void sub_1451d0ac0(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1451d0ac0_32 *v1;
    uint8_t v2, v4, v5;
    uint32_t v3, v6;
    uint8_t local_58[36];
    uint8_t local_30[32];

    v1 = (struct s_1451d0ac0_32 *)a8;
    if ((*(uint8_t *)(v1->f0x0_64 + 136) & 2) == 0) {
        v2 = 0;
    } else {
        v2 = (v1->f0xa2_8 & 0x40) >> 6;
    }
    if (v2 != 0) {
        v3 = a9;
        v4 = a6;
        v5 = a7;
        v6 = a5;
        *(uint64_u *)local_58 = a4;
        *(uint32_u *)&local_58[8] = 64;
        *(ptr_u *)&local_58[16] = v1;
        *(uint32_u *)&local_58[24] = a2;
        *(uint32_u *)&local_58[28] = v3;
        *(uint32_u *)&local_58[32] = v6;
        *(ptr_u *)local_30 = local_58;
        *(ptr_u *)&local_30[8] = (void *)sub_144fff520;
        *(ptr_u *)&local_30[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_140311b30(a1, a2, a3, v4, v5, local_30);
    }
    return;
}
