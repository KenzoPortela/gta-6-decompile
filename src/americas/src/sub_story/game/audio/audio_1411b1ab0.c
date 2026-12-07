#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/audio/audio_140488840.h"
#include "americas/src/sub_story/game/audio/audio_1404888d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1411b1ab0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1411b1ab0_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            sub_1411b1af0(v3->f0x7c_32, v3->f0x80_64);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1411b1af0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1411b1b20(*(uint64_u *)(a2 + v2));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1411b1b20(struct s_1411b1b20_0 *a1)
{
    struct s_1411b1b20_32 *v1;
    void *v2, *v7;
    struct s_140488840_2 *v3;
    uint128_t v4;
    uint64_t v5, v6, v9;
    uint32_t v8;
    uint128_t local_38;
    uint128_t local_28;

    if (VCALL(a1, 10)(a1)   == 0) {
        return;
    }
    v1 = *(ptr_u *)a1->f0x8_64;
    v2 = (void *)v1->f0x10_64;
    v3 = (struct s_140488840_2 *)v1->f0x18_64;
    v4 = *(uint128_t *)(v2 + 32);
    local_38 = *(uint128_t *)(v2 + 48);
    local_28 = v4;
    v5 = sub_140488840(&local_28, &local_38, v3);
    if (a1->f0x28_32 < (uint32_t)v5) {
        v6 = (uint32_t)v5;
        v7 = (void *)sub_144d9c140(8, v6 << 3);
        v8 = a1->f0x2c_32;
        if (v8 != 0) {
            memcpy(v7, a1->f0x30_64, (uint64_t)v8 << 3);
        }
        v9 = a1->f0x30_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x30_64 = (uint64_t)v7;
        a1->f0x28_32 = v5;
        v5 = v6;
    }
    if (a1->f0x38_32 * 1392 / 100 < (uint32_t)v5) {
        sub_1404888d0((void *)a1 + 56, (uint32_t)v5); return;
    }
    return;
}
