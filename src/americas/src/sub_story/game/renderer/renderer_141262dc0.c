#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141262dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141262dc0(struct class_14640f810 *a1, struct s_141262dc0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v14, v15, v19, v20;
    void *v7, *v13, *v16, *v18, *v21;
    struct s_141262dc0_33 *v8;
    uint8_t v9;
    struct s_140264ac0_0 *v10;
    uint64_t v11, v12;
    uint32_t v17;
    uint8_t local_12c[4];
    uint8_t local_128[114];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_14125c3e0(a1, a1->f0x4c0_32, a1->f0x4d8_32, 7, a1->f0x520_32);
    sub_1454640f0(a1, 18, 1);
    sub_1454640f0(a1, 3, 1);
    v1 = *(uint128_t *)((void *)a2 + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = (void *)a1 + 944;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)v7 = v6;
    }
    v8 = (struct s_141262dc0_33 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a2->f0x9c_32, 3);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_144f14c70(v8->f0x14_32, 1);
        sub_1409c4a90(v8, 0, 0);
    }
    sub_14125c300(a1, 0, 0, 0);
    v10 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v10 != NULL) {
        *(uint8_t *)local_128 = 1;
        sub_140264ac0(v10, 0xdfff0cc9, local_128, 0x8000);
        *(uint32_u *)local_128 = 3;
        sub_1404b8950(v10, 0x8562558, local_128, 0x8000);
        if (v9 != 0) {
            *(uint8_t *)local_128 = 1;
            sub_140264ac0(v10, 0xa82de7fa, local_128, 0x8000);
        }
        *(uint8_t *)local_128 = 1;
        sub_140264ac0(v10, 0xfe97e653, local_128, 0x8000);
    }
    v11 = sub_144edb7b0(a2->f0x9c_32);
    if (v11 != 0) {
        sub_141023060(sub_145451dc0(v11), 0x21bc0766, (void *)a1 + 1600, 5000, 5);
    }
    v12 = sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v12 != 0) {
        *(uint32_u *)local_128 = 0x4ad1dc4f;
        *(uint64_u *)&local_128[96] = 0;
        *(uint64_u *)&local_128[104] = 0x600000000;
        *(uint128_u *)&local_128[16] = 0;
        *(uint32_u *)&local_128[32] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_128[112] = 0;
        }
        *(uint8_t *)&local_128[113] = 0;
        *(uint64_u *)&local_128[8] = sub_1411111c0(0x4ad1dc4f);
        sub_141261f90(v12 + 1928, local_12c, local_128);
    }
    v13 = (void *)a1 + 1120;
    v14 = *(uint128_t *)v13;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
        v15 = *(uint128_t *)v7;
        v16 = (void *)a1 + 640;
        a1->f0x290_64 = 0x3f00000000000000;
        a1->f0x298_8 = 2;
        local_98 = v15;
        sub_1452444e0(v16, &local_98);
        v17 = a1->f0x290_32;
        v18 = (void *)a1 + 672;
        local_a8 = *(uint128_t *)v16;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v17, 1,   &v19);
        sub_1411f2b40(v18, v19);
    } else {
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_58);
        v20 = v_fsub32x4(v14, local_58);
        a1->f0x290_64 = 0x3f00000000000000;
        a1->f0x298_8 = 2;
        local_78 = v20;
        sub_1452444e0((void *)a1 + 640, &local_78);
        local_88 = *(uint128_t *)v13;
        sub_14125bef0((void *)a1 + 672, &local_88);
    }
    v21 = (void *)a1 + 976;
    sub_144fb8210((void *)a1 + 640, local_128, 1);
    sub_1404ddea0(v21, local_128);
    sub_14125dcb0(a1, 0x62e47713, 0, 0xb06d79a3, 0x408367ff);
    return;
}
