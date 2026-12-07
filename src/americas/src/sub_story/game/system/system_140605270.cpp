#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140605270.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/system/system_140b0b190.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1463d21c0::vf1(struct s_140605270_1 *a2)
{
    ((struct class_146699ce0 *)((struct class_146699ce0 *)this))->vf1(a2);
    this->f0xe0_64 = a2->f0x8_64;
    this->f0xf8_8 = 0;
    this->f0xec_32 = 0;
    this->f0xf4_32 = 0;
    return 0;
}

void class_146699ce0::vf1(struct s_140605270_1 *a2)
{
    struct s_1406052b0_32 *v1;
    struct s_1409e9890_0 *v2, *v11;
    uint32_t v3, v13;
    struct s_1406052b0_34 *v4;
    uint128_t v5, v7, v8, v14, v16, v17, v18;
    uint64_t v6, v10, v15;
    int64_t v9;
    struct s_1406052b0_36 *v12;
    uint8_t local_3c58[12];
    uint128_t local_3c48;
    uint8_t local_3c28[64];
    uint64_t local_3be8;
    uint8_t local_3bd8[15144];

    __chkstk();
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = (struct s_1406052b0_32 *)a2->f0x8_64;
    v2 = (struct s_1409e9890_0 *)sub_1407f2880(2336);
    if (v2 != NULL) {
        sub_1409e9890(v2);
    }
    sub_140b0b190(((struct s_1409e9890_0 *)(this->f0x90_64)));
    this->f0x90_64 = (uint64_t)v2;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3c28)), ((struct s_140075a70_38 *)(*(uint64_u *)(v1->f0x10_64 + 136))), 0, 0, 1);
    ((struct class_146696f80 *)((struct class_146696f80 *)&local_3be8))->ctor_2(v1, ((struct s_140034e90_1 *)(local_3c28)));
    sub_14540f110(((struct class_146696f80 *)(&local_3be8)), ((struct s_14001cf40_32 *)(local_3c58)), 0);
    v3 = *(uint32_u *)&local_3c58[8];
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c58));
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, &local_3c48);
        v5 = local_3c48;
    }
    if ((int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 16)))) >= 1) {
        v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = (uint32_t)v7;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = (struct s_1409e9890_0 *)this->f0x90_64;
            sub_14540f110(((struct class_146696f80 *)(&local_3be8)), ((struct s_14001cf40_32 *)(local_3c58)), (uint16_t)v9);
            v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c58));
            v13 = *(uint32_u *)&local_3c58[8];
            if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
                v14 = u128(0x3f80000000000000, 0x0);
            } else {
                v15 = VCALL(v12, 30)(v12, v13);
                VCALL(v12, 33)(v12, (uint32_t)v15, &local_3c48);
                v14 = local_3c48;
            }
            v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = v9 + 1;
            v17 = v_shuffle32x4(v16, v14, 0, 5, 2, 7);
            v18 = v_shuffle32x4(v16, v14, 4, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)v11)) + v10) = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v14, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fmul32x4(v14, v_shuffle32x4(v5, v5, 3, 3, 7, 7)))));
            if (v9 < (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 16))))) {
                v10 = v10 + 16;
            } else {
                break;
            }
        }
    }
    local_3be8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3bd8);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3c28)));
    return;
}
