#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_14002d390.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/camera/camera_1401379c0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_140137b90.h"
#include "americas/src/sub_story/game/camera/camera_140137c30.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/camera/camera_140138040.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/camera/camera_140138b30.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/network/network_14025d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/control/control_14074e210.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/peds/peds_141430f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0140.h"
#include "americas/src/sub_story/game/audio/audio_141cb91e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/camera/camera_144770c00.h"
#include "americas/src/sub_story/game/camera/camera_144770c70.h"
#include "americas/src/sub_story/game/camera/camera_144770ce0.h"
#include "americas/src/sub_story/game/camera/camera_144770d50.h"
#include "americas/src/sub_story/game/camera/camera_144770d90.h"
#include "americas/src/sub_story/game/camera/camera_144770dd0.h"
#include "americas/src/sub_story/game/camera/camera_144770e10.h"
#include "americas/src/sub_story/game/camera/camera_1447731b0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3790.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1456a2b60.h"
#include "americas/src/sub_story/game/audio/audio_1456a2ba0.h"

uint64_t sub_144ff1140(struct s_144ff1140_0 *a1, struct s_144ff1140_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    struct s_144ff1d80_0 *v2;
    uint64_t v3, v4, v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v27, v30, v36, v42;
    struct s_144ff1d80_16 *v5;
    uint32_t v6, v10, v14, v18, v22, v28, v34;
    void *v7, *v11, *v15, *v19, *v23, *v29, *v31, *v32, *v33, *v35, *v37, *v38, *v39, *v41, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50;
    int32_t v26, v40;
    uint8_t local_a58[56];
    uint8_t local_a20[48];
    uint8_t local_9f0[56];
    uint8_t local_9b8[2064];
    uint8_t local_1a8[144];
    uint8_t local_118[80];
    uint8_t local_c8[24];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[80];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x12_8;
    v2 = ((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0x8_32 + 8));
    v3 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_a58 - v3;
    *(ptr_u *)&local_a58[48] = local_a20;
    *(uint64_u *)&local_a58[40] = 4;
    *(uint64_u *)&local_a20[32] = 4;
    *(ptr_u *)&local_a20[40] = local_9f0;
    *(ptr_u *)&local_9f0[48] = local_9b8;
    *(uint64_u *)&local_9f0[40] = 128;
    *(ptr_u *)&local_9b8[2056] = local_1a8;
    *(uint64_u *)&local_9b8[2048] = 8;
    *(ptr_u *)&local_1a8[136] = local_118;
    *(uint64_u *)&local_1a8[128] = 8;
    *(ptr_u *)&local_118[72] = local_c8;
    *(uint64_u *)&local_118[64] = 2;
    *(ptr_u *)&local_c8[16] = local_b0;
    *(uint64_u *)&local_c8[8] = 2;
    *(ptr_u *)&local_a0[8] = local_90;
    *(uint64_u *)local_a0 = 8;
    *(uint128_t *)local_a58 = *(uint128_u *)a2;
    *(uint64_u *)&local_a58[32] = a2->f0x20_64;
    *(uint64_u *)&local_9f0[32] = a2->f0x88_64;
    *(uint64_u *)&local_a58[16] = v4;
    *(uint32_u *)&local_a58[24] = v1;
    if (__builtin_expect(!!((void *)local_a58 == a2), 0)) {
        v5 = (struct s_144ff1d80_16 *)((struct s_144ff1d80_16 * (*)(FD_ANYARGS))sub_144ff1d80)(v2, local_a58, 2);
        sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a58)));
        sub_144ff1d50(((struct s_140308e40_1 *)(a1)), ((struct class_14633ce90 *)(a2->f0x8_64)), ((void *)(v4)), (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&local_a58[8] != *(uint64_u *)&local_a58[32]));
    } else {
        *(uint32_u *)&local_a20[36] = 0;
        v6 = a2->f0x5c_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x60_64;
            v8 = (uint64_t)v6 << 3;
            if (__builtin_expect(!!(v6 > 4), 0)) {
                *(ptr_u *)&local_a20[40] = local_9f0;
                *(ptr_u *)&local_90[64] = v7;
                *(ptr_u *)&local_90[72] = v2;
                *(uint32_u *)&local_a20[32] = 4;
                v9 = sub_144d9c140(8, v8);
                if (v9 == 0) {
                    v9 = (uint64_t)local_9f0;
                }
                v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
                v7 = *(ptr_u *)&local_90[64];
                *(uint64_u *)&local_a20[40] = v9;
                *(uint32_u *)&local_a20[32] = v6;
            } else {
                v9 = (uint64_t)local_9f0;
            }
            if (v6 != 1) {
                if (__builtin_expect(!!(v6 != 2), 0)) {
                    memcpy(((void *)(v9)), v7, v8);
                } else {
                    *(uint128_u *)v9 = *(uint128_u *)v7;
                }
            } else {
                *(uint64_u *)v9 = *(uint64_u *)v7;
            }
            *(uint32_u *)&local_a20[36] = v6;
        }
        *(uint32_u *)&local_a58[44] = 0;
        v10 = a2->f0x2c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (void *)a2->f0x30_64;
            v12 = *(uint64_u *)&local_a58[48];
            v13 = (uint64_t)v10 << 3;
            if (__builtin_expect(!!(*(uint32_u *)&local_a58[40] < v10), 0)) {
                *(ptr_u *)&local_90[72] = v2;
                *(ptr_u *)&local_90[64] = v11;
                if (__builtin_expect(!!(((v12 == 0) | ((uint64_t)local_a20 == v12)) == 0), 1)) {
                    sub_144d9c130(v12);
                }
                *(ptr_u *)&local_a58[48] = local_a20;
                *(uint32_u *)&local_a58[40] = 4;
                if (v10 < 5) {
                    v12 = (uint64_t)local_a20;
                } else {
                    v12 = sub_144d9c140(8, v13);
                    *(uint64_u *)&local_a58[48] = v12;
                    if (__builtin_expect(!!(v12 == 0), 1)) {
                        *(ptr_u *)&local_a58[48] = local_a20;
                        v12 = (uint64_t)local_a20;
                    }
                }
                v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
                v11 = *(ptr_u *)&local_90[64];
                *(uint32_u *)&local_a58[40] = v10;
            }
            if (!(!(v10 != 1))) {
                if (v10 != 2) {
                    memcpy(((void *)(v12)), v11, v13);
                } else {
                    *(uint128_u *)v12 = *(uint128_u *)v11;
                }
            } else {
                *(uint64_u *)v12 = *(uint64_u *)v11;
            }
            *(uint32_u *)&local_a58[44] = v10;
        }
        *(uint32_u *)&local_1a8[132] = 0;
        v14 = a2->f0x934_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x938_64;
            v16 = *(uint64_u *)&local_1a8[136];
            v17 = (int64_t)(int32_t)v14 << 3;
            if (__builtin_expect(!!(*(int32_u *)&local_1a8[128] < (int32_t)v14), 0)) {
                *(ptr_u *)&local_90[64] = v15;
                *(ptr_u *)&local_90[72] = v2;
                if ((uint64_t)local_118 != v16) {
                    sub_140018ce0(((void *)(v16)));
                }
                *(ptr_u *)&local_1a8[136] = local_118;
                *(uint32_u *)&local_1a8[128] = 8;
                if (v14 < 9) {
                    v16 = (uint64_t)local_118;
                } else {
                    v16 = ((uint64_t)(sub_1401379f0(v17)));
                    *(uint64_u *)&local_1a8[136] = v16;
                    if (__builtin_expect(!!(v16 == 0), 1)) {
                        *(ptr_u *)&local_1a8[136] = local_118;
                        v16 = (uint64_t)local_118;
                    }
                }
                v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
                v15 = *(ptr_u *)&local_90[64];
                *(uint32_u *)&local_1a8[128] = v14;
            }
            if (__builtin_expect(!!(v14 != 1), 0)) {
                if (v14 != 2) {
                    memcpy(((void *)(v16)), v15, v17);
                } else {
                    *(uint128_u *)v16 = *(uint128_u *)v15;
                }
            } else {
                *(uint64_u *)v16 = *(uint64_u *)v15;
            }
            *(uint32_u *)&local_1a8[132] = v14;
        }
        *(uint32_u *)&local_118[68] = 0;
        v18 = a2->f0x984_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x988_64;
            v20 = *(uint64_u *)&local_118[72];
            v21 = (int64_t)(int32_t)v18 << 2;
            if (*(int32_u *)&local_118[64] < (int32_t)v18) {
                *(ptr_u *)&local_90[64] = v19;
                *(ptr_u *)&local_90[72] = v2;
                if ((uint64_t)local_c8 != v20) {
                    sub_140018ce0(((void *)(v20)));
                }
                *(ptr_u *)&local_118[72] = local_c8;
                *(uint32_u *)&local_118[64] = 2;
                if (v18 < 3) {
                    v20 = (uint64_t)local_c8;
                } else {
                    v20 = ((uint64_t)(sub_1401379f0(v21)));
                    *(uint64_u *)&local_118[72] = v20;
                    if (__builtin_expect(!!(v20 == 0), 1)) {
                        *(ptr_u *)&local_118[72] = local_c8;
                        v20 = (uint64_t)local_c8;
                    }
                }
                v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
                v19 = *(ptr_u *)&local_90[64];
                *(uint32_u *)&local_118[64] = v18;
            }
            if (v18 != 2) {
                *(ptr_u *)&local_90[72] = v2;
                memcpy(((void *)(v20)), v19, v21);
                v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
            } else {
                *(uint64_u *)v20 = *(uint64_u *)v19;
            }
            *(uint32_u *)&local_118[68] = v18;
        }
        *(uint32_u *)&local_c8[12] = 0;
        v22 = a2->f0x99c_32;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v23 = (void *)a2->f0x9a0_64;
            v24 = *(uint64_u *)&local_c8[16];
            v25 = (int64_t)(int32_t)v22 << 3;
            if (*(int32_u *)&local_c8[8] < (int32_t)v22) {
                *(ptr_u *)&local_90[64] = v23;
                *(ptr_u *)&local_90[72] = v2;
                if (__builtin_expect(!!((uint64_t)local_b0 != v24), 0)) {
                    sub_140018ce0(((void *)(v24)));
                }
                *(ptr_u *)&local_c8[16] = local_b0;
                *(uint32_u *)&local_c8[8] = 2;
                if (__builtin_expect(!!(v22 < 3), 1)) {
                    v24 = (uint64_t)local_b0;
                } else {
                    v24 = ((uint64_t)(sub_1401379f0(v25)));
                    *(uint64_u *)&local_c8[16] = v24;
                    if (v24 == 0) {
                        *(ptr_u *)&local_c8[16] = local_b0;
                        v24 = (uint64_t)local_b0;
                    }
                }
                v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
                v23 = *(ptr_u *)&local_90[64];
                *(uint32_u *)&local_c8[8] = v22;
            }
            if (v22 != 2) {
                *(ptr_u *)&local_90[72] = v2;
                memcpy(((void *)(v24)), v23, v25);
                v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
            } else {
                *(uint128_u *)v24 = *(uint128_u *)v23;
            }
            *(uint32_u *)&local_c8[12] = v22;
        }
        *(uint32_u *)&local_a0[4] = 0;
        v26 = a2->f0x9bc_32;
        if (__builtin_expect(!!(v26 != 0), 1)) {
            v27 = (int64_t)v26 << 3;
            *(uint64_u *)&local_90[64] = a2->f0x9c0_64;
            *(ptr_u *)&local_90[72] = v2;
            sub_1447731b0(((struct s_1400262f0_0 *)(local_a0)), (uint32_t)v26);
            memcpy(((void *)(*(uint64_u *)&local_a0[8])), ((void *)(*(uint64_u *)&local_90[64])), v27);
            v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)&local_90[72]));
            *(uint32_u *)&local_a0[4] = v26;
        }
        v5 = (struct s_144ff1d80_16 *)sub_144ff1d80(v2, ((struct s_144ff1d80_1 *)(local_a58)));
        sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a58)));
        sub_144ff1d50(((struct s_140308e40_1 *)(a1)), ((struct class_14633ce90 *)(a2->f0x8_64)), ((void *)(v4)), (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&local_a58[8] != *(uint64_u *)&local_a58[32]));
        a2->f0x99c_32 = 0;
        v28 = *(uint32_u *)&local_c8[12];
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = *(ptr_u *)&local_c8[16];
            v30 = (int64_t)(int32_t)v28 << 3;
            if (__builtin_expect(!!((int32_t)a2->f0x998_32 < (int32_t)v28), 0)) {
                v31 = (void *)a2->f0x9a0_64;
                v32 = ((char *)((void *)a2)) + 2472;
                *(ptr_u *)&local_90[72] = v32;
                if (v32 != v31) {
                    sub_140018ce0(v31);
                }
                a2->f0x9a0_64 = *(uint64_u *)&local_90[72];
                a2->f0x998_32 = 2;
                if (v28 < 3) {
                    v33 = *(ptr_u *)&local_90[72];
                } else {
                    v33 = (void *)sub_1401379f0(v30);
                    a2->f0x9a0_64 = (uint64_t)v33;
                    if (v33 == NULL) {
                        v33 = *(ptr_u *)&local_90[72];
                        a2->f0x9a0_64 = (uint64_t)v33;
                    }
                }
                a2->f0x998_32 = v28;
            } else {
                v33 = (void *)a2->f0x9a0_64;
            }
            if (__builtin_expect(!!(v28 != 2), 0)) {
                memcpy(v33, v29, v30);
            } else {
                *(uint128_u *)v33 = *(uint128_u *)v29;
            }
            a2->f0x99c_32 = v28;
        }
        a2->f0x934_32 = 0;
        v34 = *(uint32_u *)&local_1a8[132];
        if (v34 != 0) {
            v35 = *(ptr_u *)&local_1a8[136];
            v36 = (int64_t)(int32_t)v34 << 3;
            if (__builtin_expect(!!((int32_t)a2->f0x930_32 < (int32_t)v34), 0)) {
                v37 = (void *)a2->f0x938_64;
                v38 = ((char *)((void *)a2)) + 2368;
                *(ptr_u *)&local_90[72] = v35;
                if (v38 != v37) {
                    sub_140018ce0(v37);
                }
                a2->f0x938_64 = (uint64_t)v38;
                a2->f0x930_32 = 8;
                if (v34 < 9) {
                    v35 = *(ptr_u *)&local_90[72];
                    a2->f0x930_32 = v34;
                    v39 = v38;
                } else {
                    v39 = (void *)sub_1401379f0(v36);
                    a2->f0x938_64 = (uint64_t)v39;
                    if (v39 == NULL) {
                        a2->f0x938_64 = (uint64_t)v38;
                        v39 = v38;
                    }
                    v35 = *(ptr_u *)&local_90[72];
                    a2->f0x930_32 = v34;
                }
            } else {
                v39 = (void *)a2->f0x938_64;
            }
            if (__builtin_expect(!!(v34 != 1), 0)) {
                if (v34 != 2) {
                    memcpy(v39, v35, v36);
                } else {
                    *(uint128_u *)v39 = *(uint128_u *)v35;
                }
            } else {
                *(uint64_u *)v39 = *(uint64_u *)v35;
            }
            a2->f0x934_32 = v34;
        }
        a2->f0x9bc_32 = 0;
        v40 = *(uint32_u *)&local_a0[4];
        if (__builtin_expect(!!(v40 != 0), 0)) {
            v42 = (int64_t)v40 << 3;
            v41 = *(ptr_u *)&local_a0[8];
            sub_1447731b0(((struct s_1400262f0_0 *)(((char *)((void *)a2)) + 2488)), (uint32_t)v40);
            memcpy(((void *)(a2->f0x9c0_64)), v41, v42);
            a2->f0x9bc_32 = v40;
        }
    }
    *(uint32_u *)&local_a0[4] = 0;
    v43 = *(ptr_u *)&local_a0[8];
    if ((void *)local_90 != v43) {
        sub_140018ce0(v43);
    }
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)local_a0 = 8;
    sub_140018ce0(0);
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    v44 = *(ptr_u *)&local_c8[16];
    if ((void *)local_b0 != v44) {
        sub_140018ce0(v44);
    }
    *(uint64_u *)&local_c8[16] = 0;
    *(uint32_u *)&local_c8[8] = 2;
    sub_140018ce0(0);
    *(uint64_u *)&local_c8[16] = 0;
    *(uint32_u *)&local_118[68] = 0;
    v45 = *(ptr_u *)&local_118[72];
    if ((void *)local_c8 != v45) {
        sub_140018ce0(v45);
    }
    *(uint32_u *)&local_118[64] = 2;
    *(uint64_u *)&local_118[72] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_118[72] = 0;
    *(uint32_u *)&local_1a8[132] = 0;
    v46 = *(ptr_u *)&local_1a8[136];
    if ((void *)local_118 != v46) {
        sub_140018ce0(v46);
    }
    *(uint64_u *)&local_1a8[136] = 0;
    *(uint32_u *)&local_1a8[128] = 8;
    sub_140018ce0(0);
    *(uint64_u *)&local_1a8[136] = 0;
    *(uint32_u *)&local_9b8[2052] = 0;
    v47 = *(ptr_u *)&local_9b8[2056];
    if ((void *)local_1a8 != v47) {
        sub_140018ce0(v47);
    }
    *(uint64_u *)&local_9b8[2056] = 0;
    *(uint32_u *)&local_9b8[2048] = 8;
    sub_140018ce0(0);
    *(uint64_u *)&local_9b8[2056] = 0;
    *(uint32_u *)&local_9f0[44] = 0;
    v48 = *(ptr_u *)&local_9f0[48];
    if ((void *)local_9b8 != v48) {
        sub_140018ce0(v48);
    }
    *(uint32_u *)&local_9f0[40] = 128;
    *(uint64_u *)&local_9f0[48] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9f0[48] = 0;
    *(uint32_u *)&local_a20[36] = 0;
    v49 = *(ptr_u *)&local_a20[40];
    if ((void *)local_9f0 != v49 && v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    *(uint32_u *)&local_a20[32] = 4;
    *(uint64_u *)&local_a20[40] = 0;
    *(uint32_u *)&local_a58[44] = 0;
    v50 = *(ptr_u *)&local_a58[48];
    if ((void *)local_a20 != v50 && v50 != NULL) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    return (uint64_t)v5;
}

