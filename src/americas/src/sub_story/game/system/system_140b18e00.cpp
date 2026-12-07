#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b18e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/system/system_140674b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/system/system_143e81630.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"

void sub_140b18e00(void)
{
    ((struct class_14655cec0 *)(*(uint64_u *)&g_14a02dfb8))->sub_140b18e10(); return;
}

void class_14655cec0::sub_140b18e10()
{
    uint8_t v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;
    struct class_146546bd0 *v12;

    if (this->f0x7cc_8 != 1) {
        return;
    }
    v1 = *(uint8_t *)&g_146c69946;
    *(uint8_t *)&g_146c69946 = 0;
    sub_143e81630();
    sub_140674b20(this);
    *(uint8_t *)&g_146c69946 = v1;
    v2 = *(uint16_u *)&g_1499759ee;
    if ((int32_t)(*(uint16_u *)&g_1499759ea - (uint32_t)*(uint16_u *)&g_1499759e8 + v2) % v2 != 0) {
        v3 = *(uint16_u *)&g_1499759e8;
        if (v3 != *(uint16_u *)&g_1499759ec) {
            v4 = v3;
            v5 = v2;
            do {
                v6 = *(uint64_u *)&g_1499759d8 + (uint64_t)(uint16_t)v4 * 168;
                ((fn_t)*(uint64_u *)(v6 + 144))((v6 + 15) & 0xfffffffffffffff0, v4, v5);
                v5 = *(uint16_u *)&g_1499759ee;
                v7 = *(uint16_u *)&g_1499759e8;
                for (;;) {
                    v8 = v7;
                    v4 = (v8 + 1) % v5;
                    v9 = atomic_cas16((uint64_t)&g_1499759e8, v7, (uint16_t)v4);
                    v10 = v7 == v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if (v7 != v11) {
                        v7 = v11;
                    } else {
                        break;
                    }
                }
            } while (*(uint16_u *)&g_1499759ec != (uint16_t)v4);
        }
    }
    this->f0x7cc_8 = 0;
    sub_145098920();
    v12 = ((struct class_146546bd0 *)(*(ptr_u *)&g_1498f6a00));
    sub_1402b5780(((struct class_146186550 *)(v12)), v12->f0x828_32, 0); return;
}
