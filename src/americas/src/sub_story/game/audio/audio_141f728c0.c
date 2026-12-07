#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f728c0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t sub_141f728c0(struct s_141f728c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v9;
    int64_t v3, v13;
    void *v4, *v6, *v7, *v10;
    struct s_1409519a0_0 *v5;
    uint32_t v8, v12;
    v256_t v11;

    v1 = a1->f0x64_32 - 1;
    if (v1 <= -1) {
        return (uint32_t)v1;
    }
    v2 = (uint64_t)(uint32_t)v1 * 48 + 24;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = (void *)a1->f0x68_64;
        v5 = (struct s_1409519a0_0 *)sub_144da31b0(v4 + v2);
        if (v5 != NULL) {
            sub_1409519a0(v5, 1, 0x7585d45d);
            v4 = (void *)a1->f0x68_64;
        }
        v6 = v4 + v2;
        *(uint8_t *)(v6 + 20) = 0;
        v7 = v6 - 24;
        *(uint32_u *)v7 = 0xffffffff;
        *(uint64_u *)(v6 - 16) = 0;
        *(uint64_u *)(v6 - 8) = 0xffffffffffffffff;
        v8 = a1->f0x64_32;
        if ((uint32_t)v3 != v8) {
            v9 = (uint64_t)(v8 - 1) * 48;
            v10 = v4 + v9;
            v11 = *(v256_u *)v10;
            *(v256_u *)(v6 - 8) = *(v256_u *)(v10 + 16);
            *(v256_u *)v7 = v11;
            v12 = a1->f0x64_32;
        } else {
            v12 = v3;
            v9 = v8;
        }
        v2 = v2 - 48;
        v13 = v3 - 1;
        a1->f0x64_32 = v12 - 1;
        if (v3 < 2) break;
        v3 = v13;
    }
    return v9;
}
