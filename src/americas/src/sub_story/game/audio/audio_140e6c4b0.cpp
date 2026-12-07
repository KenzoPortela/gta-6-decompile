#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e6c4b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/animation/animation_140e6c7e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f7a60::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v9, v10, v12, v13, v14;
    void *v3, *v5, *v7, *v15, *v16, *v21;
    int32_t v8, v11;
    uint32_t v17, v18, v19, v20;
    uint32_t local_34;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    this->vt->vf23(this, a4);
    v3 = (void *)this->f0x18_64;
    v4 = (uint32_t)this->f0xfc_16 & 0x1ff;
    if ((this->f0x38_64 & 0x30000000000) != 0x10000000000) {
        v5 = ((char *)(v3)) + v4;
        v6 = sub_14528e070((uint8_t)*(uint32_u *)v5, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v6)));
        v7 = ((char *)((void *)this)) + 304;
        if (v7 != a4) {
            v8 = this->f0x158_32;
            a4->f0x28_32 = v8;
            if (v8 != 0) {
                v9 = (int64_t)v8 << 2;
                v10 = 0;
                do {
                    *(uint32_u *)(((char *)((void *)a4)) + v10) = *(uint32_u *)(((char *)(v7)) + v10);
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
            v11 = this->f0x174_32;
            a4->f0x44_32 = v11;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                for (;;) {
                    *(uint32_u *)(((char *)((void *)a4)) + v13 + 44) = *(uint32_u *)(((char *)((void *)this)) + v13 + 348);
                    v13 = v13 + 4;
                    if (v12 == v13) break;
                }
            }
        }
        a4->f0x48_64 = this->f0x178_64;
        a4->f0x50_64 = this->f0x180_64;
        a4->f0x58_8 = this->f0x188_8;
        *(v256_u *)(((char *)((void *)a4)) + 92) = *(v256_u *)(((char *)((void *)this)) + 396);
        sub_144fb9a80(((char *)((void *)a4)) + 124, this->f0x1ac_16);
        *(uint128_u *)(((char *)((void *)a4)) + 126) = *(uint128_u *)(((char *)((void *)this)) + 430);
        a4->f0x8d_32 = this->f0x1bd_32;
        v14 = sub_14528e070((uint8_t)*(uint32_u *)(((char *)(v5)) + 4), ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v14)));
        if (this->f0xb4_16 == 0xffff) {
            return 1;
        }
        v15 = *(ptr_u *)&g_14ab73aa0;
        if (v15 == NULL) {
            return 1;
        }
        if (*(uint64_u *)(((char *)(v15)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
            return 1;
        }
        if (this->f0xb6_16 == 0xffff) {
            return 1;
        }
    }
    v16 = ((char *)(v3)) + v4;
    this->f0x21c_8 = *(uint8_t *)(((char *)(v16)) + 8);
    this->f0x208_64 = *(uint64_u *)(((char *)(v16)) + 9);
    this->f0x210_32 = *(uint32_u *)(((char *)(v16)) + 17);
    this->f0xf9_8 = this->f0xf9_8 | 4;
    v17 = *(uint32_u *)(((char *)(v16)) + 25);
    if (v17 != 0) {
        this->f0x108_64 = this->vt->vf9(this, v17, 0, 0);
    }
    v18 = *(uint32_u *)(((char *)(v16)) + 29);
    if (v18 != 0) {
        this->f0x110_64 = this->vt->vf9(this, v18, 0, 0);
    }
    v19 = *(uint32_u *)(((char *)(v16)) + 33);
    if (v19 != 0) {
        this->f0x118_64 = this->vt->vf9(this, v19, 0, 0);
    }
    v20 = *(uint32_u *)(((char *)(v16)) + 41);
    if (v20 != 0) {
        this->f0x128_64 = this->vt->vf9(this, v20, 0, 0);
    }
    v21 = ((char *)((void *)this)) + 456;
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v16)) + 21))), &local_34);
    sub_144f86e10(((struct s_140004c80_0 *)(v21)), local_34);
    if ((this->f0x38_64 & 0xc000000000) == 0x4000000000) {
        return sub_140e6c7e0(((struct s_1405b6780_0 *)(((char *)((void *)this)) + 544)), ((struct class_1465f9120 *)(this)), a3, ((struct s_140e6c7e0_3 *)(a4)), a5);
    }
    return 0;
}
