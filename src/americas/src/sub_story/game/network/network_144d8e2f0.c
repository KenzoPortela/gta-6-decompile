#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8e2f0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/network/network_14497a770.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "americas/src/sub_story/game/network/network_144d8e460.h"
#include "americas/src/sub_story/game/network/network_144d8e470.h"

void sub_144d8e2f0(struct s_144d8e2f0_0 *a1, uint8_t a2)
{
    struct s_144d8e2f0_32 *v1;
    uint64_t v2, v9, v11;
    v256_t v3, v4;
    void *v5, *v6;
    int64_t v7;
    uint32_t v8, v10;

    v1 = (struct s_144d8e2f0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 224);
    a1->f0x210_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144d8e460;
    v1->f0x10_64 = (uint64_t)sub_144d8e470;
    v1->f0xd8_64 = 0;
    if (a2 == 0) {
        v2 = VCALL(&a1->f0x8_64, 1)(a1, 1, 1280);
        v1->f0x38_64 = v2;
        v3 = v_shuffle64x4(zext256_64(v2), zext256_64(v2), 0, 0, 0, 0);
        v4 = v_add64x4(v3, *(v256_u *)&g_146182360);
        *(v256_u *)((void *)v1 + 64) = v_add64x4(v3, *(v256_u *)&g_146181d60);
        *(v256_u *)((void *)v1 + 96) = v4;
        v1->f0x80_64 = v2 + 1152;
        v1->f0x8_64 = (uint64_t)sub_140004810;
        v1->f0x18_64 = (uint64_t)sub_144d8e910;
        v5 = NULL;
    } else {
        if ((int32_t)a1->f0x38_32 >= 1) {
            v6 = (void *)(a1->f0x120_64 + 32);
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v6 - 20);
                v9 = *(uint64_u *)(a1->f0x8_64 + 40);
                v10 = a1->f0x128_8 == 0 ? v8 : v8 * 3;
                v11 = sub_14497a770(*(uint32_u *)v6, v8);
                *(uint64_u *)((void *)v1 + (v7 << 3) + 136) = ((fn_t)v9)(a1, 1, 1, (uint32_t)sub_14497a770(*(uint32_u *)(v6 - 4), *(uint32_u *)(v6 - 24)), (uint32_t)v11, v10);
                v7 = v7 + 1;
                v6 = v6 + 96;
            } while (v7 < (int32_t)a1->f0x38_32);
        }
        v1->f0x8_64 = (uint64_t)sub_144d8e4c0;
        v1->f0x18_64 = (uint64_t)sub_144d8e760;
        v5 = (void *)v1 + 136;
    }
    v1->f0x20_64 = (uint64_t)v5;
    return;
}