void sub_144ff1d50(struct s_144ff1d50_0 *a1, struct s_144ff22e0_0 *a2, void *a3, uint32_t a4)
{
    sub_144ff20a0(a3, ((struct s_144ff20a0_1 *)(((char *)((void *)a1)) + (int32_t)a1->f0x28_32 + 40)), a2, a4, a1->f0x2c_32);
    return;
}

struct s_144ff1d80_16 *sub_144ff1d80(struct s_144ff1d80_0 *a1, struct s_144ff1d80_1 *a2)
{
    struct s_144ff1d80_32 *v1;
    struct s_144ff1d80_16 *v2;
    uint32_t v3, v4, v9;
    uint64_t v5;
    void *v6, *v7, *v8;

    v1 = (struct s_144ff1d80_32 *)sub_144ff1e30(a1->f0x0_16);
    v2 = (struct s_144ff1d80_16 *)((fn_t)v1->f0x8_64)(a1, a2);
    v3 = a1->f0x4_32;
    if (v2->f0x24_32 == 0) {
        v2->f0x24_32 = v3;
    }
    v4 = a2->f0x94_32;
    if (__builtin_expect(!!(v4 == a2->f0x90_32), 0)) {
        sub_144770c00(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 144)), v4 + 32);
        v5 = a2->f0x94_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)a2->f0x98_64;
    a2->f0x94_32 = v5 + 1;
    v7 = ((char *)(v6)) + ((int64_t)(int32_t)v5 << 4);
    *(ptr_u *)v7 = v2;
    *(uint32_u *)(((char *)(v7)) + 8) = v3;
    v8 = (void *)a2->f0x10_64;
    v9 = v1->f0x0_32;
    if (v8 != NULL) {
        if (v9 == 2) {
            sub_144ff1e70(((struct s_144ff1e70_0 *)(a2)), v2);
            return v2;
        }
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)a1->f0x2_16 << 3)) = v2;
    }
    if (v9 == 22) {
        return v2;
    }
    sub_144ff1e70(((struct s_144ff1e70_0 *)(a2)), v2);
    return v2;
}

