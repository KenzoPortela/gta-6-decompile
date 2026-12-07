#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409997c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/camera/camera_140445780.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1409997c0(void *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    if ((*(uint8_t *)&g_14ab3cba8 & 1) != 0) {
        return;
    }
    v1 = 0;
    while (*(uint64_u *)(g_14aaf4228 + (v1 << 3)) != (uint64_t)a1) {
        if (v1 == 127) {
            v1 = 255;
            break;
        }
        v1 = v1 + 1;
    }
    sub_140004b40(&g_14ab2b948);
    v2 = *(uint32_u *)&g_14ab2b96c;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            if (*(uint32_u *)(g_14ab2b970 + (v4 << 2)) == (uint32_t)v1) {
                sub_144d9dab0(&g_14ab2b948); return;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
        v3 = v2;
    }
    *(uint32_u *)&g_14ab2b96c = v2 + 1;
    *(uint32_u *)(g_14ab2b970 + (v3 << 2)) = v1;
    sub_144d9dab0(&g_14ab2b948); return;
}
