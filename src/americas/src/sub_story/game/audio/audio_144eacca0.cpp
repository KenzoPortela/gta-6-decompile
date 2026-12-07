#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eacca0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_140066200.h"
#include "americas/src/sub_story/game/physics/physics_140066290.h"
#include "americas/src/sub_story/game/physics/physics_1400663b0.h"
#include "americas/src/sub_story/game/physics/physics_140066680.h"
#include "americas/src/sub_story/game/audio/audio_144eace20.h"

uint64_t class_14646e7e0::vf6(struct s_140066290_1 *a2)
{
    uint32_t v1, v2, v6, v10;
    uint8_t v3;
    struct s_144eacca0_33 *v4;
    uint128_t v5;
    uint64_t v7, v8, v9, v12;
    struct s_1400663b0_0 *v11;

    if (*(uint8_t *)(((char *)(sub_144eace20())) + 1244) == 1) {
        v1 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
        v2 = this->f0x2ec_32;
        v3 = (uint8_t)v2 > (uint8_t)v1 ? v2 : v1;
        if (v3 <= 3) {
            v4 = (struct s_144eacca0_33 *)this->f0x158_64;
            if (v4 != NULL) {
                v5 = v4->f0x50_32;
                if (((uint8_t)(v_fcmp_olt32x4(0, v5) & v_fcmp_olt32x4(v5, 0x3f800000)) & 1) == 0 && (v4->f0x54_8 & 1) == 0) {
                    if (v4->f0x1c_32 == 0) {
                        return sub_140066680(((struct s_140066680_0 *)(sub_144eace20())), this, a2);
                    }
                    v6 = (uint32_t)1 << (v3 & 0x1f);
                    v7 = (uint32_t)v3 << 4;
                    v8 = 11;
                    v9 = 0;
                    do {
                        v10 = ((uint32_t)*(uint8_t *)(v4->f0x10_64 + v8) >> 1) & 7;
                        if (v10 != 0 && (v6 & v10) == 0) goto continue_b13;
                        if (!((*(uint32_u *)(((char *)((void *)v4)) + (v9 >> 5 << 2) + 908) >> ((uint32_t)v9 & 0x1f)) & 1)) {
                            v11 = (struct s_1400663b0_0 *)sub_144eace20();
                            sub_1400663b0(v11, *(uint64_u *)(*(uint64_u *)(this->f0x158_64 + v7 + 624) + (v9 << 3)), this, (uint32_t)v9, ((uint64_t)(a2)));
                            v4 = (struct s_144eacca0_33 *)this->f0x158_64;
                        }
                    continue_b13:
                        v9 = v9 + 1;
                        v8 = v8 + 16;
                    } while (v9 < v4->f0x1c_32);
                    return sub_140066680(((struct s_140066680_0 *)(sub_144eace20())), this, a2);
                }
            }
        }
    }
    if ((uint8_t)sub_140066200(a2->f0x0_32) == 0 && (this->f0xac8_8 & 0x10) != 0) {
        v12 = 416;
    } else {
        v12 = 352;
    }
    return sub_140066290(this, a2, ((char *)((void *)this)) + v12, ((char *)((void *)this)) + 480);
}
