#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa0f80.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/task/ai_142571200.h"
#include "americas/src/sub_story/game/task/ai_143bb90c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

int8_t sub_143aa0f80(struct s_143aa0f80_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v6, v7, v9, v11, v13;
    struct s_143aa0f80_32 *v2, *v4, *v14;
    uint128_t v5, v8, v10, v12;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143aa0f80_32 *)a1->f0x0_64;
        if ((v2->f0x94_8 & 4) != 0) {
            if ((v2->f0x96_8 & 0x20) == 0 && (v2->f0x84_8 & 0x20) == 0) {
                v3 = sub_143bb90c0(a1, &local_d8);
                if ((uint8_t)v3 == 0) {
                    return (v3 & 0xffffffffffffff00) | 1;
                }
                v4 = (struct s_143aa0f80_32 *)a1->f0x0_64;
                if ((uint8_t)sub_140a91f00(v4->f0x54_32, v4->f0x58_32, &local_c8) == 0) {
                    v5 = *(uint128_t *)a3;
                    v6 = (uint64_t)local_28;
                    v7 = (uint64_t)local_38;
                    goto L_b12;
                }
                v8 = local_c8;
                v9 = (uint64_t)local_78;
                v10 = local_d8;
                v11 = (uint64_t)local_68;
                v12 = *(uint128_t *)a3;
                v13 = (uint64_t)local_88;
                goto L_b9;
            }
        }
        sub_1451c7370(a1, &local_d8);
        v14 = (struct s_143aa0f80_32 *)a1->f0x0_64;
        if ((uint8_t)sub_140a91f00(v14->f0x54_32, v14->f0x58_32, &local_c8) == 0) {
            v5 = *(uint128_t *)a3;
            v6 = (uint64_t)local_48;
            v7 = (uint64_t)local_58;
            goto L_b12;
        }
        v8 = local_c8;
        v9 = (uint64_t)local_a8;
        v10 = local_d8;
        v11 = (uint64_t)local_98;
        v12 = *(uint128_t *)a3;
        v13 = (uint64_t)local_b8;
    L_b9:
        *(uint128_t *)v9 = v8;
        *(uint128_t *)v11 = v10;
        *(uint128_t *)v13 = v12;
        v1 = sub_140a91e80(v11, v9, v13);
    }
    return v1;
L_b12:
    *(uint128_t *)v6 = v5;
    *(uint128_t *)v7 = local_d8;
    v1 = sub_142571200(v7, a2, v6);
    return v1;
}
