#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d48e0.h"

int32_t class_1466beff0::vf28()
{
    uint32_t v1, v4, v5, v6, v11, v15, v17, v18, v20, v22, v24;
    struct s_140744ef0_32 *v2;
    uint16_t v3, v19;
    uint64_t v7, v12, v23;
    uint8_t v8;
    uint128_t v9, v10, v13, v14;
    struct s_140744ef0_34 *v16;
    struct s_140744ef0_33 *v21;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x140_32;
    if (__builtin_expect(!!(!((v1 >> 18) & 1)), 0)) {
        this->f0x140_32 = v1 | 0x40000;
    }
    v2 = (struct s_140744ef0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v3 = this->f0x294_16;
    if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)v3 & 2) != 0), 0)) {
            if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
                sub_1456d48e0(this, v2);
                goto L_b3;
            }
            if (!(this->f0xd4_f32 > 5.0f)) {
                sub_1456d48e0(this, v2);
                goto L_b3;
            }
            v4 = v3;
            v5 = this->f0x280_32;
        } else {
            v6 = this->f0x280_32;
            v7 = sub_144dd0bd0(v6);
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = 1;
            } else {
                local_78 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_78, &local_b8);
                local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_88, &local_58);
                v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_b8, local_58), *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
            v11 = this->f0x288_32;
            v12 = sub_144dd0bd0(v11);
            if (v12 != 0) {
                local_98 = *(uint128_t *)(v12 + 112);
                sub_144dc3790(&local_98, &local_b8);
                local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_a8, &local_68);
                v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_b8, local_68), *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v4 = v3;
                    goto L_b21;
                }
            }
            v15 = (uint32_t)v3 & 0xfffc;
            this->f0x294_16 = v15;
            this->f0x288_32 = v11 | 0x1ffff;
            v4 = v15;
        L_b21:
            if (__builtin_expect(!!(v8 == 0), 0)) {
                sub_1456d48e0(this, v2);
                goto L_b3;
            }
            v5 = v6;
        }
        this->f0x294_16 = v4 & 0xfffe;
        this->f0x280_32 = v5 | 0x1ffff;
    }
L_b3:
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - this->f0x28c_32 < 5000), 0)) {
        v16 = (struct s_140744ef0_34 *)sub_144e24670(v2->f0x9c_32);
        if (v16 != NULL) {
            v17 = v16->f0x14_32;
            if (((uint8_t)v17 & 1) == 0) {
                v16->f0x14_32 = v17 | 1;
                if ((v16->f0x30_64 | v16->f0x20_64) != 0) {
                    ((fn_t)v16->f0x38_64)(((char *)((void *)v16)) + 32, 32);
                }
            }
        }
        this->f0x250_8 = 1;
    }
    if ((v2->f0xe8_32 & 0x380000) != 0x180000) {
        if (__builtin_expect(!!((uint8_t)sub_140745250(v2) != 0), 0)) {
            v18 = this->f0x140_32;
            if (((uint8_t)v18 & 0x20) == 0) {
                this->f0x140_32 = v18 | 0x20;
            }
        }
    }
    v19 = this->f0x294_16;
    this->f0x294_16 = v19 & 0xffbf;
    v20 = v2->f0x9c_32;
    v21 = (struct s_140744ef0_33 *)sub_144f855e0(v20);
    if (__builtin_expect(!!(v21 == NULL || (v21->f0x11_8 & 8) == 0), 1)) {
        v22 = v20;
    } else {
        this->f0x294_16 = v19 | 0x40;
        v22 = v2->f0x9c_32;
    }
    v23 = ((uint64_t)(sub_144eb3550(v22)));
    if (v23 != 0) {
        v24 = (uint32_t)(sub_140745200(this->f0x290_32) + 0x2710);
        if ((uint8_t)sub_140745230(((void *)(v23 + 128)), 23, v24) != 0) {
            this->f0x290_32 = 0;
        }
    }
    sub_144ecf9b0();
    return 0;
}

int32_t sub_140745200(uint32_t a1)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 > 2), 0)) {
        v1 = a1 * 0x2710 - 0x4e20;
        return v1 < 30000 ? v1 : 30000;
    }
    return 0;
}

int8_t sub_140745230(void *a1, uint32_t a2, uint32_t a3)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 8) > a3;
}

int32_t sub_140745250(void *a1)
{
    struct s_140745250_32 *v1;
    uint64_t v2, v3, v12;
    uint32_t v4, v5, v6, v9, v10, v13, v14, v15;
    void *v7, *v11, *v16;
    uint128_t v8, v17, v18, v20;
    float v19;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c747e8)));
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = ((uint64_t)a1 - v2) / v3;
    v5 = *(uint32_u *)&g_14a4a2a04;
    if (v5 == 0) {
        v6 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c747e8)));
        return v6;
    }
    v7 = (void *)v1->f0x28_64;
    v8 = *(uint128_t *)(((char *)(a1)) + 112);
    v9 = v4 & 0x1ffff;
    v10 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = *(ptr_u *)&g_14a4a2a08;
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)v11;
        if (v13 == v10 || v13 == 0x1ffff) goto continue_b8;
        v14 = v13 & 0x1ffff;
        v15 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v14 << 2));
        if ((~v15 & v1->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000) || v2 == 0) goto continue_b8;
        v16 = (void *)(v2 + v14 * (uint32_t)v3);
        if ((*(uint32_u *)(((char *)(v16)) + 232) & 0x380000) != 0x180000) goto continue_b8;
        local_78 = v8;
        local_a0 = v3;
        sub_144dc3790(&local_78, &local_98);
        local_88 = *(uint128_t *)(((char *)(v16)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v17 = v_fsub32x4(local_98, local_68);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = *(float_u *)(((char *)(v11)) + 12);
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
            v6 = ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
            break;
        }
        v3 = local_a0;
    continue_b8:
        v12 = v12 + 1;
        if (__builtin_expect(!!(v12 >= v5), 1)) {
            v6 = 0;
            break;
        }
        v11 = ((char *)(v11)) + 24;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c747e8)));
    return v6;
}
