#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453eef10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cc90.h"

void sub_1453eef10(void *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)((uint64_t)a1 + 0x133f60);
    sub_140004b40(v1);
    v2 = a1 + 5994;
    v3 = 0;
    do {
        if ((uint8_t)sub_14528cc90(v2 - 4954) == 0 && *(uint8_t *)(v2 - 1) == 0 && *(uint8_t *)v2 == 0) {
            sub_140b8c540(a1, (uint8_t)v3);
        }
        v2 = v2 + 4960;
        v3 = v3 + 1;
    } while (v3 != 254);
    sub_144d9dab0(v1); return;
}
