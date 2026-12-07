#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_140f32870.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_144fc1250.h"

void sub_1454d6ae0(void)
{
    struct s_1454d6ae0_32 *v1;
    uint16_t v2, v4, v12;
    void *v3, *v7;
    uint32_t v5, v6, v8;
    uint64_t v9, v10, v11;

    sub_140f32870();
    *(uint32_u *)&g_1497dfe30 = 0;
    *(uint32_u *)&g_1497dfe3c = 0;
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x14198_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x14188_64;
    v4 = v2;
    do {
        v5 = *(uint32_u *)&g_1497dfe3c;
        if (v5 == *(uint32_u *)&g_1497dfe38) {
            v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v8 = *(uint32_u *)&g_1497dfe3c;
            if (v8 != 0) {
                memcpy(v7, *(uint64_u *)&g_1497dfe40, (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_1497dfe40;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_1497dfe40 = v7;
            *(uint32_u *)&g_1497dfe38 = v6;
            v10 = *(uint32_u *)&g_1497dfe3c;
        } else {
            v10 = v5;
            v7 = *(ptr_u *)&g_1497dfe40;
        }
        *(uint32_u *)&g_1497dfe3c = v10 + 1;
        v11 = ((uint32_t)((uint64_t)v4 * 9) << 4) + (uint64_t)v3;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v10 << 3)) = v11;
        v12 = *(uint16_u *)(v11 + 78);
        v4 = v12;
    } while (v4 != 0);
    return;
}
