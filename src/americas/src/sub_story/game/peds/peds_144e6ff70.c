#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void sub_144e6ff70(struct s_144e6ff70_0 *a1, uint32_t a2, struct s_144e6ffd0_2 *a3)
{
    uint32_t local_c;

    sub_144d9edb0(a1->f0x8_32, &local_c, a2);
    sub_144e6ffa0(local_c, a3); return;
}

void sub_144e6ffa0(uint32_t a1, struct s_144e6ffd0_2 *a2)
{
    sub_144e6ffd0(sub_144d9eda0(), a1, a2); return;
}

void sub_144e6ffd0(void *a1, uint32_t a2, struct s_144e6ffd0_2 *a3)
{
    uint32_t v1, v3, v4, v6, v11, v13, v14;
    bool v2;
    void *v5, *v7, *v12;
    uint8_t v8;
    uint64_t v9, v10;
    uint8_t local_2c[12];

    v1 = a2 & 0xfffffff;
    v2 = v1 == 0xfffffff;
    if (v2) {
        v3 = 189;
    } else {
        v3 = v1 - (uint32_t)(((uint64_t)v1 * 0x104949cd) >> 37) * 503;
    }
    if (v2) {
        v4 = 0x824a4e;
    } else {
        v4 = ((uint64_t)v1 * 0x104949cd) >> 37;
    }
    v5 = a1 + (uint64_t)v3 * 160;
    if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(v5 + 120) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1)), 1)) {
        return;
    }
    sub_1400e8f70(local_2c, 0);
    v6 = *(uint32_u *)(v5 + 140);
    if (v6 == 0) {
        sub_1400e8c30(local_2c);
        return;
    }
    v7 = *(ptr_u *)(v5 + 144);
    v8 = v1 != 0xfffffff;
    v9 = (uint64_t)v6 << 3;
    v10 = 0;
    v11 = a3->f0x4_32;
    do {
        v12 = v7 + v10;
        v13 = *(uint32_u *)v12 & 0xfffffff;
        if ((uint8_t)(v13 != 0xfffffff ? (uint32_t)((v1 == v13) & v8) : (uint32_t)v2) == 1) {
            v14 = v11 + 1;
            a3->f0x4_32 = v14;
            *(uint32_u *)((void *)a3 + ((uint64_t)v11 << 2) + 8) = *(uint32_u *)(v12 + 4);
            v11 = v14;
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    sub_1400e8c30(local_2c);
    return;
}
