#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_141352310.h"
#include "americas/src/sub_story/game/audio/audio_141d12b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145503bf0.h"

uint64_t sub_141208150(struct s_141208150_0 *a1, struct s_141208150_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    struct s_141208150_32 *v3, *v4;
    uint64_t v5, v6, v8, v9, v10, v12, v14, v16, v18;
    void *v7, *v11, *v13, *v15, *v19;
    struct s_141208150_33 *v17;
    uint32_t local_34;

    sub_141352730(&local_34, a1->f0xac_32);
    if (a2->f0xc0_32 == 0) {
        return sub_141352710(local_34);
    }
    v1 = a2->f0x0_32 ^ 0x560a49f7;
    v2 = a1->f0x60_16;
    if (v2 != 0) {
        v3 = (struct s_141208150_32 *)a1->f0x58_64;
        v4 = v3;
        v5 = 0;
        do {
            if (v4->f0x0_32 != v1) goto continue_1412081a4;
            if (v4->f0xf1_8 != 0) goto continue_1412081a4;
            v4->f0xf1_8 = 1;
            v6 = (uint64_t)(uint32_t)v5 * 248;
            v7 = (void *)v3 + v6;
            *(uint32_u *)v7 = v1;
            v8 = *(uint64_u *)(v7 + 88);
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 0);
            }
            v9 = *(uint64_u *)(v7 + 96);
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 0);
            }
            v10 = *(uint64_u *)(v7 + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v7 + 148) = 0;
            v11 = v7 + 152;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v7 + 144) = 0;
            *(uint64_u *)v11 = 0;
            sub_140cb9ac0(v7 + 72);
            v13 = v7 + 80;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint64_u *)v13 = 0;
            sub_140cb9ac0(v7 + 56);
            v15 = v7 + 64;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
            v17 = (struct s_141208150_33 *)(v6 + a1->f0x58_64);
            goto L_b7;
        continue_1412081a4:
            v5 = v5 + 1;
            v4 = (void *)v4 + 248;
        } while (v2 != v5);
    }
    if (v2 == a1->f0x62_16) {
        sub_141d12b90((void *)a1 + 88, (uint64_t)v2 + 16, v2);
        v18 = a1->f0x60_16;
    } else {
        v18 = v2;
    }
    a1->f0x60_16 = v18 + 1;
    v17 = (struct s_141208150_33 *)((uint64_t)(uint16_t)v18 * 248 + a1->f0x58_64);
L_b7:
    v17->f0xb8_64 = 0;
    v17->f0xc0_32 = 0;
    v17->f0xa8_64 = 0;
    v17->f0xb0_32 = 0;
    *(uint128_u *)((void *)v17 + 16) = 0;
    v17->f0x20_32 = 0;
    *(v256_u *)((void *)v17 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v17 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v17 + 104) = v256(0, 0, 0, 0);
    v17->f0x88_32 = 0;
    *(uint128_u *)((void *)v17 + 144) = 0;
    v19 = (void *)v17 + 200;
    *(v256_u *)v19 = v256(0, 0, 0, 0);
    v17->f0xe8_32 = 0;
    v17->f0x0_32 = v1;
    v17->f0x8_64 = 0;
    v17->f0xc0_32 = a2->f0xc0_32;
    *(uint128_u *)v19 = *(uint128_u *)((void *)a2 + 200);
    v17->f0xb8_64 = a2->f0xb8_64;
    v17->f0xa0_64 = a2->f0xa0_64;
    v17->f0xf0_32 = 256;
    sub_145503bf0(a1);
    return sub_141352710(local_34);
}
