#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144550720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_145853420.h"

void sub_144550720(struct s_144550720_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v9;
    void *v4;
    struct s_144550720_32 *v5;
    struct s_144550720_33 *v8;
    uint8_t local_3c8[756];
    uint8_t local_4e[46];

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = (struct s_144550720_33 *)sub_1458534e0(v4, v2);
    if (v8 != NULL) {
        v9 = *(uint64_u *)(*(uint64_u *)(v8->f0x48_64 + 16) + ((uint64_t)((uint32_t)a1->f0x0_8 ^ 1) << 3) + 28);
        sub_1452b3070(local_3c8);
        *(uint32_u *)&local_3c8[752] = a1->f0x4_32;
        sub_141515620(v8, v9, a1->f0x8_64, local_3c8, 1);
        sub_144de1380(local_4e);
    }
    return;
}
