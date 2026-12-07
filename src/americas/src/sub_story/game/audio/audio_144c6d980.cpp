#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c6d980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302d190.h"
#include "americas/src/sub_story/game/audio/audio_144c6d830.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"

void class_146704a20::vf40(uint64_t a2, uint32_t a3)
{
    struct s_14302d190_0 *v1;
    struct s_144c6d980_32 *v2;
    struct s_14302d190_1 *v3;
    uint32_t v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_188[41];
    uint8_t local_158[281];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_14302d190_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c6d980_32 *)sub_144f661b0(v1, 1);
    v3 = (struct s_14302d190_1 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v2 == NULL) {
        v4 = 0;
    } else {
        sub_1410bf4b0(v2->f0x158_64, v2->f0x3a4_32, ((struct s_1400f8e20_33 *)(local_158)), (uint8_t)((v2->f0x138_32 & 8) >> 3));
        v4 = *(uint32_u *)&local_158[8];
        v3 = (struct s_14302d190_1 *)sub_1416a4a50(v2);
    }
    if (v3 == NULL) {
        return;
    }
    *(ptr_u *)local_158 = (void *)&g_146712648;
    *(uint32_u *)&local_158[16] = 0;
    *(uint128_u *)&local_188[12] = 0;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[28] = 0x33a1a783;
    *(uint128_u *)&local_158[24] = 0;
    *(uint32_u *)&local_158[40] = 0;
    *(uint128_u *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[96] = 0;
    *(uint32_u *)&local_158[112] = 0;
    *(uint128_u *)&local_158[120] = 0;
    *(uint32_u *)&local_158[136] = 0;
    *(uint128_u *)&local_158[144] = 0;
    *(uint32_u *)&local_158[160] = 0;
    *(uint32_u *)&local_158[184] = 0;
    *(uint128_u *)&local_158[168] = 0;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_u *)&local_158[192] = 0;
    *(uint32_u *)&local_158[232] = 0;
    *(uint128_u *)&local_158[216] = 0;
    *(uint32_u *)&local_158[8] = 0;
    *(uint128_u *)&local_158[240] = 0;
    *(uint32_u *)&local_158[256] = 0;
    *(uint32_u *)&local_158[264] = 0;
    *(uint16_u *)&local_158[268] = 0;
    *(uint64_u *)&local_158[272] = 0;
    *(uint8_t *)&local_158[280] = 0;
    *(uint64_u *)&local_188[32] = 0;
    *(uint8_t *)&local_188[40] = 0;
    sub_14546b690(local_188, v1);
    sub_145302dc0(&local_188[8], v3);
    *(uint32_u *)&local_188[32] = v4;
    sub_1458f84b0(((struct s_142f85bb0_32 *)(local_158)), ((struct s_1458f84b0_1 *)(local_188)));
    if (*(int32_u *)&local_158[256] >= 1) {
        sub_14302d190(v1, v3, ((struct s_1400016d0_33 *)(local_158)), 0);
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[8]));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_188[8]);
    }
    *(uint64_u *)&local_188[8] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_188));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_188);
    }
    return;
}
