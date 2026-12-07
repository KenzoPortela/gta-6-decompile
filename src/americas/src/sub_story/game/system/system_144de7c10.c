#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de7c10.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void sub_144de7c10(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = 0xffffffffffecc6c0;
    do {
        v2 = a1 + v1;
        if (sub_144de7c70(*(uint32_u *)((uint64_t)v2 + 0x134fc0)) == (uint64_t)a2) {
            *(uint8_t *)((uint64_t)v2 + 0x1350a8) = 1;
            sub_140b8c520(a1, (uint64_t)v2 + 0x133d50);
        }
        v1 = v1 + 4960;
    } while (v1 != 0);
    return;
}
