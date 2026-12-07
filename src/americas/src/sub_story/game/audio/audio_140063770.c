#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140063770.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

int8_t sub_140063770(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a6;
    v2 = sub_1401cfe60(a2, a3, a4, a5);
    if (v2 != 0) {
        v3 = *(uint16_u *)(a2 + (uint64_t)((uint32_t)((v2 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10);
        v4 = a1 + (v3 << 2);
        if (*(uint32_u *)v4 != -1) {
            *(uint64_u *)v1 = *(uint64_u *)v4;
            return 1;
        }
    }
    return 0;
}
