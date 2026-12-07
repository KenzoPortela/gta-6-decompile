#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a45d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/camera/camera_1407c32b0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

__regs_t sub_1436a45d0(struct s_1436a45d0_0 *a1, struct s_1436a45d0_1 *a2, uint8_t a3, uint32_t a4)
{
    void *rax;
    uint128_t v1, v11;
    uint8_t v2, v6;
    struct s_1436a45d0_1 *v3;
    struct s_1406b8d70_0 *v4;
    uint64_t v5, v9;
    struct s_1436a45d0_32 *v7;
    float v8, v10, v12, v13;
    uint64_t local_a0;
    uint8_t local_98[16];

    if (a2 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = a2->f0x30_8;
        v3 = v2 == 3 ? a2 : NULL;
        if (v2 != 3) {
            v4 = NULL;
        } else {
            v4 = (struct s_1406b8d70_0 *)sub_144fab120(a2->f0x9c_32);
        }
        v5 = ((uint64_t)(sub_1407c33d0(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbd00aea7)));
        rax = (void *)sub_140d0cb10(((struct s_1400016d0_33 *)(a1)), 0, 0);
        if ((uint8_t)(uint64_t)rax == 0) {
            v6 = 0;
            v1 = 0xbf800000;
        } else {
            rax = (void *)sub_144f3a1d0(a1->f0x9c_32);
            if (rax == NULL) {
                v1 = 0xbf800000;
                v6 = 0;
            } else {
                local_a0 = v5;
                rax = (void *)sub_1450975b0(((struct s_1400b2bd0_32 *)(((char *)(rax)) + 5136)), 0);
                if (rax == NULL) {
                    v1 = 0xbf800000;
                    v6 = 0;
                    v5 = local_a0;
                } else {
                    ((struct class_146300e48 *)((struct class_146300e48 *)local_98))->ctor_30();
                    rax = (void *)sub_14550c740(((struct s_1400b3550_1 *)(rax)), ((struct s_140050480_35 *)(local_98)));
                    if ((uint8_t)(uint64_t)rax == 0) {
                        v6 = 0;
                        v5 = local_a0;
                        v1 = 0xbf800000;
                    } else {
                        v7 = ((struct s_1436a45d0_32 *)(*(ptr_u *)&local_98[8]));
                        v8 = v7->f0x34_f32;
                        if (v8 > 0.0f) {
                            rax = (void *)sub_144eb0860();
                            if ((*(uint8_t *)(((char *)(rax)) + 341) & 1) != 0 || *(int8_t *)(((char *)(rax)) + 340) < 0) {
                                v9 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v7->f0x30_8);
                                if ((uint8_t)v9 == 0) {
                                    v10 = *(float_u *)(((char *)(rax)) + 260);
                                    v11 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
                                } else {
                                    v11 = 0x3f800000;
                                }
                                v5 = local_a0;
                                v1 = insert128(0x3eae147a, as_u32(f32_fma(as_f32((uint32_t)v11), 0.33999997f, 0.66f) * v8), 0, 32);
                                if (v4 == NULL) {
                                    rax = (void *)v9;
                                } else {
                                    v12 = *(float_u *)(((char *)(sub_1406b8d70(v4))) + 328);
                                    rax = (void *)sub_1406b8d70(v4);
                                    v13 = *(float_u *)(((char *)(rax)) + 332);
                                    v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), insert128(v11, as_u32(f32_fma(v13 - v12, as_f32((uint32_t)v11), v12)), 0, 32), v1), v1);
                                }
                            } else {
                                v1 = (uint128_t)as_u32(v8);
                                v5 = local_a0;
                            }
                            if (a3 != 0) {
                                v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 1.1f), 0, 32);
                            }
                            if (v5 != 0) {
                                v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 1.25f), 0, 32);
                            }
                            v6 = 1;
                        } else {
                            v6 = 0;
                            v5 = local_a0;
                            v1 = 0xbf800000;
                        }
                    }
                }
            }
        }
        if ((v6 | (uint8_t)a4) != 0) {
            return __regs(  (uint64_t)rax,   v1);
        }
        if (v4 == NULL || a2->f0x30_8 == 2) {
            return __regs(  (uint64_t)rax,   0xbf800000);
        }
        rax = (void *)((uint64_t (*)(FD_ANYARGS))sub_1405e2f60)(a1, v3,   &v1);
        if (!(as_f32((uint32_t)v1) > -1.0f)) {
            return __regs(  (uint64_t)rax,   v1);
        }
        if (a3 != 0) {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 1.1f), 0, 32);
        }
        if (v5 != 0) {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 1.25f), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v1);
}
