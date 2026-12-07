#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3220.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e15a0.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"

void sub_1456c3220(void)
{
    struct s_1413e15a0_1 *v1;
    uint16_t v2;
    uint64_t v3, v5, v6, v8;
    void *v4, *v9;
    uint32_t v7, v10;
    uint8_t local_48[12];

    v1 = (struct s_1413e15a0_1 *)sub_14049b7f0();
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    sub_1413e15a0(local_48, v1);
    v2 = *(uint16_u *)&local_48[8];
    *(uint16_u *)&g_14ab4e6d8 = 0;
    if (v2 == 0) {
        if (*(uint16_u *)&local_48[10] != 0) {
            v3 = *(uint64_u *)local_48;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = *(ptr_u *)local_48;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)sub_140682040(&g_14ab468c0, *(uint32_u *)(v4 + (v5 << 2)));
        if (v7 != -1) {
            if ((uint16_t)v6 == *(uint16_u *)&g_14ab4e6da) {
                v8 = (uint16_t)v6;
                sub_1411a1610(&g_14ab4e6d0, v8 + 16, v8);
                v6 = *(uint16_u *)&g_14ab4e6d8;
            }
            v9 = *(ptr_u *)&g_14ab4e6d0;
            v10 = v6 + 1;
            *(uint16_u *)&g_14ab4e6d8 = v10;
            *(uint32_u *)(v9 + ((uint64_t)(uint16_t)v6 << 2)) = v7;
            v6 = v10;
        }
        v5 = v5 + 1;
        if (v2 == v5) break;
    }
    if (*(uint16_u *)&local_48[10] != 0) {
        v3 = *(uint64_u *)local_48;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
