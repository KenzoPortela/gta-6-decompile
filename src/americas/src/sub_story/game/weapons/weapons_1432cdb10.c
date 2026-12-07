#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cdb10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45680.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed89a0.h"

void sub_1432cdb10(struct class_1463e3630 *a1)
{
    uint64_t v1, v5, v7, v8, v9, v12, v13;
    struct s_1432cdb10_32 *v2;
    uint32_t v3, v10, v11;
    void *v4, *v6, *v14;

    a1->f0xa4_32 = 0;
    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    v2 = (struct s_1432cdb10_32 *)sub_145ed89a0();
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = (void *)a1->f0xa8_64;
        v5 = a1->f0xa4_32;
        sub_141dc7200(v4, v4 + (v5 << 3), v5); return;
    }
    v6 = (void *)v2->f0x8_64;
    v7 = (uint64_t)v3 << 2;
    v8 = 0;
    v9 = *(uint64_u *)&g_14ab83ec0;
    do {
        v10 = *(uint32_u *)(v6 + v8);
        v11 = a1->f0xa4_32;
        if (v11 == a1->f0xa0_32) {
            sub_145761eb0((void *)a1 + 160, (v11 < 2 ? 1 : v11 >> 1) + v11);
            v12 = a1->f0xa4_32;
            v13 = *(uint64_u *)&g_14ab83ec0;
        } else {
            v12 = v11;
            v13 = v9;
        }
        v14 = (void *)a1->f0xa8_64;
        a1->f0xa4_32 = v12 + 1;
        v8 = v8 + 4;
        *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v12 << 3)) = v10 != 0 ? v9 + v10 : 0;
        v9 = v13;
    } while (v7 != v8);
    v4 = (void *)a1->f0xa8_64;
    v5 = a1->f0xa4_32;
    sub_141dc7200(v4, v4 + (v5 << 3), v5); return;
}
