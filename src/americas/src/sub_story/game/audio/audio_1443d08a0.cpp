#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d08a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

int32_t class_1465f82f0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4)
{
    uint64_t v1, v12, v15, v16;
    uint32_t v2, v5, v6, v8, v9, v11, v18, v19, v20;
    void *v3, *v4, *v10, *v13, *v17, *v21;
    struct s_1443d08a0_32 *v7;
    uint8_t v14;
    uint32_t local_6c;
    uint64_t local_68;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = this->f0xfc_16;
    v3 = (void *)this->f0x18_64;
    local_68 = 0;
    v4 = ((char *)(v3)) + (v2 & 0x1ff);
    sub_14068c290(v4, ((struct s_1401cbc20_1 *)(&local_68)));
    if (*(uint8_t *)v4 == 0) {
        v5 = 0;
        v6 = 0xffffffff;
    } else {
        v7 = (struct s_1443d08a0_32 *)local_68;
        v8 = v7->f0x0_32;
        if (v8 == -1) {
            return 7;
        }
        sub_145367850(&local_6c, v8);
        v9 = local_6c;
        if (v9 > 0xfffffffd) {
            return 7;
        }
        this->f0x1e8_32 = v9;
        v10 = ((char *)((void *)this)) + 264;
        v11 = this->f0x104_32;
        v12 = (uint64_t)v11 * 48;
        this->f0x104_32 = v11 + 1;
        v13 = ((char *)(v10)) + v12;
        *(uint128_u *)v13 = 0;
        *(uint64_u *)(((char *)(v13)) + 16) = 0;
        *(uint32_u *)(((char *)(v13)) + 24) = 0xffffffff;
        *(uint128_u *)(((char *)(v13)) + 28) = 0;
        *(uint32_u *)(((char *)(v13)) + 32) = v7->f0x4_32;
        v14 = *(uint8_t *)v4;
        if (v14 < 2) {
            v15 = (v12 & 0xffffffffffffff00) | v14;
        } else {
            v16 = 1;
            do {
                v17 = ((char *)((void *)v7)) + (v16 << 3);
                v18 = *(uint32_u *)v17;
                if (v18 == -1) {
                    return 7;
                }
                sub_145367850(&local_6c, v18);
                if (local_6c != this->f0x1e8_32) {
                    return 7;
                }
                v19 = this->f0x104_32;
                v20 = *(uint32_u *)(((char *)(v17)) + 4);
                v16 = v16 + 1;
                this->f0x104_32 = v19 + 1;
                v21 = ((char *)(v10)) + (uint64_t)v19 * 48;
                *(uint128_u *)v21 = 0;
                *(uint64_u *)(((char *)(v21)) + 16) = 0;
                *(uint32_u *)(((char *)(v21)) + 24) = 0xffffffff;
                *(uint128_u *)(((char *)(v21)) + 28) = 0;
                *(uint32_u *)(((char *)(v21)) + 32) = v20;
                v15 = *(uint8_t *)v4;
            } while (v16 < v15);
        }
        v5 = (uint8_t)v15;
        v6 = -(int32_t)((uint8_t)v15 == 0);
    }
    this->f0x1d4_32 = v5;
    this->f0x1d0_32 = v6;
    return 0;
}
