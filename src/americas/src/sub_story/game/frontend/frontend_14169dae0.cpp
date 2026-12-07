#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169dae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/frontend/frontend_14169dec0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

int32_t class_1466beb80::vf20()
{
    uint64_t rbx;
    struct s_14169dae0_32 *v1;
    uint32_t v2, v4, v8, v11;
    uint64_t v3;
    struct s_14169dae0_33 *v5;
    struct s_14169dae0_34 *v6;
    int32_t v7, v10;
    struct s_14169dae0_35 *v9;
    uint128_t v12, v14;
    float v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14169dae0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x241_8 != 1) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((this->f0x2d8_8 & 4) != 0) {
        v3 = this->f0x3b0_64 + 2532;
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        local_78 = local_58;
        if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(v3)), &local_78) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        sub_14126e740(this, v1);
        if ((this->f0x2d8_8 & 4) != 0) {
            v2 = (v3 & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v2;
        }
    } else {
        if ((uint8_t)sub_14126bda0(this) == 0 || this->f0x2c0_8 != 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v4 = this->f0x488_32;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (v4 != 8) {
            if (v4 == 4) {
                if ((uint8_t)sub_14169dce0(((struct s_14169de80_0 *)(this->f0x2a0_64)), v1) == 0 || (this->f0xd0_32 & 0x1fc0000) == 0x240000) {
                    sub_144ecf9b0();
                    return v2;
                }
                if ((uint8_t)sub_14169dec0(((struct s_14126b040_35 *)(this->f0x2a0_64)), 0, 0) != 0) goto L_b17;
                sub_144ecf9b0();
                return v2;
            }
            if (v4 != 2) {
                sub_144ecf9b0();
                return v2;
            }
        }
        v5 = (struct s_14169dae0_33 *)sub_144e24670(v1->f0x9c_32);
        if (v5 == NULL) {
            sub_144ecf9b0();
            return v2;
        }
        v6 = (struct s_14169dae0_34 *)v5->f0x700_64;
        v7 = v6->f0x15f0_32;
        if (v7 < 1) {
            sub_144ecf9b0();
            return v2;
        }
        v8 = v5->f0x1d00_8 != 0 ? v7 - 1 : -1;
        v9 = (struct s_14169dae0_35 *)this->f0x2a0_64;
        if (v9 == NULL) {
            v10 = v8;
        } else {
            v11 = (uint32_t)sub_145479a00(((struct class_1463cd390 *)(v6)), v9->f0xc_32, 0, 0);
            v10 = v11 != -1 ? v11 : v8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v1, 0.0, 1.0f, 0.0,   &v12);
        if (v10 == -1) {
            sub_144ecf9b0();
            return v2;
        }
        v13 = as_f32((uint32_t)v12) / v5->f0xcd0_f32 + 25.0f;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v6, insert128(__clobbered_xmm4, as_u32((float)v10), 0, 32), 0,   &v14);
        if (!(v13 >= as_f32((uint32_t)v14))) {
            sub_144ecf9b0();
            return v2;
        }
    L_b17:
        this->f0x241_8 = 0;
    }
    sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), 1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t sub_14169dce0(struct s_14169de80_0 *a1, struct s_14169dce0_1 *a2)
{
    uint64_t rdi;
    struct s_14169dce0_32 *v1;
    uint64_t v2, v4, v18, v19, v22, v23;
    uint32_t v3, v8, v14, v20;
    void *v5, *v11, *v12, *v17, *v21;
    struct s_14169dce0_33 *v6;
    uint16_t v7;
    bool v9, v10, v24;
    int32_t v13;
    struct s_14169dce0_34 *v15;
    uint8_t v16;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14169dce0_32 *)sub_144f85630(a2->f0x9c_32);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return v2;
    }
    sub_14169de80(a1, &local_2c);
    v3 = local_2c;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3) + 3120)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v3 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7 || (v9 | v10) == 0) {
        return 0;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = ((char *)(v11)) + (uint64_t)v8 * 52;
    if ((uint8_t)sub_14506c830(a2->f0x30_8, a2->f0x9c_32, *(uint8_t *)(((char *)(v12)) + 43)) == 0) {
        return 0;
    }
    v13 = (uint32_t)sub_144eb6c10(v1);
    if ((uint8_t)sub_144eb6bb0(v1, &local_2c, (uint32_t)((v13 > 6 ? v13 : 6) - 6), 0) != 0) {
        return 1;
    }
    v14 = (uint32_t)(sub_144eb6c10(v1) - 1);
    v15 = (struct s_14169dce0_34 *)sub_144eb7050(v1, v14);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x2c_8;
    if (v16 == 0) {
        return 0;
    }
    v17 = *(ptr_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v15->f0x14_16 << 3) + 3120) + 16);
    v18 = (int16_t)v15->f0x26_16;
    v19 = (uint64_t)v16 - 1;
    v2 = 1;
    for (;;) {
        v20 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v18 << 5) + 4);
        v21 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v20 << 3) + 3120);
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v22 = (uint64_t)(v20 >> 16) * 52 + *(uint64_u *)v21;
        }
        v23 = v19 - 1;
        v24 = v22 == (uint64_t)v12;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v24;
        if (v24) {
            return v2;
        }
        if (v19 != 0) {
            v18 = v18 + 1;
            v19 = v23;
        } else {
            break;
        }
    }
    return v2;
}

void sub_14169de80(struct s_14169de80_0 *a1, void *a2)
{
    if (a1->f0x10_16 == 0xffff) {
        sub_1412c36d0(((struct s_140589990_39 *)(sub_14120ab50(a1->f0x18_32))), ((char *)((void *)a1)) + 16);
    }
    *(uint32_u *)a2 = a1->f0x10_32;
    return;
}
