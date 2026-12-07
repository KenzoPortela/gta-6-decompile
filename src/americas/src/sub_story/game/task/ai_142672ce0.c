#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142672ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5d4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5d520.h"
#include "americas/src/sub_story/game/task/ai_141b5d5d0.h"
#include "americas/src/sub_story/game/text/text_141c2afe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c80.h"
#include "americas/src/sub_story/game/weapons/weapons_142015060.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0480.h"
#include "americas/src/sub_story/game/frontend/frontend_145806250.h"
#include "americas/src/sub_story/game/weapons/weapons_145866a60.h"
#include "americas/src/sub_story/game/audio/audio_1458bb8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145cc3030.h"
#include "americas/src/sub_story/game/weapons/weapons_145edb9d0.h"

void sub_142672ce0(struct s_142bfe120_0 *a1, uint8_t a2)
{
    uint8_t local_68[32];
    uint8_t local_48[40];

    if (a2 != 0) {
        sub_142672dd0(a1);
        sub_142672e50(a1);
        sub_143119e00(a1);
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_142672ed0(a1, 0, 0, 0, 1, 0, 0, local_68);
    sub_145866b10(a1, 1);
    sub_145866aa0(a1);
    *(uint32_u *)&local_48[36] = 0xffffffff;
    *(uint8_t *)local_48 = 1;
    *(uint64_u *)&local_48[16] = 0;
    *(ptr_u *)&local_48[24] = a1;
    sub_141785bf0(local_48);
    sub_141785c80(a1);
    sub_145edb9d0(a1);
    sub_141b5d5d0(a1);
    sub_141b5d4b0(a1);
    sub_1457d0480(a1);
    sub_142015060(a1, 1, 0, 0);
    sub_145cc3030(a1);
    sub_1458bb8f0(a1);
    sub_141b5d520(a1); return;
}

void sub_142672dd0(void *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_58[79];

    *(uint128_t *)&local_58[32] = 0;
    *(uint64_u *)&local_58[48] = 0;
    *(uint32_u *)&local_58[57] = 0;
    *(uint16_u *)&local_58[61] = 0;
    *(uint32_u *)&local_58[64] = 0;
    *(uint8_t *)&local_58[68] = 0;
    *(uint32_u *)&local_58[69] = 0x1010101;
    *(uint16_u *)&local_58[73] = 257;
    *(uint32_u *)&local_58[75] = 0;
    *(uint8_t *)&local_58[56] = 1;
    *(uint8_t *)&local_58[58] = 1;
    *(ptr_u *)&local_58[32] = a1;
    *(uint8_t *)&local_58[63] = 0;
    *(uint32_u *)&local_58[48] = 2;
    sub_141c2afe0(local_58, 1);
    v1 = *(ptr_u *)&local_58[40];
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_58[40]);
    }
    return;
}

void sub_142672e50(void *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_58[79];

    *(uint128_t *)&local_58[32] = 0;
    *(uint64_u *)&local_58[48] = 0;
    *(uint32_u *)&local_58[57] = 0;
    *(uint16_u *)&local_58[61] = 0;
    *(uint8_t *)&local_58[63] = 1;
    *(uint64_u *)&local_58[64] = 0x1010000000000;
    *(uint32_u *)&local_58[75] = 0;
    *(uint8_t *)&local_58[56] = 1;
    *(ptr_u *)&local_58[32] = a1;
    *(uint32_u *)&local_58[48] = 2;
    *(uint8_t *)&local_58[66] = 1;
    *(uint16_u *)&local_58[72] = 256;
    *(uint8_t *)&local_58[74] = 1;
    ((void (*)(FD_ANYARGS))sub_1409aa770)(local_58, __noarg);
    v1 = *(ptr_u *)&local_58[40];
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_58[40]);
    }
    return;
}

void sub_142672ed0(struct s_142bfe120_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_38[32];

    v1 = a4 == 0 ? a2 : a2 | 0x100;
    v2 = a3 == 0 ? v1 : v1 | 0x200;
    v3 = a6 == 0 ? v2 : v2 | 0x400;
    v4 = a7 == 0 ? v3 : v3 | 0x800;
    if (a5 == 0) {
        sub_142bfe310(a1, 0, v4);
        sub_145806250(a1, (v4 >> 9) & 1, (uint8_t)((v4 >> 10) & 1), (uint8_t)((v4 >> 11) & 1)); return;
    }
    *(v256_u *)local_38 = *(v256_u *)a8;
    sub_142bfe120(a1, v4, local_38);
    return;
}
