#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142b6aef0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_142b6aef0(void *a1, struct s_142b6aef0_1 *a2)
{
    uint32_t v1, v7, v8, v9, v11;
    struct s_142b6aef0_32 *v2;
    struct s_142b6aef0_33 *v3;
    uint8_t v4;
    struct s_142b6aef0_35 *v5;
    struct s_142b6aef0_36 *v6;
    struct s_142b6aef0_37 *v10;
    uint64_t v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142b6aef0_32 *)sub_1450bd950(v1);
    v3 = (struct s_142b6aef0_33 *)sub_145097580(v1, 0);
    local_38 = 0;
    local_48 = 0;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(v3->f0x28_64 + 40);
        v6 = (struct s_142b6aef0_36 *)v5->f0x10_64;
        if ((v6->f0x34c_8 & 8) != 0) {
            v4 = 1;
        } else {
            v7 = v3->f0x14_32;
            if (v7 == -1) {
                v8 = v6->f0x28_32;
                v4 = v8 == 3;
            } else {
                if (v7 >= v5->f0x118_16) {
                    v9 = v6->f0x28_32;
                } else {
                    v10 = *(ptr_u *)(v5->f0x110_64 + ((uint64_t)v7 << 3));
                    if (v10 == NULL) {
                        v9 = v6->f0x28_32;
                    } else {
                        v11 = *(uint32_u *)(v10->f0x10_64 + 224);
                        if (v11 != 0) {
                            v9 = v11;
                        } else {
                            v9 = v6->f0x28_32;
                        }
                    }
                }
                v4 = v9 == 3;
            }
        }
    }
    v12 = sub_144e52850(a2->f0x9c_32);
    if (v2 == NULL) {
        sub_1405fd480(a2, &local_38, &local_48, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    } else if ((uint8_t)v12 == 0) {
        sub_1405fd480(a2, &local_38, &local_48, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    } else if ((v4 | ((v2->f0x11_8 & 1) == 0)) == 0) {
        sub_1404f7250(a2, &local_38, &local_48, 1, 0);
    } else {
        sub_1405fd480(a2, &local_38, &local_48, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    v13 = v_fsub32x4(local_48, local_38);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (1e-6f >= as_f32((uint32_t)v16)) {
        v17 = *(uint128_t *)((void *)a2 + 80);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    } else {
        v23 = rsqrtps(v16);
        v22 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v13);
    }
    *(uint128_t *)a1 = v22;
    return;
}