void *sub_144ff1e30(int32_t a1)
{
    return *(ptr_u *)(g_149e470f8 + ((int64_t)a1 << 3));
}

uint64_t sub_144ff1e40(struct s_144ff1140_0 *a1, struct s_144ff1140_1 *a2)
{
    return sub_144ff1140(a1, a2);
}

uint64_t sub_144ff1e50(struct s_144ff1f50_0 *a1, struct s_144ff1f50_1 *a2)
{
    return ((uint64_t)(sub_144ff1f50(a1, a2)));
}

uint64_t sub_144ff1e60(struct s_144ff2340_0 *a1, struct s_144ff2340_1 *a2)
{
    return ((uint64_t)(sub_144ff2340(a1, a2)));
}

void sub_144ff1e70(struct s_144ff1e70_0 *a1, struct s_144ff1e70_1 *a2)
{
    int32_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6;

    v1 = a1->f0x984_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x988_64;
    v3 = a2->f0x24_32;
    v4 = v2;
    v5 = (int64_t)v1 << 2;
    for (; *(uint32_u *)v4 != v3; v5 = v6) {
        v4 = ((char *)(v4)) + 4;
        v6 = v5 - 4;
        if (v5 == 4) {
            return;
        }
    }
    *(ptr_u *)(a1->f0x9a0_64 + ((int64_t)(int32_t)(uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 2) << 3)) = a2;
    return;
}

