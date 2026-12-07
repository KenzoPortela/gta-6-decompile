#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144234940.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

void class_1466c7160::sub_141af0bd0(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16;
    uint64_t v2;
    void *v5, *v10, *v13, *v18;
    uint128_t v7, v11;
    bool v17;
    struct s_140c71100_0 *v19;
    uint8_t local_68[17];
    uint8_t local_50[24];

    if (((a3 != 0) & (a2 != 0)) != 1) {
        return;
    }
    *(uint32_u *)local_50 = a3;
    *(uint128_u *)&local_50[8] = 0;
    sub_144234940(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400155c0_1 *)(local_68)), local_50);
    if (*(uint8_t *)&local_68[16] == 1) {
        v1 = *(uint32_u *)&local_68[12];
        v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = a3;
        *(uint128_u *)(v2 + 24) = 0;
    }
    v3 = this->f0x20_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)this->f0x28_64;
    } else {
        v5 = (void *)this->f0x28_64;
        v6 = v3 - 1;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = a3 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a3) {
                        v4 = v15 | (v9 << 4);
                        goto break_b13;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b13:
    v17 = v4 == -1;
    v18 = (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8);
    v19 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v19, ((struct s_14030c430_0 *)(v18)), a2, ((void *)(this->f0x38_64)), 5);
    return;
}
