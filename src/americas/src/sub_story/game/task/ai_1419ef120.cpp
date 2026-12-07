#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419ef120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/task/ai_1419ef4f0.h"
#include "americas/src/sub_story/game/peds/peds_142d523f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/frontend/frontend_145802d50.h"

int32_t class_146212a90::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_1419ef120_32 *v2;
    void *v5, *v7;
    struct s_1419ef4f0_1 *v6, *v11, *v12;
    uint128_t v8, v16, v17;
    uint64_t v10;
    struct s_1419ef120_33 *v13;
    struct s_1419ef120_34 *v14;
    struct s_1419ef4f0_0 *v15;
    uint128_t local_48;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        return 7;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 7;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 7;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 7;
    }
    v6 = ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32));
    if ((uint8_t)sub_1419ef2c0(this) == 0) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            sub_145802d50(a2, v6, this->f0xb8_32);
        }
    } else {
        v7 = ((char *)((void *)v6)) + 156;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v7))), &local_48);
        v8 = local_48;
        v9 = *(uint32_u *)v7;
        v10 = sub_144eb3780(v9);
        if (v10 != 0) {
            v11 = (struct s_1419ef4f0_1 *)sub_144eb37f0(((void *)(v10 + 64)));
            v12 = v11 == NULL ? v6 : v11;
        } else {
            v12 = v6;
        }
        if ((uint8_t)sub_144ed25e0(v9) != 0) {
            v13 = (struct s_1419ef120_33 *)sub_144fc0920(v9);
            if (v13 != NULL) {
                v14 = (struct s_1419ef120_34 *)sub_140113b30(v13->f0x14_32, ((void *)(v13->f0x18_64)));
                if (v14 != NULL) {
                    if ((uint8_t)sub_144e238f0(v14->f0x9c_32) != 0) {
                        sub_142d523f0(v6);
                    }
                }
            }
        }
        v15 = (struct s_1419ef4f0_0 *)sub_144fdf400(a2->f0x9c_32);
        if (v15 != NULL) {
            v16 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            sub_1419ef4f0(v15, v12, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        }
    }
    return 7;
}

int8_t sub_1419ef2c0(struct class_146212a90 *a1)
{
    uint32_t v1, v3, v4, v8, v14;
    struct s_1419ef2c0_32 *v2, *v9;
    void *v5, *v7;
    uint64_t v6, v12, v15;
    uint128_t v10, v13, v16, v17, v18;
    struct s_1419ef2c0_34 *v11;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xbc_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_1419ef2c0_32 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    if (0.1f >= a1->f0xe4_f32) {
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint32_u *)(((char *)(v7)) + 156);
        if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8) + 1616))), 1) == 0) {
            return 0;
        }
        v9 = (struct s_1419ef2c0_32 *)sub_144e63d10(v8);
        if (v9 == NULL) {
            v10 = 0;
            v2 = v9;
        } else {
            v11 = (struct s_1419ef2c0_34 *)v9->f0x860_64;
            if (v11 == NULL) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v9, local_a8,   &v2);
                v10 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v9)) + 2096));
            } else if ((v11->f0x1d_8 & 2) != 0) {
                v12 = v9->f0x688_64;
                local_b0 = 0xffffffff00000000;
                *(uint64_u *)local_a8 = v12;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
                v14 = (uint32_t)(uint16_t)v13 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v9))->vf47(local_a8, &local_b0, v14) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144e40a00)(v9, local_a8,   &v2);
                    v10 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v9)) + 2096));
                } else {
                    sub_144e40a00(((struct class_14653e240 *)(v9)), local_a8);
                    local_88 = *(uint128_t *)(((char *)(v7)) + 112);
                    sub_144dc3790(&local_88, &local_68);
                    v15 = local_b0;
                    local_98 = local_68;
                    ((void (*)(FD_ANYARGS))sub_14551dd20)(v15, &local_58, &local_98, v14,   &v2);
                    v10 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
                }
            } else {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v9, local_a8,   &v2);
                v10 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v9)) + 2096));
            }
        }
        v16 = v_fmul32x4(v10, v10);
        if (0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    if (0.1f >= a1->f0xe0_f32) {
        return 1;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((char *)(v5)) + v6 + 156)))), &local_78);
    v17 = v_shuffle32x4(v_fmul32x4(local_78, *(uint128_u *)(((char *)((void *)a1)) + 192)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    return !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
}