void sub_144ff1ec0(struct s_144ff1ec0_0 *a1)
{
    int32_t v1, v2, v5;
    uint32_t v3, v7;
    int64_t v4;
    uint64_t v6, v9;
    struct s_144ff1ec0_32 *v8;

    v1 = a1->f0x8a4_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = a1->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = v2;
    v4 = 0;
    v5 = v1;
    for (;;) {
        if ((int32_t)v3 >= 1) {
            v6 = a1->f0x8a8_64 + (v4 << 4);
            v7 = *(uint32_u *)(v6 + 8);
            v8 = (struct s_144ff1ec0_32 *)a1->f0x98_64;
            v9 = v3;
            while (v7 != v8->f0x8_32) {
                if (v9 == 1) goto L_b10;
                v8 = ((struct s_144ff1ec0_32 *)(((char *)((void *)v8)) + 16));
                v9 = v9 - 1;
            }
            sub_144ff1fd0(((void *)(*(uint64_u *)v6)), ((struct s_140118cb0_49 *)(v8->f0x0_64)));
            v5 = a1->f0x8a4_32;
        }
    L_b10:
        v4 = v4 + 1;
        if (v4 >= v5) break;
        v3 = a1->f0x94_32;
    }
    return;
}

struct class_146678560 *sub_144ff1f50(struct s_144ff1f50_0 *a1, struct s_144ff1f50_1 *a2)
{
    struct s_144ff1f50_32 *v1;
    struct class_146678560 *v2;

    v1 = (struct s_144ff1f50_32 *)a2->f0x0_64;
    v2 = (struct class_146678560 *)sub_144ff1fe0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    ((struct class_14668bd40 *)((struct class_14668bd40 *)v2))->ctor_2(v1);
    v2->vt = ((struct class_146678560_vtbl *)((void *)&g_146678560));
    v2->f0x5c_32 = 1;
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_144ff1fd0(v2, ((struct s_140118cb0_49 *)(*(uint64_u *)(a2->f0x60_64 + ((uint64_t)a1->f0x8_32 << 3)))));
    *(ptr_u *)(a2->f0x938_64 + ((int64_t)(int32_t)a1->f0x8_32 << 3)) = v2;
    return v2;
}

void sub_144ff1fd0(void *a1, struct s_144ea3130_1 *a2)
{
    sub_144ea3120(a1, a2); return;
}

uint64_t sub_144ff1fe0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 96);
}

uint64_t sub_144ff1ff0(struct s_144edefa0_0 *a1, uint64_t a2)
{
    return sub_1401379c0(a1, a2);
}

uint64_t sub_144ff2000(struct s_144ff2000_0 *a1, void *a2)
{
    struct s_144ff2040_0 *v1;
    struct s_144ff2040_0 *v2;

    v1 = (struct s_144ff2040_0 *)sub_1401379f0(40);
    if (v1 == NULL) {
        v2 = (struct s_144ff2040_0 *)v1;
    } else {
        v2 = (struct s_144ff2040_0 *)sub_144ff2040(v1, ((uint64_t)(a2)), a1);
    }
    a1->f0x28_64 = (uint64_t)v1;
    return (uint64_t)v2;
}

struct s_144ff2040_0 *sub_144ff2040(struct s_144ff2040_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x18_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x1c_64 = 0;
    return a1;
}

struct class_14668bd40 *class_14668bd40::ctor_2(void *a2)
{
    struct class_14668bd40 *self = this;
    uint32_t v1;

    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)self))->ctor_2(((uint64_t)(a2)), 17, 0);
    self->vt = ((struct class_14668bd40_vtbl *)((void *)&g_14668bd40));
    ((struct class_14668b200 *)((struct class_14668b200 *)&self->f0x40_64))->ctor();
    self->f0x40_64 = (uint64_t)&g_14668c180;
    v1 = atomic_add32((uint64_t)&self->f0x58_32, 1);
    return self;
}

void sub_144ff20a0(void *a1, struct s_144ff20a0_1 *a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    struct s_144ff20a0_32 *v3;
    uint64_t v4;
    struct s_140137c80_2 *v5;
    uint8_t v6, v8, v9, v10, v11;
    struct s_140137c80_3 *v7;

    v1 = a5;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    do {
        v3 = ((struct class_146676680 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2->f0x4_16 << 3))));
        v4 = sub_144ff21a0(v3->f0x14_8);
        v5 = (struct s_140137c80_2 *)sub_144ff1e30((uint32_t)v4);
        v6 = a2->f0x6_8;
        v7 = ((struct s_140137c80_3 *)(((char *)((void *)a2)) + 12));
        if (v6 != 0) {
            v7 = (struct s_140137c80_3 *)sub_144ff21b0(a3, v3, ((struct s_1419b0140_32 *)(v5)), v7, v6, 1, (uint8_t)a4);
        }
        v8 = a2->f0x7_8;
        if (v8 != 0) {
            v7 = (struct s_140137c80_3 *)sub_144ff21b0(a3, v3, ((struct s_1419b0140_32 *)(v5)), v7, v8, 0, (uint8_t)a4);
        }
        v9 = a2->f0x8_8;
        if (v9 != 0) {
            v7 = (struct s_140137c80_3 *)sub_144ff2bc0(a3, v3, ((struct s_14000c2f0_34 *)(v5)), v7, v9);
        }
        v10 = a2->f0x9_8;
        if (v10 != 0) {
            v7 = (struct s_140137c80_3 *)sub_140137c80(a3, v3, v5, v7, v10);
        }
        v11 = a2->f0xa_8;
        if (v11 != 0) {
            sub_1401386d0(a3, v3, ((struct s_14002eb40_36 *)(v5)), v7, v11);
        }
        a2 = ((struct s_144ff20a0_1 *)(((char *)((void *)a2)) + a2->f0x0_32));
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

int32_t sub_144ff21a0(uint8_t a1)
{
    return *(uint32_u *)(g_149e47258 + ((uint64_t)a1 << 2));
}

struct s_144ff21b0_3 *sub_144ff21b0(struct s_144ff22e0_0 *a1, struct s_144ea31c0_0 *a2, struct s_144ff21b0_2 *a3, struct s_144ff21b0_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v4;
    struct class_146678da0 *v5;
    uint16_t v6;
    uint32_t v7;
    uint64_t v8, v9, v10, v11;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = v3;
    local_48 = (uint64_t)a3;
    ((__regs_t (*)(FD_ANYARGS))sub_144ff3090)(v3,   &v5);
    ((struct class_146678da0 *)(v5))->sub_144ff22a0(a1, (uint8_t)((v1 << 1) | v2));
    local_50 = (uint64_t)a2;
    do {
        v6 = a4->f0x4_16;
        v7 = a4->f0x0_32;
        v8 = a4->f0x8_64;
        local_54 = v7;
        v9 = ((fn_t)a3->f0x20_64)(a2, v6);
        v10 = ((fn_t)a3->f0x30_64)(a2, v6);
        v11 = (uint64_t)v5->vt->vf5;
        if (v11 == (uint64_t)class_146678da0__vf5) {
            class_146678da0__vf5(v5, v9, v7, v8, (uint8_t)v10);
        } else {
            ((fn_t)v11)(v5, v9, v7, v8, (uint8_t)v10);
        }
        a4 = ((struct s_140137c80_3 *)(((char *)((void *)a4)) + 16));
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_144ea3190(((struct class_146675d60 *)(v5)), a2);
    return a4;
}

void class_146678da0::sub_144ff22a0(struct class_14633ce90 *a2, uint8_t a3)
{
    sub_144ff22c0(((struct class_146675d60 *)(this)), a2);
    this->f0x28_8 = a3;
    return;
}

void sub_144ff22c0(struct s_144ff22c0_0 *a1, struct s_144ff22e0_0 *a2)
{
    sub_144ff22e0(a2);
    a1->f0x20_64 = (uint64_t)a2;
    return;
}

void sub_144ff22e0(struct s_144ff22e0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x708_32, 1);
    return;
}

