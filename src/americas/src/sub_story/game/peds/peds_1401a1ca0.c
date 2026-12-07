#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/camera/camera_14042acc0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/camera/camera_140e77500.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145dede90.h"

void sub_1401a1ca0(struct class_1465ae1d0 *a1)
{
    uint64_t v1, v9, v25;
    uint8_t v2, v3, v4, v5, v8, v10, v11, v13, v14, v15, v24, v26;
    struct s_1401a1ca0_34 *v6;
    bool v7, v12;
    struct s_1401a1ca0_35 *v16;
    void *v17, *v18, *v23;
    struct s_1401a1ca0_37 *v19;
    float v20;
    uint128_t v21, v22;

    if ((uint8_t)sub_140b79480(0) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_14042acc0();
    }
    if (*(uint8_t *)(sub_145073c10() + 3055) != 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)v1 | *(uint8_t *)(sub_145073c10() + 3054);
    }
    v3 = a1->f0x3f6_8;
    v4 = (uint8_t)(((__clobbered_r8 & 0xffffffffffffff00) | v3) << 1) & 2;
    v5 = (v3 & 0xfd) | v4;
    a1->f0x3f6_8 = v5;
    v6 = (struct s_1401a1ca0_34 *)a1->f0x298_64;
    v7 = v6 == NULL;
    if (v7 || (v6->f0x34_8 & 8) == 0) {
        v8 = a1->f0x3f7_8;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | v8;
        v10 = ((v3 & 0x60) != 0) & v8;
    } else {
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x3f7_8;
        v10 = 1;
    }
    v11 = (((v3 & 4) >> 2) & ((uint8_t)v9 >> 3)) | v10;
    v12 = v4 != 0;
    v13 = v3 & 1;
    v14 = (uint8_t)(v2 == 0 ? (uint32_t)v11 : (((v12 ^ v11) & 1) == 0 ? (uint32_t)v11 : (uint32_t)v13)) | (v5 & 0xfe);
    a1->f0x3f6_8 = v14;
    v15 = (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1401a19d0)(v14, v9, v13, __noarg)   | v14;
    a1->f0x3f6_8 = v15;
    if (v12 || (v15 & 1) == 0) {
        if (v4 != 0 && (v15 & 1) == 0) {
            v16 = (struct s_1401a1ca0_35 *)a1->f0x290_64;
            if (v16 != NULL) {
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v16->f0x0_64 + 38)) == 0) {
                    v17 = (void *)v16->f0x18_64;
                    sub_145dede90(v17, __noarg, __noarg);
                } else {
                    a1->f0x288_64 = (uint64_t)v16;
                    v18 = (void *)sub_140e77500(v16->f0x18_64, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x34_8);
                    if (v18 != NULL && (a1->f0x3f9_8 & 0x40) != 0) {
                        v19 = (struct s_1401a1ca0_37 *)VCALL(v18, 6)(v18);
                        v20 = v19->f0x8_f32;
                        v21 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) + -1.0f) & as_u128(atan2f((uint128_t)v19->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v19->f0x4_32));
                        if (!(v20 > -1.0f)) {
                            v22 = 0xbfc90fdb;
                        } else if (!(1.0f > v20)) {
                            v22 = 0x3fc90fdb;
                        } else {
                            v22 = asinf(v20);
                        }
                        sub_14422ccb0(v21, v22, 0.0f, 3, 0);
                    }
                }
            }
        }
    } else if (!v7) {
        v23 = (void *)v6->f0x18_64;
        sub_145dede90(v23, __noarg, __noarg);
    }
    v24 = a1->f0x3f6_8;
    if ((((v24 >> 1) | ~v24) & 1) != 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v25);
    a1->f0x3d8_32 = v25;
    v26 = a1->f0x3f7_8;
    if ((v26 & 8) != 0 && (v26 & 0x10) != 0 && (a1->f0x3f6_8 & 4) != 0) {
        a1->f0x3dc_32 = v25;
    }
    return;
}
