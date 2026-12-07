#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145892c70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/task/ai_145892f30.h"

uint64_t sub_145892c70(void)
{
    uint32_t v1, v5, v6, v9, v12;
    struct s_145892c70_32 *v2;
    uint64_t v3;
    uint8_t v4;
    struct class_1465f72c0 *v7;
    int64_t v8, v11, v14;
    struct class_1465f6fc0 *v10;
    struct class_1465f6fc0 *v13;

    v1 = (int16_t)sub_144de75c0(*(uint16_u *)&g_14aa36924, 0);
    v2 = (struct s_145892c70_32 *)((void * (*)(FD_ANYARGS))sub_144dccaf0)(v1, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0x7d0_32 == 0) {
        return (uint64_t)v2;
    }
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = v3 * 3;
        v6 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        v7 = (struct class_1465f72c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1536, 32);
        if (v7 == NULL) {
            v8 = v5;
            v7 = NULL;
        } else {
            ((struct class_1465f72c0 *)(v7))->ctor();
            v8 = v5;
        }
        sub_14196b920(((struct s_14007ee40_0 *)(v2)), v8, ((struct class_1465fa390 *)(v7)), v6);
        sub_1452715f0(v2->f0x7d4_32, (uint8_t)v5, 605, 0);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v5, 600, 0.666f);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v5, 603, 0.5f);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v5, 601, 1.0f);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v5, 602, 0.0f);
        v9 = v5 + 1;
        v10 = (struct class_1465f6fc0 *)sub_144f97130(864);
        if (v10 == NULL) {
            v11 = v9;
            v10 = NULL;
        } else {
            ((struct class_1465f6fc0 *)(v10))->ctor();
            v11 = v9;
        }
        sub_14196b920(((struct s_14007ee40_0 *)(v2)), v11, ((struct class_1465fa390 *)(v10)), v6);
        sub_1452715f0(v2->f0x7d4_32, (uint8_t)v9, 108, 0);
        sub_1452715f0(v2->f0x7d4_32, (uint8_t)v9, 106, 0);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v9, 100, 2000.0f);
        v12 = v5 + 2;
        v13 = (struct class_1465f6fc0 *)sub_144f97130(864);
        if (v13 == NULL) {
            v14 = v12;
            v13 = NULL;
        } else {
            ((struct class_1465f6fc0 *)(v13))->ctor();
            v14 = v12;
        }
        sub_14196b920(((struct s_14007ee40_0 *)(v2)), v14, ((struct class_1465fa390 *)(v13)), v6);
        sub_1452715f0(v2->f0x7d4_32, (uint8_t)v12, 108, 0);
        sub_1452715f0(v2->f0x7d4_32, (uint8_t)v12, 106, 10);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v12, 100, 5000.0f);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v12, 104, 2000.0f);
        sub_145271620(v2->f0x7d4_32, (uint8_t)v12, 105, 0.0f);
        v3 = v4;
        if (v2->f0x7d0_32 > v4) {
            v4 = v3 + 1;
        } else {
            v2 = (struct s_145892c70_32 *)v3;
            break;
        }
    }
    return (uint64_t)v2;
}
