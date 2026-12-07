#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141760d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_141760ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/audio/audio_1457bd5b0.h"
#include "americas/src/sub_story/game/audio/audio_1457bd620.h"
#include "americas/src/sub_story/game/audio/audio_1457bd6a0.h"

void sub_141760d20(void)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v7;
    void *v6;
    v256_t v8;
    struct s_141760d20_33 *v9;
    uint8_t local_84[16];
    uint8_t local_74[24];
    uint8_t local_5c[68];

    sub_1457bd6a0();
    v1 = *(uint16_u *)(*(uint64_u *)&g_1484055b0 + 12);
    if (*(uint32_u *)&g_1484055b8 >= v1) {
        if (v1 == 0) goto L_b4;
        v2 = v1;
    } else {
        sub_1457bd5b0(v1);
        v2 = v1;
    }
    do {
        v3 = sub_141760ed0();
        v4 = *(uint32_u *)&g_1484055bc;
        if (v4 == *(uint32_u *)&g_1484055b8) {
            sub_1457bd5b0((v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = *(uint32_u *)&g_1484055bc;
            v3 = (uint32_t)v3;
        } else {
            v5 = v4;
        }
        v6 = *(ptr_u *)&g_1484055c0;
        *(uint32_u *)&g_1484055bc = v5 + 1;
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = v3;
        v2 = v2 - 1;
    } while (v2 != 0);
L_b4:
    if (*(uint32_u *)&g_1484055c8 < v1) {
        sub_1457bd620(v1);
    }
    *(uint16_u *)local_84 = 259;
    *(uint8_t *)&local_84[2] = 1;
    *(uint64_u *)&local_84[3] = 0;
    *(uint8_t *)&local_84[11] = 0;
    *(uint32_u *)&local_84[12] = 257;
    *(uint8_t *)&g_1484055d8 = (uint8_t)sub_1411bc650(local_84);
    *(uint64_u *)&local_74[3] = 0x108010101ffff00;
    *(uint16_u *)&local_74[11] = 257;
    *(uint8_t *)&local_74[13] = 8;
    *(uint64_u *)&local_74[14] = 0;
    *(uint16_u *)&local_74[22] = 257;
    *(uint16_u *)local_74 = 1;
    *(uint8_t *)&local_74[2] = 7;
    v7 = sub_1411bc610(local_74);
    v8 = *(v256_t *)&g_14616d940;
    *(uint16_u *)&g_1484055da = v7;
    *(uint8_t *)&local_5c[4] = 0;
    *(uint32_u *)local_5c = 0;
    *(uint64_u *)&local_5c[37] = 0xf010102010102;
    *(uint64_u *)&local_5c[45] = 0xf010102010102;
    *(uint64_u *)&local_5c[53] = 0xf010102010102;
    *(uint32_u *)&local_5c[61] = 0x2010102;
    *(uint16_u *)&local_5c[65] = 257;
    *(uint8_t *)&local_5c[67] = 15;
    *(v256_u *)&local_5c[5] = v8;
    *(uint16_u *)&g_1484055dc = (uint16_t)sub_141819250(local_5c);
    v9 = (struct s_141760d20_33 *)sub_141adcc20("im", 0);
    *(ptr_u *)&g_1484055e0 = v9;
    *(uint8_t *)&g_1484055e8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v9->f0xcf8_16, 0x8e1eca88);
    return;
}
