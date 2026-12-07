#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448554a0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_142e57880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448554a0(void *a1, struct class_1465fb190 *a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v10, *v12, *v14, *v15;
    uint32_t v3, v9, v13;
    uint64_t v8, v11, v16;

    v1 = a1 + ((uint64_t)a3 << 4);
    v2 = v1 + 228;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = v1 + 232;
    v5 = *(ptr_u *)v4;
    v6 = v5 + (uint64_t)v3 * 24;
    v7 = v5 + 24;
    v8 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    while (*(uint64_u *)(v7 - 24) != (uint64_t)a2) {
        if (v8 == 24) {
            return;
        }
        v7 = v7 + 24;
        v8 = v8 - 24;
    }
    if (v8 == 24) {
        v9 = v3;
    } else {
        do {
            v10 = v7 - 8;
            v11 = *(uint64_u *)v10;
            *(uint64_u *)(v7 - 24) = *(uint64_u *)v7;
            *(uint32_u *)(v7 - 12) = 0;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v12 = v7 - 16;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)v12 = 0;
            sub_142e57880(v12, v7 + 8);
            v7 = v7 + 24;
        } while (v7 != v6);
        v9 = *(uint32_u *)v2;
        v5 = *(ptr_u *)v4;
    }
    v13 = v9 - 1;
    *(uint32_u *)v2 = v13;
    v14 = v5 + (uint64_t)v13 * 24;
    *(uint32_u *)(v14 + 12) = 0;
    v15 = v14 + 16;
    v16 = *(uint64_u *)v15;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)(v14 + 8) = 0;
    *(uint64_u *)v15 = 0;
    return;
}