int8_t sub_144ff22f0(uint64_t a1, uint16_t a2)
{
    return *(uint8_t *)(g_1466760b8 + a2);
}

uint64_t sub_144ff2300(uint64_t a1, uint16_t a2)
{
    return *(uint64_u *)(g_146676040 + ((uint64_t)a2 << 3));
}

int8_t class_146678da0__vf5(struct class_146678da0 *self, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    v2 = self->f0x34_32;
    self->f0x34_32 = v2 + 1;
    v3 = ((char *)((void *)self)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 56) = a2;
    *(uint64_u *)(((char *)(v3)) + 64) = a4;
    *(uint32_u *)(((char *)(v3)) + 72) = a3;
    *(uint8_t *)(((char *)(v3)) + 76) = v1;
    return v1;
}

struct class_1466768c0 *sub_144ff2340(struct s_144ff2340_0 *a1, struct s_144ff2340_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v9, v11;
    uint64_t v2, v3, v7, v10;
    struct s_144ff2340_32 *v4;
    struct class_1466768c0 *v5;
    struct s_144ff22e0_0 *v6;
    struct s_144e28fc0_0 *v8;
    uint128_t v12;
    uint8_t local_58[8];
    uint8_t local_50[12];
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a1->f0x58_32;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    *(uint64_u *)local_50 = v3;
    *(uint32_u *)&local_50[8] = v1;
    sub_144ff2510(((char *)((void *)a1)) + 88, ((struct s_144ff1d80_1 *)(a2)), local_50);
    v4 = (struct s_144ff2340_32 *)a2->f0x0_64;
    v5 = (struct class_1466768c0 *)sub_144ff24b0(((struct s_140062d40_0 *)(v4->f0xa0_64)));
    if (v5 != NULL) {
        ((struct class_1466768c0 *)(v5))->ctor(v4);
    }
    sub_144ff2000(((struct class_146676580 *)(v5)), ((void *)(a2->f0x8_64)));
    v6 = (struct s_144ff22e0_0 *)a2->f0x8_64;
    v7 = a2->f0x20_64;
    *(uint32_u *)(v3 - 8) = v1;
    *(uint64_u *)(v3 - 16) = v3;
    sub_144ff24d0(v5, v6, v7, a1, __unset(stack_28), __unset(stack_30));
    v8 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v9 = a1->f0x38_32;
    if (__builtin_expect(!!(v9 == 1), 1)) {
        v10 = a1->f0x3c_32;
    } else if (v9 == 2) {
        local_3c = 6;
        sub_140b245f0(v8, a1->f0x3c_32, &local_3c);
        v10 = local_3c;
    } else {
        v10 = 0;
    }
    v11 = a1->f0x40_32;
    if (v11 == 1) {
        v12 = a1->f0x44_32;
    } else if (v11 == 2) {
        local_3c = 0x3f800000;
        sub_145146ab0(v8, a1->f0x44_32, &local_3c);
        v10 = (uint32_t)v10;
        v12 = local_3c;
    } else {
        v12 = 0;
    }
    sub_144ff24c0(v5, v10, v12);
    return v5;
}

uint64_t sub_144ff24b0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 192);
}

void sub_144ff24c0(struct class_1466768c0 *a1, uint32_t a2, float a3)
{
    a1->f0xa4_32 = a2;
    a1->f0xa8_32 = as_u32(a3);
    return;
}

void sub_144ff24d0(struct class_1466768c0 *a1, struct s_144ff22e0_0 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a6;
    *(uint64_u *)local_10 = a5;
    *(uint32_u *)&local_10[8] = v1;
    sub_144ff26e0(a1, 1, a2, a3, ((uint64_t)(a4)), ((uint64_t)(local_10)));
    return;
}

void sub_144ff2510(void *a1, struct s_144ff1d80_1 *a2, void *a3)
{
    uint64_t r14;
    uint64_t v1, v3;
    int16_t v2;
    struct s_144ff1d80_16 *v4;

    if (*(uint32_u *)a1 != 0) {
        v1 = (r14 & 0xffffffffffff0000) | 1;
        for (;;) {
            v2 = v1 - 1;
            v3 = sub_144ff2570(a1, v2);
            v4 = (struct s_144ff1d80_16 *)sub_144ff1d80(((struct s_1409f8970_34 *)(*(int32_u *)v3 + v3)), a2);
            *(ptr_u *)(*(uint64_u *)a3 + ((uint64_t)v2 << 3)) = v4;
            if (*(uint32_u *)a1 > (uint16_t)v1) {
                v1 = (uint32_t)v1 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t sub_144ff2570(void *a1, uint16_t a2)
{
    return ((uint64_t)(sub_144ff2580(a1, a2)));
}

void *sub_144ff2580(void *a1, uint16_t a2)
{
    return ((char *)(a1)) + ((uint64_t)a2 << 2) + 4;
}

struct class_1466768c0 *class_1466768c0::ctor(void *a2)
{
    ((struct class_146676800 *)((struct class_146676800 *)this))->ctor_2(((uint64_t)(a2)), 27, 3);
    this->vt = ((struct class_1466768c0_vtbl *)((void *)&g_1466768c0));
    this->f0x60_64 = (uint64_t)this + 104;
    this->f0x58_64 = 4;
    this->f0x88_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 0;
    this->f0xa4_64 = 0x3f80000000000006;
    this->f0xb8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xbc_16 = 1;
    return this;
}

struct class_146676800 *class_146676800::ctor_2(uint64_t a2, uint8_t a3, uint16_t a4)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(((void *)(a2)), a3, a4);
    this->vt = ((struct class_146676800_vtbl *)((void *)&g_146676800));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    return this;
}

struct class_14668b560 *class_14668b560::ctor_4(void *a2, uint8_t a3, uint16_t a4)
{
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(((uint64_t)(a2)), a3, a4);
    this->vt = ((struct class_14668b560_vtbl *)((void *)&g_14668b560));
    return this;
}

struct class_14668b4c0 *class_14668b4c0::ctor_2(uint64_t a2, uint8_t a3, uint16_t a4)
{
    uint32_t v1, v2;

    this->vt = ((struct class_14668b4c0_vtbl *)((void *)&g_14668b4c0));
    this->f0x8_16 = a4;
    this->f0xa_16 = 0;
    v1 = atomic_add32((uint64_t)&g_149fe605c, 1);
    v2 = v1 + 1;
    this->f0xc_32 = v2;
    this->f0x10_32 = 0;
    this->f0x14_8 = a3;
    *(v256_u *)(((char *)((void *)this)) + 21) = v256(0, 0, 0, 0);
    this->f0x34_32 = 0;
    this->f0x38_64 = a2;
    return this;
}

void sub_144ff26e0(struct class_1466768c0 *a1, uint8_t a2, struct s_144ff22e0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144ff2b50_3 *v1;
    struct s_144ff26e0_32 *v2;
    uint32_t v3, v7, v19, v24, v28, v29, v30, v32;
    void *v4, *v6, *v8, *v11, *v12, *v21, *v26;
    uint64_t v5, v9, v10, v13, v14, v16, v20, v22, v25, v27;
    struct s_144ff26e0_33 *v15;
    struct s_144ff26e0_34 *v17, *v31;
    uint8_t v18;
    struct s_144ff3790_1 *v23;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144ff2b50_3 *)a5;
    v2 = (struct s_144ff26e0_32 *)a6;
    sub_144ff2b50(((struct class_146676800 *)(a1)), ((void *)(a4)), a3, v1);
    a1->f0xb8_8 = a2;
    v4 = (void *)v2->f0x0_64;
    v3 = v2->f0x8_32;
    v5 = (uint64_t)v3 << 3;
    if (__builtin_expect(!!(a1->f0x58_32 < v3), 0)) {
        a1->f0x5c_32 = 0;
        sub_14256fa00(((struct s_1401b6070_0 *)(((char *)((void *)a1)) + 88)), v3);
        v6 = (void *)a1->f0x60_64;
        memcpy(v6, v4, v5);
    } else {
        v7 = a1->f0x5c_32;
        if (__builtin_expect(!!(v7 >= v3), 0)) {
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v8 = (void *)a1->f0x60_64;
                memcpy(v8, v4, v5);
            }
        } else {
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(((void *)(a1->f0x60_64)), v4, (uint64_t)v7 << 3);
                v9 = a1->f0x5c_32;
            } else {
                v9 = 0;
            }
            v10 = v9 << 3;
            v11 = (void *)(v10 + a1->f0x60_64);
            v12 = ((char *)(v4)) + v10;
            v13 = v3 - v9;
            if (__builtin_expect(!!(v13 != 1), 0)) {
                if (v13 != 2) {
                    v14 = v13 << 3;
                    memcpy(v11, v12, v14);
                } else {
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                }
            } else {
                *(uint64_u *)v11 = *(uint64_u *)v12;
            }
        }
    }
    a1->f0x5c_32 = v3;
    v15 = (struct s_144ff26e0_33 *)a1->f0x50_64;
    v16 = ((uint64_t)(sub_144e28f80(v15)));
    v17 = (struct s_144ff26e0_34 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_144e28f90(((struct s_14003bdc0_0 *)(((char *)((void *)v17)) + (uint64_t)v17->f0x648_32 * 48 + 1616)), v15->f0x4_32, &local_34) != 0), 0)) {
        v18 = v15->f0x12_8;
        if (v18 != 0) {
            v19 = local_34;
            v20 = 0;
            do {
                v21 = (void *)(v16 + (v20 << 3));
                if (v19 == *(uint32_u *)v21) {
                    v22 = *(int32_u *)(((char *)(v21)) + 4);
                    local_39 = 0;
                    v23 = ((struct s_144e28db0_34 *)(((char *)(v21)) + v22 + 4));
                    goto L_b8;
                }
                v20 = v20 + 1;
            } while (v18 != v20);
        }
    }
    local_39 = 0;
    v23 = (struct s_144ff3790_1 *)sub_144ff2c50(a1, ((struct s_140135120_38 *)(v1)), &local_39);
