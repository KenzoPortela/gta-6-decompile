#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d38640.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_143d38640(struct s_143d38640_0 *a1)
{
    struct s_143d38640_32 *v1;
    uint64_t v2, v3, v6, v12, v14;
    uint32_t v4, v11, v19;
    struct s_143d38640_33 *v5;
    struct s_143d38640_34 *v7;
    struct s_143d38640_36 *v8;
    uint16_t v9, v10, v16, v17;
    struct s_143d38640_37 *v13;
    struct s_143d38640_39 *v15;
    uint128_t v18, v20, v21;
    float v22;
    uint8_t local_c70[6];
    uint8_t local_c68[16];
    uint128_t local_c58;
    uint128_t local_c48;
    uint8_t local_c38[1680];
    uint8_t local_5a8[1312];

    a1->f0x208_16 = 0;
    sub_144eea110(local_5a8, *(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), 1);
    sub_1451f54f0(local_c38, local_5a8, 0);
    *(ptr_u *)local_c68 = local_c38;
    *(uint64_u *)&local_c68[8] = 0;
    sub_14033c5e0(local_c68);
    v1 = *(ptr_u *)local_c68;
    if (v1 == NULL) {
        sub_1451f5410(local_c38);
        return;
    }
    do {
        v2 = sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = sub_1450bb7f0(sub_14507deb0(v1->f0x664_32));
        if (v3 == (a1->f0x8_64 & 0xfffffffffffffff0)) goto continue_b22;
        sub_144e3ba40(v1->f0x658_64, local_c70);
        v4 = *(uint32_u *)local_c70;
        v5 = *(ptr_u *)&g_14abbf348;
        v6 = v5->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v6 + 8) == (uint16_t)(v4 >> 16)) {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 != NULL) {
                    if (v8->f0x10_8 == 6) {
                        v9 = *(uint16_u *)&local_c70[4];
                        if (v9 != 0xfffe) {
                            v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                            if (v10 == 0xffff || v10 >= v8->f0x9a_16 || *(uint64_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3)) == 0) goto L_143d3884e;
                            v5 = *(ptr_u *)&g_14abbf348;
                        }
                    }
                    sub_144e3ba40(v1->f0x658_64, local_c70);
                    v11 = *(uint32_u *)local_c70;
                    v12 = v5->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
                    if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)) {
                        v13 = *(ptr_u *)v12;
                        if (v13 != NULL) {
                            v14 = v13->f0xf8_64;
                            v15 = *(ptr_u *)(v13->f0x8_64 + 32);
                            if (v15->f0x10_8 == 6) {
                                v16 = *(uint16_u *)&local_c70[4];
                                if (v16 != 0xfffe) {
                                    if (v15->f0x88_64 != 0) {
                                        v17 = (uint16_t)sub_1403dc2f0(v13, v16);
                                        if (v17 == 0xffff) goto L_143d3884e;
                                        v14 = v14 & *(uint64_u *)(v15->f0x88_64 + ((uint32_t)v17 << 4));
                                    }
                                }
                            }
                            if ((v14 >> 19) & 1) goto continue_b22;
                        }
                    }
                }
            }
        }
    L_143d3884e:
        v18 = *(uint128_t *)(v2 + 112);
        v19 = v1->f0x674_32;
        local_c58 = *(uint128_t *)((void *)v1 + 1424);
        sub_140aa8120(&local_c58, v19, &local_c48);
        v20 = v_shuffle32x4(v_fmul32x4(v18, local_c48), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (-0.7f > v22) {
            a1->f0x208_8 = 1;
            sub_1451f5410(local_c38);
            return;
        }
        if (v22 > 0.7f) {
            a1->f0x209_8 = 1;
            sub_1451f5410(local_c38);
            return;
        }
    continue_b22:
        sub_14033c5e0(local_c68);
        v1 = *(ptr_u *)local_c68;
    } while (v1 != NULL);
    sub_1451f5410(local_c38);
    return;
}
