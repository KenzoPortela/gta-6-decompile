#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573e360.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/scene/scene_141152280.h"

void *sub_14573e360(struct s_14573e360_0 *a1, void *a2)
{
    uint64_t v1, v5, v6, v11, v13;
    uint32_t v2, v3, v4;
    void *v7, *v8, *v9;
    struct s_14573e360_32 *v10, *v12;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = ((int64_t)((uint64_t)a2 - v1) >> 3) * -6148914691236517205;
    if (v2 != a1->f0x0_32) {
        v4 = v2;
    } else {
        sub_141151ce0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x4_32;
        v1 = a1->f0x8_64;
    }
    v5 = v4;
    v6 = v3;
    v7 = (void *)(v1 + v6 * 24);
    v8 = (void *)(v1 + v5 * 24);
    if (v1 != 0) {
        *(uint128_u *)v8 = 0;
        v9 = (void *)(v1 + (uint64_t)(v4 - 1) * 24);
        sub_141152280(v8, v9);
        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 + 16);
    }
    v10 = v8 - 24;
    if (v10 != v7) {
        v11 = (v6 << 3) + (v6 << 4) - ((v5 << 3) + (v5 << 4)) + 24;
        for (;;) {
            v12 = (void *)v10 - 24;
            sub_14082a380(v10, v12);
            v13 = v11 + 24;
            v10->f0x10_32 = *(uint32_u *)((void *)v10 - 8);
            if (v11 == -24) break;
            v10 = v12;
            v11 = v13;
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v7;
}