L_b8:
    if (a1->f0xb8_8 == 1) {
        v24 = a1->f0x5c_32;
        if (v24 != 0) {
            a1->f0x15_8 = v24;
            v25 = (uint64_t)v24 << 3;
            v26 = (void *)a1->f0x60_64;
            v27 = 0;
            do {
                sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(*(uint64_u *)(((char *)(v26)) + v27))), 1);
                v27 = v27 + 8;
            } while (v25 != v27);
        }
    }
    v28 = v15->f0x28_32;
    if (__builtin_expect(!!(v28 == 1), 1)) {
        v29 = v15->f0x2c_32;
        if (v29 == 0) {
            sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(sub_144ff3790(a1, v23, local_39))), 1); return;
        }
        v30 = v29;
        a1->f0xb0_32 = v30;
    } else {
        if (v28 != 2) {
            sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(sub_144ff3790(a1, v23, local_39))), 1); return;
        }
        v31 = (struct s_144ff26e0_34 *)a1->f0x48_64;
        if ((uint8_t)sub_144e29610(((struct s_14003bdc0_0 *)(((char *)((void *)v31)) + (uint64_t)v31->f0x648_32 * 48 + 1616)), v15->f0x2c_32, &local_38) == 0) {
            a1->f0x8_8 = a1->f0x8_8 | 4;
            sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(sub_144ff3790(a1, v23, local_39))), 1); return;
        }
        v32 = local_38;
        a1->f0xb0_32 = v32;
    }
    a1->f0x8_8 = a1->f0x8_8 | 4;
    sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(sub_144ff3790(a1, v23, local_39))), 1); return;
}

void sub_144ff2930(struct s_144ff2930_0 *a1, struct s_144ff2930_1 *a2, uint8_t a3)
{
    int32_t v1, v10;
    uint64_t v2, v3, v4, v5, v14, v15;
    void *v6;
    struct s_144ff2930_32 *v7;
    uint32_t v8, v9, v11, v12, v13;

    a2->f0xa_16 = a2->f0xa_16 + 1;
    sub_144ff2a50(a2);
    v1 = a1->f0x18_32;
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (a3 == 0) {
            v3 = *(uint64_u *)&g_149fe5f78;
            v4 = *(uint64_u *)&g_149fe5f80;
            a2->f0x1c_32 = v1;
            v5 = *(uint64_u *)&g_149fe64f0;
            v6 = ((char *)((void *)a1)) + 24;
        } else {
            v3 = *(uint64_u *)&g_149fe5f78;
            v5 = *(uint64_u *)&g_149fe64f0;
            v7 = (struct s_144ff2930_32 *)((v1 < 0 ? v5 : v3) + v2);
            v8 = v7->f0x1c_32;
            v9 = v8 & 0x7fffffff;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = v8;
                v11 = v9;
                for (;;) {
                    v7 = (struct s_144ff2930_32 *)((v10 < 0 ? v5 : v3) + v11);
                    v12 = v7->f0x1c_32;
                    v13 = v12 & 0x7fffffff;
                    if (v13 == 0) break;
                    v10 = v12;
                    v11 = v13;
                }
            }
            v4 = *(uint64_u *)&g_149fe5f80;
            v6 = ((char *)((void *)v7)) + 28;
        }
    } else {
        v4 = *(uint64_u *)&g_149fe5f80;
        v3 = *(uint64_u *)&g_149fe5f78;
        v5 = *(uint64_u *)&g_149fe64f0;
        v6 = ((char *)((void *)a1)) + 24;
    }
    v14 = (uint64_t)a2 - v3;
    *(uint32_u *)v6 = v14 >= v4 ? ((uint32_t)(uint64_t)a2 - (uint32_t)v5) | 0x80000000 : (uint32_t)v14 & 0x7fffffff;
    v15 = (uint64_t)a1 - v3;
    a2->f0x20_32 = v15 >= v4 ? ((uint32_t)(uint64_t)a1 - (uint32_t)v5) | 0x80000000 : (uint32_t)v15 & 0x7fffffff;
    a1->f0x12_8 = a1->f0x12_8 + 1;
    return;
}

