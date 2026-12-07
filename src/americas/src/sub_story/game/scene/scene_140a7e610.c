#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7e610.h"
#include "americas/src/sub_story/game/system/system_14034c4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"

int8_t sub_140a7e610(void)
{
    sub_140a7e620();
    return 1;
}

void sub_140a7e620(void)
{
    struct s_140a7e620_32 *v1;
    uint64_t v2;
    struct s_140a7e620_33 *v3, *v4;

    v1 = *(ptr_u *)&g_14ab7eb60;
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x134_32 != v1->f0x130_32) {
            sub_142b0c460(v1);
        } else if ((uint8_t)sub_142b0c6b0() != 0) {
            v1->f0x14c_8 = 0;
        }
        v1 = (struct s_140a7e620_32 *)v1->f0x138_64;
    }
    v2 = *(uint64_u *)&g_14ab7eb70;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab7eb60;
        do {
            v4 = (struct s_140a7e620_33 *)v3->f0x138_64;
            v3->f0x138_64 = 0;
            *(uint64_u *)(v4 == NULL ? (uint64_t)&g_14ab7eb68 : (uint64_t)v4 + 320) = 0;
            v3 = v4;
            v2 = v2 - 1;
        } while (v2 != 0);
        *(ptr_u *)&g_14ab7eb60 = v4;
        *(uint64_u *)&g_14ab7eb70 = 0;
    }
    *(uint8_t *)&g_14ab7ec19 = 0;
    return;
}
