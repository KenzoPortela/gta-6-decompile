#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d5270.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_140b29190.h"
#include "americas/src/sub_story/game/audio/audio_1411da830.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/audio/audio_145371150.h"

int32_t class_1465f9fd0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v9, v11, v12;
    uint32_t v2, v7, v20, v21;
    void *v3, *v4;
    uint8_t v8, v10, v13, v14;
    uint128_t v15, v16;
    v256_t v17, v18, v19;
    uint32_t local_44;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    this->vt->vf23(this, a4);
    v2 = this->f0xfc_16;
    v3 = (void *)this->f0x18_64;
    local_44 = 0;
    v4 = ((char *)(v3)) + (v2 & 0x1ff);
    v5 = this->vt->vf9(this, *(uint32_u *)v4, 0, &local_44);
    this->f0x198_64 = v5;
    if (v5 == 0) {
        v1 = 3;
    } else {
        this->f0xf9_8 = this->f0xf9_8 | 4;
        v6 = this->f0x38_64;
        v7 = *(uint32_u *)&g_14ab73a88 >> 2;
        v8 = (uint8_t)(v6 >> 46) & 3;
        v9 = v6 & 0x30000000000;
        v10 = (((v6 & 0x3000000000000) == 0x1000000000000) << 5) | (this->f0x1b2_8 & 0xc0) | (((v6 & 0xc0000000000) == 0x40000000000) << 4) | (((v6 & 0x300000000000) == 0x100000000000) << 2) | ((v9 == 0x10000000000) << 3) | (v8 == 1) | (((uint8_t)(((uint8_t)(v6 >> 38) & 3) - 1) < 2) << 1);
        v11 = ((uint64_t)0x1000000000000 & 0xffffffffffffff00) | v10;
        this->f0x1b2_8 = v10;
        this->f0x1a8_32 = *(uint8_t *)(((char *)(v4)) + 4);
        if (v7 < *(uint8_t *)(((char *)(v4)) + 5)) {
            return 9;
        }
        if (((v8 == 2) & (v9 != 0x10000000000)) == 1) {
            v12 = sub_145371150(this->f0x7e_8, this->f0xe0_16, *(uint32_u *)v4, local_44, a5);
            v13 = this->f0x1b2_8;
            if ((uint8_t)v12 == 0) {
                v11 = (__clobbered_r8 & 0xffffffffffffff00) | v13;
            } else {
                v14 = v13 | 1;
                this->f0x1b2_8 = v14;
                v11 = (__clobbered_r8 & 0xffffffffffffff00) | v14;
            }
        }
        if (((uint8_t)v11 & 1) == 0) {
            return 0;
        }
        sub_140b29190(this, __noarg, v11, __noarg);
        ((void (*)(FD_ANYARGS))sub_1411daa00)(this,   &v15,   &v16);
        v17 = concat256_128(v15, v16);
        v18 = v_eq32x8(v17, v17);
        v19 = xor256(v_eq16x16(v18, *(v256_u *)(((char *)((void *)this)) + 180)), v18);
        v20 = movemask8x16(((uint128_t)v_truncsats16to8x8(extract128_256(v19, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v19)));
        v21 = v20 - 1;
        if ((uint16_t)(v20 ^ v21) > (uint16_t)v21 && (this->f0x1b2_8 & 8) == 0) {
            sub_145006230(((struct class_1465f9850 *)(this)));
        }
        v1 = 0;
    }
    return v1;
}
