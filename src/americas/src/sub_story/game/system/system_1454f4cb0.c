#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f4cb0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5090.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_1454f4cb0(void)
{
    uint64_t v1, v3, v5, v7, v8;
    uint32_t v2;
    void *v4;
    int32_t v6;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = *(uint32_u *)&g_1490c7308;
            goto L_b4;
        }
    }
    v1 = *(uint32_u *)&g_1490c7308;
    if (*(uint32_u *)(g_1490c7314 + v1 * 0x42010) == 0) {
        sub_1410c5090(); return;
    }
L_b4:
    v2 = *(uint32_u *)&g_146be82c4;
    *(uint32_u *)&g_146be82c4 = v1;
    v3 = (uint64_t)v2 * 0x42010;
    *(uint32_u *)&g_1490c7308 = v2;
    v4 = *(ptr_u *)(g_1490c7318 + v3);
    v5 = v3 + (uint64_t)g_1490c7314;
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        v7 = (int64_t)v6 * 1056;
        v8 = 0;
        do {
            *(uint64_u *)(v4 + v8) = 32;
            v8 = v8 + 1056;
        } while (v7 != v8);
    }
    *(uint32_u *)v5 = 0;
    sub_1410c5090(); return;
}
