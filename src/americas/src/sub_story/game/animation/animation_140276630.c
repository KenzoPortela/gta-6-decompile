#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

int32_t sub_140276630(struct s_140276630_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint8_t v1;
    void *v2, *v4;
    struct s_140276630_32 *v3;
    uint32_t v5, v7, v8;
    uint64_t v6, v9;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (struct s_140276630_32 *)a1->f0x8_64;
    v4 = (void *)v3->f0x0_64;
    v5 = v3->f0x30_32;
    v6 = sub_1401cfe60(v4, v5, a2, a4);
    v7 = (rbp & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
    if (v6 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v8 = v5;
    } else {
        *(uint128_t *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)(v4 + (uint64_t)((uint32_t)((v6 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) = *(uint128_t *)(v2 + 16);
        v4 = (void *)v3->f0x0_64;
        v8 = v3->f0x30_32;
    }
    v9 = sub_1401cfe60(v4, v8, a3, a4);
    if (v9 == 0) {
        return v7;
    }
    *(uint128_t *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)(v4 + (uint64_t)((uint32_t)((v9 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) = *(uint128_t *)v2;
    return (rbp & 0xffffffffffffff00) | 1;
}
