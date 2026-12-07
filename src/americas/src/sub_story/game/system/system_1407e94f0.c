#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407e94f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/system/system_140f5aa20.h"
#include "americas/src/sub_story/game/camera/camera_140f5ab90.h"
#include "americas/src/sub_story/game/camera/camera_140f5abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420785c0.h"
#include "americas/src/sub_story/game/system/system_143b20710.h"
#include "americas/src/sub_story/game/scene/scene_14411d9c0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1407e94f0(struct s_1407e94f0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4241;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = sub_1407e95b0((void *)a1 + 20, a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (uint32_t)v4;
    }
    *(uint8_t *)v2 = v3;
    return v4;
}

int32_t sub_1407e95b0(struct s_1407e95b0_0 *a1, struct s_1407e95b0_1 *a2)
{
    uint8_t v1, v2, v5;
    struct s_1407e95b0_32 *v3;
    uint32_t v4, v6, v7, v9, v11, v13, v14, v27, v28, v29;
    uint128_t v8, v22, v23, v24, v25;
    uint64_t v10, v16, v17, v26;
    struct s_1407e95b0_33 *v12;
    bool v15, v18;
    uint16_t v19;
    float v20, v21;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x16_8 != 1) {
        return 0;
    }
    if (a1->f0x17_8 == 0) {
        v1 = a2->f0x90_8;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) << 2;
        v5 = a2->f0x90_8;
        if (((v5 == 255) & ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1)) == 1) {
            sub_1420785c0(a1, a2);
            return 0;
        }
        v1 = v5;
    }
    v6 = a1->f0x4_32;
    if (v6 != 0 || v1 < 40) {
        v7 = v6;
    } else {
        sub_140f5ab30(a1, a2);
        v7 = a1->f0x4_32;
    }
    if (v7 == 0 && *(uint32_u *)&g_14abbef40 - a1->f0x0_32 >= 250) {
        sub_140f5ab30(a1, a2);
    }
    v8 = VCALL(a2, 67)(a2, local_98);
    v9 = *(uint32_u *)local_98;
    local_78 = *(uint64_u *)&local_98[4];
    v10 = sub_144e3bf50(v9, &local_78, v8);
    v11 = a2->f0x9c_32;
    v12 = (struct s_1407e95b0_33 *)sub_144edc640(v11);
    if (v12 != NULL) {
        v13 = v12->f0x1c_32;
        if ((uint8_t)sub_144edc6e0(v13, 3) == 0) {
            v14 = v12->f0x20_32;
            v15 = v14 == 0;
            v16 = sub_14411d9c0(v12->f0x2c_32);
            if (((uint8_t)v10 & v15) != 0) {
                a1->f0x17_8 = 1;
            } else if ((uint8_t)v16 != 0) {
                a1->f0x17_8 = 1;
            } else {
                if (a1->f0x17_8 != 1) {
                    if (a2->f0x30_8 != 3) {
                        sub_1420785c0(a1, a2);
                        return 0;
                    }
                } else {
                    v17 = sub_144edc6b0(v13, v14);
                    v18 = (uint32_t)v17 < a1->f0x14_16;
                    if (v18 || a2->f0x30_8 != 3) {
                        if (v18) goto L_1407e96e0;
                        sub_1420785c0(a1, a2);
                        return 0;
                    }
                }
                if ((uint8_t)sub_144e72530(v11) == 0) {
                    sub_1420785c0(a1, a2);
                    return 0;
                }
                v19 = a2->f0x88_16;
                v20 = (float)(int32_t)(uint32_t)v19 + -1.0f + *(float_u *)(g_1461778b8 + ((uint64_t)(v19 < 21) << 2));
                v21 = v20 * v20;
                sub_144f2b0e0(&local_68);
                v22 = *(uint128_t *)local_98;
                v23 = v_fsub32x4(v22, local_68);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v21)) {
                    sub_1420785c0(a1, a2);
                    return 0;
                }
                local_88 = (uint64_t)(v22 >> 32);
                if ((uint8_t)sub_144e3bf50((uint32_t)v22, &local_88, v8) == 0) {
                    sub_1420785c0(a1, a2);
                    return 0;
                }
            }
        } else {
            a1->f0x17_8 = 1;
        }
    L_1407e96e0:
        v26 = sub_140f5abf0(a1, a2);
        v27 = (uint32_t)sub_143b20710(a1);
        v28 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v29 = (uint32_t)v26 > v27 ? (uint32_t)v26 : v27;
        if (v29 <= a2->f0x88_16) {
            return v28;
        }
        sub_140f5ab90(a2, v29);
        return v28;
    }
    sub_1420785c0(a1, a2);
    return 0;
}
