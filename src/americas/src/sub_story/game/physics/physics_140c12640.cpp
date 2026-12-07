#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c12640.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"

int32_t class_146600110::vf37(void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = sub_140c12680(this->f0x28_32, a3);
    } else {
        v2 = VCALL(a4, 4)(a4);
        v1 = sub_144eed250(this->f0x28_32, a2, (uint32_t)v2);
    }
    this->f0x28_32 = v1;
    return v1;
}

int32_t sub_140c12680(uint64_t a1, void *a2)
{
    uint8_t v1, v2, v5;
    uint32_t v3, v6;
    void *v4;

    v1 = *(uint8_t *)a2;
    v2 = v1;
    if (v1 == 0) {
        return a1;
    }
    v3 = a1;
    v4 = ((char *)(a2)) + 1;
    do {
        v5 = *(uint8_t *)v4;
        v6 = (v3 >> 8) ^ *(uint32_u *)(g_146306d00 + ((uint64_t)((uint8_t)a1 ^ (uint32_t)v2) << 2));
        v2 = v5;
        a1 = v6;
        v3 = v6;
        v4 = ((char *)(v4)) + 1;
    } while (v2 != 0);
    return v6;
}
