#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144427550.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1444274c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

uint64_t class_1466039b0::vf4(struct s_14004dc20_0 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_144427550_33 *v4;
    uint32_t v5, v6, v8, v10;
    struct s_144427550_32 *v7;
    struct s_144427550_34 *v9;
    float v11, v13;
    uint128_t v12;

    v1 = this->f0x14_32;
    if (v1 != 2) {
        v2 = sub_14504fd40(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
        if (v2 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = ((struct s_14026efb0_33 *)(*(ptr_u *)(v2 + ((int64_t)v1 << 3) + 112)));
        v5 = this->f0x18_32;
        if (v5 == 10) {
            if (v4 != NULL) goto L_b12;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v6 = v5;
    } else {
        v7 = (struct s_144427550_32 *)sub_14504fd40(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
        if (v7 != NULL) {
            v4 = (struct s_144427550_33 *)v7->f0x70_64;
            if (v4 != NULL) {
                v8 = this->f0x18_32;
                if (v8 == 10 || v4->f0x68_32 == v8) goto L_b12;
            }
        }
        v9 = (struct s_144427550_34 *)sub_14504fd40(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
        if (v9 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = (struct s_144427550_33 *)v9->f0x78_64;
        if (v4 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v10 = this->f0x18_32;
        if (v10 == 10) goto L_b12;
        v6 = v10;
    }
    if (v4->f0x68_32 != v6) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
L_b12:
    v11 = *(float_u *)(((char *)(sub_140388c40(v4))) + 64);
    if (this->f0x1c_8 != 1) {
        v12 = (uint128_t)as_u32(v11);
    } else {
        v13 = *(float_u *)(((char *)(sub_140388c40(v4))) + 56);
        v12 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v13), 0, 32) & (uint128_t)as_u32(v11 / v13);
    }
    v3 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x20_32, v12) & v_fcmp_ole32x4(v12, (uint128_t)this->f0x24_32));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
