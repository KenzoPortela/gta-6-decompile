#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c698e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456a8010.h"
#include "americas/src/sub_story/game/audio/audio_145943d90.h"

void sub_141c698e0(struct s_141c698e0_0 *a1)
{
    struct s_145943d90_0 *v1;
    uint32_t v2;
    void *v3, *v7, *v10;
    uint64_t v4, v5, v8, v9;
    int32_t v6;

    sub_1456a8360(a1);
    v1 = (struct s_145943d90_0 *)sub_144f97130(24);
    if (v1 != NULL) {
        sub_145943d90(v1);
    }
    a1->f0x8_64 = (uint64_t)v1;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        for (;;) {
            CloseHandle(*(uint64_u *)(v3 + v5 + 8));
            v5 = v5 + 16;
            if (v4 == v5) break;
        }
    }
    a1->f0x24_32 = 0;
    v6 = a1->f0x14_32;
    if (v6 >= 1) {
        v7 = (void *)a1->f0x18_64;
        v8 = ((int64_t)v6 << 2) + ((int64_t)v6 << 4);
        v9 = 0;
        do {
            v10 = v7 + v9;
            *(uint64_u *)(v10 + 8) = 0xffffffff;
            *(uint8_t *)(v10 + 16) = 255;
            v9 = v9 + 20;
        } while (v8 != v9);
    }
    a1->f0x30_64 = 0xffffffffffffffff;
    return;
}
