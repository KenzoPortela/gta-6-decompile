#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142363a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

void *sub_142363a00(void *a1, uint32_t a2, void *a3, struct s_1424a6520_1 *a4)
{
    v256_t v1;
    void *v2, *v4;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_1a8[84];
    uint8_t local_154[40];
    uint8_t local_124[168];
    uint8_t local_78[56];

    if ((~a2 & 0x3fffff) == 0) {
        return NULL;
    }
    *(uint8_t *)&local_1a8[9] = 0;
    *(uint32_u *)&local_1a8[12] = 0x3fffff;
    sub_1451e87f0(local_154);
    sub_14055fef0(local_124);
    *(uint64_u *)&local_124[28] = 0x1000000000;
    *(uint32_u *)&local_124[36] = 0;
    *(uint64_u *)&local_124[116] = 0;
    *(uint32_u *)&local_124[128] = 0;
    *(uint32_u *)&local_124[136] = 0x1ffff;
    *(uint64_u *)&local_124[140] = 0;
    *(uint64_u *)&local_124[156] = 0;
    *(uint32_u *)&local_124[164] = 0x1ffff;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[44] = 0x1ffff;
    *(uint32_u *)&local_78[52] = 0x1ffff;
    sub_14087f790(local_1a8);
    *(uint16_u *)local_1a8 = 1;
    *(uint8_t *)&local_1a8[8] = 1;
    v1 = *(v256_u *)(a3 + 32);
    *(v256_u *)&local_1a8[16] = *(v256_u *)a3;
    *(v256_u *)&local_1a8[48] = v1;
    *(uint8_t *)&local_1a8[9] = *(uint8_t *)a1;
    *(uint32_u *)&local_1a8[80] = 0;
    *(uint32_u *)&local_154[36] = 0xffffffff;
    *(uint8_t *)&local_154[12] = 1;
    if ((*(uint8_t *)(sub_144e929d0(a2) + 132) & 8) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_1424a6520(a2, a4, local_1a8);
    }
    v3 = *(ptr_u *)local_78;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, local_78);
    }
    *(uint64_u *)local_78 = 0;
    v4 = *(ptr_u *)&local_124[140];
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    return v2;
}
