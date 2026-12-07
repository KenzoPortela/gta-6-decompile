#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89b80.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"

void sub_144e89b80(void *a1, struct s_144e89b80_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_140107cf0(a1 + 176, (void *)a2 + 8, (a3 & 0xffffffffffffff00) | 1);
    v1 = a2->f0x8c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x90_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_144e89be0(*(uint32_u *)(v2 + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}
