#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406ac0a0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"

void sub_1406ac0a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_80[92];

    *(uint64_u *)&local_80[80] = 0;
    *(uint32_u *)&local_80[88] = 0;
    sub_144f23810(a1 + (a2 & 0x1ff), local_80);
    v1 = *(uint32_u *)&local_80[88];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&local_80[80];
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    while (*(uint32_u *)v2 != a3) {
        if (v3 == 12) {
            return;
        }
        v2 = v2 + 12;
        v3 = v3 - 12;
    }
    return;
}
