#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264aa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/camera/camera_1410fda30.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_1462053e0::vf3(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 < 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if (a2 == 1) {
        if (a3 != 1) {
            return 0;
        }
        sub_14264aa70(this);
    } else if (a2 == 2) {
        if (!(a3 == 1)) {
            if (a3 != 0) {
                return 0;
            }
            sub_14264abe0(this);
        } else {
            sub_14264ac30(this);
        }
    } else if (a2 != 3) {
        return 1;
    }
    return 0;
}

void sub_14264aa70(struct class_1462053e0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_14264aa70_32 *v2;
    void *v5, *v6;
    struct s_14264aa70_33 *v8;
    struct s_14264aa70_34 *v9;
    struct s_14264aa70_35 *v10;
    uint128_t v11, v13, v14, v15;
    uint64_t v12;
    struct s_14264aa70_36 *v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_14264aa70_33 *)sub_145311f50(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14264aa70_34 *)sub_1452cd160(v8, (uint32_t)(int16_t)v8->f0x2d4_16);
    if (v9 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_48, &local_58);
    v10 = (struct s_14264aa70_35 *)v9->f0x0_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = ((uint64_t)(sub_144ed0b20(v10->f0xc_32)));
        if (__builtin_expect(!!(v12 == 0), 1)) {
            v11 = 0;
        } else {
            v11 = *(uint128_t *)(v12 + 16);
        }
    }
    v13 = v_fsub32x4(v11, local_58);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), u128(0x4280000042800000, 0x4280000042800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v16 = (struct s_14264aa70_36 *)sub_144e63d10(v7);
    if (v16 == NULL || (v16->f0x236_8 & 2) == 0) {
        if ((uint8_t)sub_1410fdef0(v9, ((struct s_1400016d0_33 *)(v6))) != 0) {
            if ((uint8_t)sub_14264ade0(a1, ((struct s_1400016d0_33 *)(v6))) != 0) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
            }
        }
    }
    return;
}

void sub_14264abe0(struct class_1462053e0 *a1)
{
    uint64_t v1, v2;

    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x28_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.061035156f) + 3000;
    return;
}

void sub_14264ac30(struct class_1462053e0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_14264ac30_32 *v3;
    void *v6;

    v1 = sub_144dc06d0(a1->f0x24_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v1 <= a1->f0x28_32) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_14264acc0(a1, ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32))) != 0) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
            }
        }
    }
    return;
}

int8_t sub_14264acc0(struct s_14264acc0_0 *a1, struct s_14264acc0_1 *a2)
{
    struct s_14264acc0_32 *v1;
    struct s_14264acc0_33 *v2;
    struct s_14264acc0_0 *v3;
    uint8_t local_b0[92];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14264acc0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14264acc0_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
    if (__builtin_expect(!!((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) == 0), 1)) {
        return 0;
    }
    if (v2->f0x2a70_8 != 1) {
        return 0;
    }
    if ((int32_t)v2->f0x2a20_32 >= 0 && v2->f0x2a28_8 != 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) != 0 && (int32_t)v2->f0x2a4c_32 >= 0 && (int32_t)v2->f0x2a44_32 >= 0 && v2->f0x2a50_8 != 1) {
        return 0;
    }
    if (a1->f0x2c_8 == 1) {
        v3 = (struct s_14264acc0_0 *)sub_1452c44c0(a2);
        if (v3 == NULL) {
            a1 = v3;
        } else {
            sub_140264ac0(((struct s_14004d4a0_0 *)(v3)), 0x41fdf5e6, ((char *)((void *)a1)) + 44, 0x8000);
            a1 = (struct s_14264acc0_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (a1 != NULL) {
                a1 = ((struct class_1462053e0 *)(((char *)((void *)a1)) + 8144));
                sub_1402651e0(((struct s_140030170_0 *)(a1)));
            }
        }
    }
    v2->f0x2a70_16 = 256;
    return 1;
}

int8_t sub_14264ade0(struct class_1462053e0 *a1, struct s_14264ade0_1 *a2)
{
    struct s_14264ade0_32 *v1;
    struct s_14264ade0_33 *v2;
    struct s_14004d4a0_0 *v3;
    uint8_t v4;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_1b8[20];
    uint8_t local_198[290];
    uint64_t local_50;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14264ade0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14264ade0_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1b8))->ctor_5();
    if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_198[32], *(uint32_u *)&local_198[56]) == 0) {
        return 0;
    }
    v3 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
    if (v3 != NULL) {
        *(uint8_t *)local_1b8 = 0;
        if ((uint8_t)sub_14004d4a0(v3, 0x41fdf5e6, local_1b8) != 0) {
            v4 = *(uint8_t *)local_1b8;
            a1->f0x2c_8 = v4;
            if (v4 == 1) {
                sub_1402191e0(v3, 0x41fdf5e6);
                v5 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
                if (v5 != 0) {
                    sub_1402651e0(((struct s_140030170_0 *)(v5 + 8144)));
                }
            }
        }
    }
    *(ptr_u *)local_1b8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_198)));
    *(ptr_u *)local_1b8 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_198[176] = 0;
    *(uint32_u *)&local_198[180] = 0x3f800000;
    *(uint8_t *)&local_198[192] = 0;
    *(uint64_u *)&local_198[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_198[216] = 0x4234000041a00000;
    *(uint32_u *)&local_1b8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_198)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_198[112] = 0;
    *(uint64_u *)&local_198[136] = v6;
    *(uint64_u *)&local_198[120] = 0;
    *(uint32_u *)&local_198[160] = 0xbf800000;
    *(uint32_u *)&local_198[152] = 0;
    *(uint8_t *)&local_198[176] = 0;
    *(uint8_t *)&local_198[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_1b8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1b8)), 40000.0f);
    *(uint128_t *)&local_198[224] = 0;
    *(uint64_u *)&local_198[240] = 0xffffffffffffffff;
    *(uint32_u *)&local_198[252] = 0;
    *(uint8_t *)&local_198[248] = 0;
    *(uint8_t *)&local_198[249] = 0;
    *(uint128_t *)&local_198[256] = 0;
    *(uint8_t *)&local_198[250] = 1;
    *(uint64_u *)&local_198[272] = 0xffffffff00000000;
    *(uint64_u *)&local_198[280] = 0xffffffffffffffff;
    *(uint16_u *)&local_198[288] = 1;
    local_50 = 0;
    sub_1418159e0(((struct s_1418159e0_0 *)(local_1b8)));
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1b8)), 40000.0f);
    sub_141095310(v2, ((struct s_141095310_1 *)(local_1b8)));
    v7 = (struct s_1450cb0e0_0 *)local_50;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_50);
    }
    return 1;
}