void sub_144ff2a50(struct s_144ff2a50_0 *a1)
{
    int32_t v1, v6, v13;
    uint64_t v2, v3, v4, v5, v7, v8, v20, v21;
    struct s_144ff2a50_33 *v9, *v15;
    int32_t v10, v11, v12, v14, v16, v17, v19;
    void *v18;
    uint16_t v22;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = *(uint64_u *)&g_149fe64f0;
        v3 = *(uint64_u *)&g_149fe5f78;
        v5 = (v1 < 0 ? v4 : v3) + v2 + 24;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)(uint32_t)v6 & 0x7fffffff;
        if (v7 == 0) {
            v8 = (uint32_t)v1;
        } else {
            v9 = (struct s_144ff2a50_33 *)((v6 < 0 ? v4 : v3) + v7);
            if (__builtin_expect(!!((void *)v9 == a1), 0)) {
                *(uint32_u *)v5 = a1->f0x1c_32;
                v10 = a1->f0x20_32;
                v8 = v10;
                v2 = v10 & 0x7fffffff;
            } else {
                v11 = v9->f0x1c_32;
                v12 = v11 & 0x7fffffff;
                if (v12 == 0) {
                    v8 = (uint32_t)v1;
                } else {
                    v13 = v11;
                    v14 = v12;
                    for (;;) {
                        v15 = (struct s_144ff2a50_33 *)((v13 < 0 ? v4 : v3) + v14);
                        if ((void *)v15 == a1) break;
                        v16 = v15->f0x1c_32;
                        v17 = v16 & 0x7fffffff;
                        if (v17 == 0) {
                            v8 = (uint32_t)v1;
                            goto L_b11;
                        }
                        v13 = v16;
                        v14 = v17;
                        v9 = v15;
                    }
                    v18 = ((char *)((void *)v9)) + 28;
                    *(uint32_u *)v18 = a1->f0x1c_32;
                    v19 = a1->f0x20_32;
                    v8 = v19;
                    v2 = v19 & 0x7fffffff;
                }
            }
        }
    L_b11:
        a1->f0x1c_32 = 0;
        v20 = ((int32_t)v8 < 0 ? v4 : v3) + v2 + 18;
        *(uint8_t *)v20 = *(uint8_t *)v20 - 1;
        a1->f0x20_32 = 0;
    } else {
        v21 = a1->f0x38_64 + 144;
        if (__builtin_expect(!!(*(uint64_u *)v21 != (uint64_t)a1), 1)) {
            return;
        }
        *(uint64_u *)v21 = 0;
        v8 = (uint32_t)v1;
    }
    v22 = a1->f0xa_16;
    a1->f0xa_16 = v22 - 1;
    if (v22 != 1) {
        return;
    }
    VCALL(a1, 0)(a1, 1, v8, v2); return;
}

void sub_144ff2b50(struct class_146676800 *a1, void *a2, struct s_144ff22e0_0 *a3, struct s_144ff2b50_3 *a4)
{
    struct class_146675920 *v1;

    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x48_64 = (uint64_t)a3;
    sub_144ff22e0(a3);
    a1->f0x50_64 = (uint64_t)a4;
    if (__builtin_expect(!!(a4->f0x10_8 != 0), 0)) {
        v1 = (struct class_146675920 *)sub_1401379f0(56);
        ((struct class_146675920 *)(v1))->ctor(((struct class_14633ce90 *)(a1->f0x48_64)), *(uint32_u *)(a1->f0x50_64 + 20), 0);
        sub_144ea3190(((struct class_146675d60 *)(v1)), ((struct class_146676680 *)(a1))); return;
    }
    return;
}

struct s_144ff2bc0_3 *sub_144ff2bc0(struct s_144ff22e0_0 *a1, struct s_144ea31c0_0 *a2, struct s_144ff2bc0_2 *a3, struct s_144ff2bc0_3 *a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_144ff2bc0_32 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = a5;
    v2 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_140138040)(v1,   &v3);
    sub_140137b90(v3, a1);
    do {
        v4 = a4->f0x0_32;
        v5 = a4->f0x8_64;
        v6 = ((fn_t)a3->f0x38_64)(a2, a4->f0x4_16);
        VCALL(v3, 5)(v3, v6, v4, v5);
        a4 = ((struct s_140137c80_3 *)(((char *)((void *)a4)) + 16));
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_144ea3190(v3, a2);
    return a4;
}

