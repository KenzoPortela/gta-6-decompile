#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1410fda30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/audio/audio_141564f20.h"
#include "americas/src/sub_story/game/camera/camera_14264b0b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

int32_t class_146205410::vf3(int32_t a2, uint32_t a3)
{
    if (a2 < 0) {
        return 0;
    }
    if (a2 != 0) {
        if (a2 != 1) {
            return 1;
        }
        if (a3 == 1) {
            sub_14264b0b0(this);
        }
    } else {
        if (a3 != 1) {
            return 0;
        }
        sub_1410fda70(this);
    }
    return 0;
}

void sub_1410fda70(struct class_146205410 *a1)
{
    uint32_t v1, v3, v4, v7, v10, v11, v12, v13, v14, v16, v18, v19;
    struct s_1410fda70_32 *v2;
    void *v5, *v8, *v9, *v20;
    uint64_t v6, v21, v22;
    struct s_1410fda70_33 *v15;
    struct s_1410fda70_34 *v17;
    uint128_t v23, v24, v25;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x31_8 == 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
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
    v6 = v3 * v2->f0x8_32;
    v7 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_144dc06d0(a1->f0x24_32, v7) <= 499) {
        return;
    }
    v8 = ((char *)(v5)) + v6;
    a1->f0x24_32 = v7;
    v9 = ((char *)(v8)) + 156;
    v10 = *(uint32_u *)v9;
    if ((uint8_t)sub_145451d40(v10, 174) != 0) {
        return;
    }
    if ((uint8_t)sub_144f3a020(v10, 1) != 0) {
        return;
    }
    v11 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_144dc06d0(a1->f0x28_32, v11) < 8000) {
        v12 = a1->f0x2c_32;
        if (v12 == 0) {
            return;
        }
        v13 = *(uint32_u *)v9;
        if ((uint8_t)sub_145451d40(v13, 175) == 0) {
            return;
        }
        if ((uint32_t)sub_144dc06d0(v12, v11) < 1000) {
            return;
        }
        v14 = v13;
    } else {
        v14 = *(uint32_u *)v9;
    }
    v15 = (struct s_1410fda70_33 *)sub_145226dc0(v14);
    if (v15 == NULL) {
        sub_1410fdcb0(((struct s_1400016d0_33 *)(v8))); return;
    }
    if ((uint8_t)sub_144e52850(v14) != 0) {
        sub_1410fdcb0(((struct s_1400016d0_33 *)(v8))); return;
    }
    v16 = v15->f0x664_32;
    if (v16 == 0x1ffff) {
        sub_1410fdcb0(((struct s_1400016d0_33 *)(v8))); return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0) {
        sub_1410fdcb0(((struct s_1400016d0_33 *)(v8))); return;
    }
    if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        sub_1410fdcb0(((struct s_1400016d0_33 *)(v8))); return;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        sub_1410fdcb0(((struct s_1400016d0_33 *)(v8))); return;
    }
    v21 = v18 * v17->f0x8_32;
    v22 = sub_144da10f0(v14);
    if (v22 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v22 + 288)), 395) != -1) {
            local_58 = *(uint128_t *)(((char *)(v20)) + v21 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v23 = v_fsub32x4(local_48, local_38);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
        }
    }
    sub_1410fdcb0(((struct s_1400016d0_33 *)(v8))); return;
}

void sub_1410fdcb0(struct s_1410fdcb0_0 *a1)
{
    uint32_t v1, v7, v20;
    struct s_1410fdcb0_32 *v2;
    struct s_1410fdcb0_33 *v3;
    struct s_1410fdcb0_34 *v4;
    struct s_140264ac0_0 *v5;
    struct s_1450a1410_0 *v6;
    struct s_1410fdcb0_35 *v8;
    struct s_1410fdcb0_36 *v9;
    struct s_1410fdcb0_37 *v10;
    struct s_1410fdcb0_38 *v11;
    void *v12;
    struct s_1410fdcb0_39 *v13;
    uint128_t v14, v16, v17, v18, v19;
    uint64_t v15;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    local_fc = 0x40a00000;
    local_100 = 0x41700000;
    v1 = a1->f0x9c_32;
    v2 = (struct s_1410fdcb0_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410fdcb0_33 *)v2->f0x13b0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1410fdcb0_34 *)v2->f0x11e8_64;
    if (v4 == NULL || (int32_t)v3->f0x14_32 < 1) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
    if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) {
        return;
    }
    v5 = (struct s_140264ac0_0 *)sub_1452c44c0(a1);
    v6 = (struct s_1450a1410_0 *)sub_144d9f7c0(v1);
    if (v6 == NULL) {
        v7 = v1;
    } else {
        if ((uint8_t)sub_1450a1410(v6) != 0) {
            return;
        }
        v7 = a1->f0x9c_32;
    }
    v8 = (struct s_1410fdcb0_35 *)sub_1452503a0(v7);
    if (v8 != NULL) {
        v9 = (struct s_1410fdcb0_36 *)v8->f0x290_64;
        if (v9 == NULL || v9->f0x30_32 != 16) {
            return;
        }
    }
    v10 = (struct s_1410fdcb0_37 *)sub_145311f50(a1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1410fdcb0_38 *)sub_1452cd160(((struct class_146377de0 *)(v10)), (uint32_t)(int16_t)v10->f0x2d4_16);
    if (v11 == NULL) {
        return;
    }
    v12 = ((char *)((void *)a1)) + 112;
    local_d8 = *(uint128_t *)v12;
    sub_144dc3790(&local_d8, &local_f8);
    v13 = (struct s_1410fdcb0_39 *)v11->f0x0_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = ((uint64_t)(sub_144ed0b20(v13->f0xc_32)));
        if (v15 == 0) {
            v14 = 0;
        } else {
            v14 = *(uint128_t *)(v15 + 16);
        }
    }
    v16 = v_fsub32x4(v14, local_f8);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (((v_fcmp_uge32x4(v19, u128(0x4499200044992000, 0x4499200044992000)) | v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v19)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if ((uint8_t)sub_1410fdef0(v11, a1) != 0) {
        if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)((void *)v4)) + 0x2810), v_fadd32x4(u128(0x4100000041000000, 0x4100000041000000), *(uint128_u *)(((char *)((void *)v4)) + 0x27e0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v20 = a1->f0x9c_32;
            local_e8 = *(uint128_t *)v12;
            if ((uint8_t)sub_141564f20(&local_e8, v20, &local_fc, &local_100, 1) != 0) {
                *(uint8_t *)local_c8 = 1;
                sub_140264ac0(v5, 0x61e0160d, local_c8, 0x8000);
                *(uint32_u *)local_c8 = 0x203e8;
                sub_140437e10(((struct s_140437e10_0 *)(v5)), 0x69b18c4a, local_c8);
            }
        }
    }
    return;
}
