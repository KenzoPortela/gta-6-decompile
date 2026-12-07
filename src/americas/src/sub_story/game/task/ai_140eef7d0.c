#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eef7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_1452a2ca0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140eef7d0(struct s_140eef7d0_0 *a1, struct s_140eef7d0_1 *a2, struct s_140eef7d0_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v8, v17;
    uint64_t v2, v12, v13, v14, v15, v18;
    struct s_140eef7d0_33 *v3;
    void *v6, *v7, *v19;
    struct s_140eef7d0_34 *v9, *v10, *v20;
    struct s_140eef7d0_35 *v11;
    bool v16;
    struct s_140eef7d0_38 *v21;

    if (a2 == NULL) {
        return sub_140eefad0(a1);
    }
    a1->f0x2d_64 = a2->f0xd_64;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 56, (void *)a2 + 24);
    a1->f0x50_64 = a2->f0x30_64;
    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL && a3 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        v8 = ((uint32_t)1 << (*(uint8_t *)(v7 + 48) & 0x1f)) & 0x1c;
                        if (v8 != 0) {
                            if (*(uint32_u *)a4 != 0) {
                                v9 = (struct s_140eef7d0_34 *)a1->f0x60_64;
                                if (v9 == NULL) {
                                    v9 = (struct s_140eef7d0_34 *)sub_141551060();
                                    if (v9 != NULL) {
                                        v9->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v9->f0x8_32 = 0;
                                        }
                                        v9->f0xc_64 = 0x1ffff0001ffff;
                                        v9->f0x14_32 = 0x1ffff;
                                        v9->f0x18_8 = v9->f0x18_8 & 0xfc;
                                    }
                                    a1->f0x60_64 = (uint64_t)v9;
                                }
                                sub_1452a2ca0(v9, a4);
                            }
                            v10 = (struct s_140eef7d0_34 *)a1->f0x60_64;
                            if (v10 != NULL) {
                                return sub_14048b180(v10, v7, a3->f0x9c_32, 10);
                            }
                            v11 = *(ptr_u *)&g_14a02df88;
                            v12 = v11->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v12 == 0x1fffe) break;
                                v13 = (uint64_t)(uint32_t)v12 << 2;
                                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                                v16 = v12 == v15;
                                if (v12 == v15) {
                                    v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                                    v18 = v11->f0x28_64 + v13;
                                    *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                                    v19 = (void *)v11->f0x0_64;
                                    if (v19 == NULL) break;
                                    v10 = v19 + v11->f0x8_32 * (uint32_t)v12;
                                    if (v11->f0x18_64 != 0) {
                                        sub_14004c030(v11, v10);
                                    }
                                    v10->f0x0_64 = 0xffffffffffffffff;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                        v10->f0x8_32 = 0;
                                    }
                                    v10->f0xc_64 = 0x1ffff0001ffff;
                                    v10->f0x14_32 = 0x1ffff;
                                    v10->f0x18_8 = v10->f0x18_8 & 0xfc;
                                    a1->f0x60_64 = (uint64_t)v10;
                                    return sub_14048b180(v10, v7, a3->f0x9c_32, 10);
                                }
                                v12 = v16 ? v12 : v15;
                            }
                            __trap("bp");
                        }
                        v2 = v8;
                    }
                }
            }
        }
    }
    v20 = (struct s_140eef7d0_34 *)a1->f0x60_64;
    if (v20 != NULL) {
        sub_14048aae0(v20);
        v21 = *(ptr_u *)&g_14a02df88;
        v2 = sub_1455060a0(v21, v20);
        if (v21->f0x18_64 != 0) {
            v2 = sub_140189080(v21, v20);
        }
    }
    a1->f0x60_64 = 0;
    return v2;
}

uint64_t sub_140eefad0(struct s_140eefad0_0 *a1)
{
    uint64_t v1, v7, v9, v11;
    struct s_14048ab40_0 *v2;
    struct s_140eefad0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    v1 = sub_145118560((void *)a1 + 32);
    a1->f0x34_8 = a1->f0x34_8 | 1;
    v2 = (struct s_14048ab40_0 *)a1->f0x60_64;
    if (v2 != NULL) {
        sub_14048aae0(v2);
        v3 = *(ptr_u *)&g_14a02df88;
        v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
        v7 = v3->f0x20_64;
        v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v9 = v6 & 0x1ffff;
        v10 = v6 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
            v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
            v12 = v7 == v11;
            v1 = v12 ? v7 : v11;
            if (v7 != v11) {
                v7 = v1;
            } else {
                break;
            }
        }
        if (v3->f0x18_64 != 0) {
            v1 = sub_140189080(v3, v2);
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x0_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    return v1;
}