void *sub_144ff2c50(struct class_1466768c0 *a1, struct s_144ff2c50_1 *a2, void *a3)
{
    uint64_t r11;
    struct s_144ff2c50_32 *v1;
    uint64_t v2, v14, v20, v24, v39, v40;
    uint32_t v3, v9, v12, v15, v17, v18, v21, v22, v23, v25, v27, v29, v30, v32, v34, v36, v37, v38, v41,
        v43, v46, v47;
    void *v4, *v7, *v26, *v42;
    struct s_144ff2c50_33 *v5;
    float v6;
    struct s_144ff2c50_34 *v8;
    uint8_t v10;
    struct s_144ff2c50_35 *v11;
    uint16_t v13, v16, v19, v33, v35, v44, v45;
    bool v28, v31;

    v1 = (struct s_144ff2c50_32 *)a1->f0x50_64;
    *(uint8_t *)a3 = 0;
    v2 = (int32_t)v1->f0x8_32;
    v3 = a2->f0x50_32;
    v4 = ((char *)((void *)v1)) + v2 + 8;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return v4;
    }
    v5 = (struct s_144ff2c50_33 *)a1->f0x48_64;
    v6 = a1->f0xb4_f32;
    v7 = ((char *)((void *)v5)) + (uint64_t)v5->f0x648_32 * 48 + 1616;
    v8 = ((struct s_144ff2c50_34 *)(((char *)((void *)a2)) + (int32_t)a2->f0x54_32 + 84));
    v9 = 0;
    do {
        v10 = v8->f0x3_8;
        if (v10 == 0) {
            v4 = ((char *)((void *)v8)) + (int32_t)v8->f0x4_32 + 4;
            *(uint8_t *)a3 = v8->f0x2_8 != 0;
            return v4;
        }
        v11 = ((struct s_14002d390_0 *)(((char *)((void *)v8)) + 8));
        v12 = 0;
        for (;;) {
            v13 = v11->f0x0_16;
            if (v13 != 3) {
                if (v13 > 16) goto continue_b24;
                switch ((uint64_t)v13) {
                case 0:
                    v14 = sub_144770c70(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 1:
                    v14 = sub_144770ce0(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 2:
                    v15 = v11->f0x4_32;
                    if (v15 == 0) {
                        r11 = 0;
                        v16 = 0;
                        v17 = v11->f0x2_16 != v16;
                        goto L_b12;
                    }
                    v18 = v5->f0x428_32;
                    if (v18 == 0) {
                        r11 = 0;
                        v19 = (uint32_t)r11 != v18;
                    } else {
                        v20 = v5->f0x430_64;
                        v21 = v18 - 1;
                        v22 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                        v24 = ((v23 >> 16) ^ v23) & v21;
                        v25 = *(uint32_u *)(v20 + (v24 << 2));
                        if (v25 == 0 || v25 == v15) {
                            if (v25 == 0) {
                                r11 = v18;
                                v19 = (uint32_t)r11 != v18;
                                goto L_b58;
                            }
                        } else {
                            v26 = (void *)(v20 + 4);
                            do {
                                v24 = (uint32_t)(((uint64_t)v26 + (v24 << 2) - v20) >> 2) & v21;
                                v27 = *(uint32_u *)(v20 + (v24 << 2));
                                v28 = v27 == 0;
                            } while (!v28 && v27 != v15);
                            if (v28) {
                                r11 = v18;
                                v19 = (uint32_t)r11 != v18;
                                goto L_b58;
                            }
                        }
                        if (v18 == (uint32_t)v24) {
                            r11 = v18;
                            v19 = (uint32_t)r11 != v18;
                        } else {
                            v29 = v24;
                            do {
                                r11 = v29;
                                if (*(uint32_u *)(v20 + (r11 << 2)) == 0) goto continue_144ff307b;
                                v19 = (uint32_t)r11 != v18;
                                goto L_b58;
                            continue_144ff307b:
                                v30 = v29 + 1;
                                v29 = v30;
                            } while (v18 != v29);
                            r11 = v18;
                            v19 = (uint32_t)r11 != v18;
                        }
                    }
                L_b58:
                    v17 = v11->f0x2_16 != v19;
                    goto L_b12;
                case 3:
                    goto continue_b24;
                case 4:
                    v14 = sub_144e29570(v11->f0x2_16, v11->f0x4_32, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 5:
                    v14 = sub_140138b30(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 6:
                    v14 = sub_144770d50(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 7:
                    v14 = sub_144770d90(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 8:
                    v14 = sub_144770dd0(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 9:
                    v31 = !(v6 > as_f32(v11->f0x4_32));
                    break;
                case 10:
                    v31 = !(as_f32(v11->f0x4_32) > v6);
                    break;
                case 11:
                    v14 = sub_144770e10(v11->f0x2_16, v11->f0x4_32, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 12:
                    v14 = sub_144e295a0(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 13:
                    v14 = sub_140138870(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 14:
                    v14 = sub_14002d390(v11, ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 15:
                    v14 = sub_1456a2b60(((struct s_1400f9050_37 *)(v11)), ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                case 16:
                    v14 = sub_1456a2ba0(((struct s_1400f9050_37 *)(v11)), ((struct s_14003bdc0_0 *)(v7)));
                    goto L_b28;
                default:
                    __unreachable();
                }
                v17 = !v31;
                goto L_b12;
            L_b28:
                v17 = v14;
            } else {
                v32 = v11->f0x4_32;
                if (v32 == 0) {
                    v33 = 0;
                    v17 = v11->f0x2_16 != v33;
                } else {
                    v34 = v5->f0x18_32;
                    if (v34 == 0) {
                        v35 = 0;
                        v17 = v11->f0x2_16 != v35;
                    } else {
                        v36 = v34 - 1;
                        v37 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                        v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                        v39 = v5->f0x20_64;
                        v40 = ((v38 >> 16) ^ v38) & v36;
                        v41 = *(uint32_u *)(v39 + (v40 << 3));
                        r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v41 != 0);
                        if (v41 != 0 && v41 != v32) {
                            v42 = (void *)(v39 + 8);
                            for (;;) {
                                v40 = (uint32_t)(((uint64_t)v42 + (v40 << 3) - v39) >> 3) & v36;
                                v43 = *(uint32_u *)(v39 + (v40 << 3));
                                r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v43 != 0);
                                if (v43 == 0 || v43 == v32) break;
                            }
                        }
                        if ((uint8_t)r11 == 0) {
                            v44 = 0;
                            v17 = v11->f0x2_16 != v44;
                        } else {
                            v45 = *(uint8_t *)(v39 + (v40 << 3) + 4);
                            v17 = v11->f0x2_16 != v45;
                        }
                    }
                }
            }
        L_b12:
            if (v17 == 0) goto continue_b24;
            v46 = v12 + 1;
            if (v46 == v10) break;
            v11 = ((struct s_14002d390_0 *)(((char *)((void *)v11)) + *(uint32_u *)(g_146678d50 + ((uint64_t)v13 << 2))));
            v12 = v46;
        }
        v4 = ((char *)((void *)v8)) + (int32_t)v8->f0x4_32 + 4;
        *(uint8_t *)a3 = v8->f0x2_8 != 0;
        return v4;
    continue_b24:
        v47 = v9 + 1;
        v8 = ((struct s_144ff2c50_34 *)(((char *)((void *)v8)) + v8->f0x0_16));
        v9 = v47;
    } while (v9 != v3);
    return v4;
}

__regs_t sub_144ff3090(uint64_t a1)
{
    uint64_t rsi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2;
    struct s_144ff3090_32 *v3;
    uint32_t v4;
    uint64_t local_8;

    local_8 = rsi;
    if ((uint8_t)(a1 - 33) < 224) {
        return __regs(  0,   xmm0);
    }
    if ((uint8_t)a1 != 1) {
        v1 = (uint32_t)(uint8_t)a1 - 2;
        v2 = *(int32_u *)(g_14676cc74 + (v1 << 2)) + (uint64_t)g_14676cc74;
        switch (v1) {
        case 0:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(104,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678dd0;
            v4 = 2;
            break;
        case 1:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(128,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678e00;
            v4 = 3;
            break;
        case 2:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(152,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678e30;
            v4 = 4;
            break;
        case 3:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(176,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678e60;
            v4 = 5;
            break;
        case 4:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(200,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678e90;
            v4 = 6;
            break;
        case 5:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(224,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678ec0;
            v4 = 7;
            break;
        case 6:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(248,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678ef0;
            v4 = 8;
            break;
        case 7:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(272,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678f20;
            v4 = 9;
            break;
        case 8:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(296,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678f50;
            v4 = 10;
            break;
        case 9:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(320,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678f80;
            v4 = 11;
            break;
        case 10:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(344,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678fb0;
            v4 = 12;
            break;
        case 11:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(368,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146678fe0;
            v4 = 13;
            break;
        case 12:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(392,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679010;
            v4 = 14;
            break;
        case 13:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(416,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679040;
            v4 = 15;
            break;
        case 14:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(440,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679070;
            v4 = 16;
            break;
        case 15:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(464,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_1466790a0;
            v4 = 17;
            break;
        case 16:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(488,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_1466790d0;
            v4 = 18;
            break;
        case 17:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(512,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679100;
            v4 = 19;
            break;
        case 18:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(536,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679130;
            v4 = 20;
            break;
        case 19:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(560,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679160;
            v4 = 21;
            break;
        case 20:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(584,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679190;
            v4 = 22;
            break;
        case 21:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(608,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_1466791c0;
            v4 = 23;
            break;
        case 22:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(632,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_1466791f0;
            v4 = 24;
            break;
        case 23:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(656,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679220;
            v4 = 25;
            break;
        case 24:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(680,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679250;
            v4 = 26;
            break;
        case 25:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(704,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679280;
            v4 = 27;
            break;
        case 26:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(728,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_1466792b0;
            v4 = 28;
            break;
        case 27:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(752,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_1466792e0;
            v4 = 29;
            break;
        case 28:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(776,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679310;
            v4 = 30;
            break;
        case 29:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(800,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679340;
            v4 = 31;
            break;
        case 30:
            v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(824,   &xmm0);
            if (v3 == NULL) {
                return __regs(  0,   xmm0);
            }
            ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
            v3->f0x0_64 = (uint64_t)&g_146679370;
            v4 = 32;
            break;
        default:
            __indirect_jump(__undef64(),   v2,   g_14676cc74,   rdx,   r8,   r9,   r10,   r11);
        }
    } else {
        v3 = (struct s_144ff3090_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(80,   &xmm0);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758c0 *)((struct class_1466758c0 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146678da0;
        v4 = 1;
    }
    v3->f0x34_32 = 0;
    v3->f0x30_32 = v4;
    return __regs(  (uint64_t)v3,   xmm0);
}

struct class_1466758c0 *class_1466758c0::ctor(uint64_t x1)
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_1466758c0_vtbl *)((void *)&g_1466758c0));
    this->f0x28_8 = 2;
    return this;
}
