#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14187e270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/task/ai_142649270.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14187e270(struct class_1463425e0 *a1)
{
    struct s_14187e270_33 *v1;
    struct s_14187e270_34 *v2;
    uint64_t v3, v8;
    struct s_14109b1e0_0 *v4;
    struct s_141147100_0 *v5;
    void *v6;
    uint32_t v7, v9, v11, v13;
    struct s_14187e270_36 *v10;
    struct s_14187e270_37 *v12;
    uint8_t local_a4[4];
    uint8_t local_a0[114];

    if ((a1->f0x578_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_14187e270_33 *)a1->f0x10_64;
    v2 = (struct s_14187e270_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
        sub_142649270((void *)a1 + 1296, a1);
    }
    if (a1->f0x530_32 != 0) {
        v3 = sub_1452da260(v1);
        if (v3 != 0) {
            v4 = (struct s_14109b1e0_0 *)sub_145451dc0(v3);
            sub_140c456c0(v4, a1->f0x530_32, (void *)a1 + 1368, 0, 35);
        }
    }
    v5 = (struct s_141147100_0 *)sub_1451cada0(v1->f0x9c_32);
    if (v5 == NULL) {
        if (a1->f0x440_32 != 0) {
            a1->f0x440_32 = 0;
        }
    } else {
        v6 = (void *)v5 + 1928;
        if (a1->f0x440_32 != 0) {
            if (a1->f0x3d0_8 == 1) {
                a1->f0x440_32 = 0;
            } else {
                if (a1->f0x328_8 == 1) {
                    sub_14166ac50(v6);
                } else {
                    if ((uint8_t)sub_141147100(v5) != 0) {
                        v7 = v1->f0x9c_32;
                        v8 = sub_14526f780(v7);
                        if (v8 == 0) {
                            v9 = v7;
                        } else {
                            v10 = (struct s_14187e270_36 *)sub_145451d80(v8);
                            if (v10 == NULL) {
                                v9 = v7;
                            } else {
                                v11 = v10->f0xb4_32;
                                if (v11 == 0 || v11 == a1->f0x440_32) {
                                    v9 = v7;
                                } else {
                                    a1->f0x440_32 = v11;
                                    v9 = v1->f0x9c_32;
                                }
                            }
                        }
                        v12 = (struct s_14187e270_37 *)sub_1450e1520(v9);
                        if (v12 != NULL && v12->f0x88_64 == v12->f0x90_64) {
                            if ((uint8_t)sub_1451540e0(v9, 1) != 0) {
                                sub_14187e560(v9);
                            } else if ((uint8_t)sub_1401eaa10(v9) != 0) {
                                sub_14187e560(v9);
                            }
                        }
                        v13 = a1->f0x440_32;
                        *(uint32_u *)local_a0 = 0xaa6165ef;
                        *(uint64_u *)&local_a0[96] = 0;
                        *(uint32_u *)&local_a0[32] = 0;
                        *(uint128_u *)&local_a0[16] = 0;
                        *(uint32_u *)&local_a0[104] = v13;
                        *(uint32_u *)&local_a0[108] = 6;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint8_t *)&local_a0[112] = 0;
                        }
                        *(uint8_t *)&local_a0[113] = 0;
                        *(uint64_u *)&local_a0[8] = sub_1411111c0(0xaa6165ef);
                        sub_141261f90(v6, local_a4, local_a0);
                        sub_14187e550(v6);
                        a1->f0x578_8 = a1->f0x578_8 | 2;
                        return;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)local_a0 = 8;
                    if ((uint8_t)sub_1452d99a0(v5, 1, local_a0) != 0) {
                        sub_14166ac50(v6);
                    }
                }
                if (a1->f0x440_32 == 0) {
                    sub_14187e550(v6);
                    a1->f0x578_8 = a1->f0x578_8 | 2;
                    return;
                }
                a1->f0x440_32 = 0;
            }
            sub_14187e550(v6);
        } else {
            sub_14187e550(v6);
        }
    }
    a1->f0x578_8 = a1->f0x578_8 | 2;
    return;
}

void sub_14187e550(struct s_14187e550_0 *a1)
{
    if (a1->f0xf8_32 == 1) {
        sub_140886070(a1); return;
    }
    return;
}
