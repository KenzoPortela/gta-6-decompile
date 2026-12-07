#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cce7b0.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_141ccf8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cce7b0(struct s_141cce7b0_0 *a1, struct s_141cce7b0_1 *a2)
{
    struct s_141cce7b0_1 *v1;
    uint32_t v2;
    void *v3, *v8, *v9;
    uint16_t v4, v13;
    uint64_t v5, v12;
    struct s_141d4f830_0 *v6, *v14;
    int32_t v7, v11;
    bool v10;

    if (a2->f0x10_16 != 0) {
        v1 = a2;
        v2 = 0;
        do {
            v3 = (void *)v1->f0x8_64;
            a1->f0x0_8 = 0;
            v4 = a1->f0x10_16;
            if (v4 == a1->f0x12_16) {
                sub_141ccfda0((void *)a1 + 8, (uint64_t)v4 + 16, v4);
                v5 = a1->f0x10_16;
            } else {
                v5 = v4;
            }
            v6 = (struct s_141d4f830_0 *)a1->f0x8_64;
            a1->f0x10_16 = v5 + 1;
            v7 = v2 + 1;
            v8 = v3 + ((uint64_t)v2 << 3);
            v9 = (void *)v6 + ((uint64_t)(uint16_t)v5 << 3);
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v8 + 4);
            v10 = v7 >= v1->f0x10_16;
            v11 = v10 ? 0 : v7;
            v1 = v10 ? NULL : v1;
            v2 = v11;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v12 = a2->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v13 = a1->f0x10_16;
        if (v13 != 0) {
            v14 = (struct s_141d4f830_0 *)a1->f0x8_64;
            sub_141d4f830(v14, (void *)v14 + ((uint64_t)v13 << 3), v13);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
