#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

uint64_t sub_140193c00(uint64_t a1, struct s_140193c00_1 *a2, uint64_t a3)
{
    uint64_t v1, v5;
    struct s_140193c00_34 *v2;
    struct s_140193c00_35 *v3, *v4;
    struct s_140193c00_37 *v6;
    int16_t v7;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[24];

    v1 = a3 >> 32;
    sub_144e43930(sub_144e62f00(*(uint64_u *)(a2->f0x3b30_64 + 16)), &local_60);
    if ((uint32_t)a3 == local_60) {
        return VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
    }
    sub_1450f0720(local_58, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4)));
    v2 = *(ptr_u *)&local_58[16];
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2->f0xa8_64;
        v4 = (*(uint8_t *)(v3->f0x80_64 + 26) & 0x20) == 0 ? v3 : NULL;
        if ((void *)v2 != v4) {
            for (;;) {
                sub_144e43930(sub_144e62f00(*(uint64_u *)(a2->f0x3b30_64 + 16)), &local_70);
                v5 = v2->f0xb0_64;
                if ((uint32_t)v5 == local_70) break;
                v2 = (struct s_140193c00_34 *)v2->f0x88_64;
                v1 = v5 >> 32;
                if ((void *)v2 == v4) {
                    sub_140735f40(local_58);
                    a3 = v5;
                    return VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
                }
                a3 = v5;
            }
            v6 = (struct s_140193c00_37 *)sub_1451ee050((uint32_t)a3 | (v1 << 32));
            if (v6 != NULL) {
                v7 = v6->f0x40_16;
                if (v7 != -1) {
                    sub_14540c4c0(sub_144e62f00(*(uint64_u *)(a2->f0x3b30_64 + 16)), &local_68, (uint32_t)v7);
                    v5 = local_68;
                }
            }
            v1 = v5 >> 32;
            sub_140735f40(local_58);
            a3 = v5;
            return VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
        }
    }
    sub_140735f40(local_58);
    return VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
}
