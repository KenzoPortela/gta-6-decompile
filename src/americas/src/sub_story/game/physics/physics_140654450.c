#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140654450.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1406544c0.h"

void sub_140654450(struct s_140654450_0 *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v5;
    uint16_t v2;
    void *v3, *v4, *v6;

    v1 = (uint64_t)a3 << 1;
    v2 = *(uint16_u *)(a1->f0x20_64 + v1);
    if (__builtin_expect(!!(v2 == a2), 0)) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 + ((uint32_t)a2 << 4) + 10;
    v5 = *(uint16_u *)v4;
    sub_1406544c0(v4, v3 + ((uint32_t)v2 << 4) + 10);
    v6 = (void *)a1->f0x20_64;
    sub_1406544c0(v6 + v1, v6 + (v5 << 1)); return;
}
