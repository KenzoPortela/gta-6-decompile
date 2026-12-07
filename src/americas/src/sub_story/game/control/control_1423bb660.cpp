#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bb660.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/system/system_140f3b8c0.h"
#include "americas/src/sub_story/game/scene/scene_14159b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_1422da8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/control/control_1423bac40.h"
#include "americas/src/sub_story/game/control/control_1423be3e0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/animation/animation_145b56c80.h"

void sub_1423bb660(struct s_1423bb660_0 *a1, struct s_1423bb660_1 *a2, struct s_1423bb660_2 *a3, struct s_1423bc090_1 *a4)
{
    int32_t v1, v6, v7, v12, v13, v16;
    void *v2;
    uint64_t v3, v4, v5, v8, v9, v11, v14, v15, v17, v28;
    uint32_t v10, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v33, v34, v36, v38, v40, v42,
        v43, v44;
    struct s_1423bb660_32 *v18, *v32, *v35, *v39, *v41;
    uint8_t v27, v37;
    uint8_t local_ba;
    uint8_t local_b9;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[48];
    uint8_t local_58[32];

    sub_1423bc090(a1, a4);
    if ((void *)&a1->f0x88_64 != a2) {
        v1 = a2->f0xd0_32;
        v2 = ((char *)((void *)a1)) + 152;
        a1->f0x158_32 = v1;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = (int64_t)v1 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = (int32_t)a1->f0x158_32;
        }
        a1->f0x88_64 = (uint64_t)v2;
        a1->f0x90_64 = v3;
    }
    sub_1423bc250(((struct s_1423bc250_0 *)(((char *)((void *)a1)) + 1400)), a1->f0x20_64, a2);
    sub_1403877d0(((struct s_140005030_32 *)(local_88)), ((void *)(a2->f0x0_64)), a2->f0x8_64);
    a1->f0x9c8_64 = *(uint64_u *)local_88;
    if ((void *)&a1->f0x160_64 == a2) {
        v6 = a1->f0x230_32;
    } else {
        v7 = a2->f0xd0_32;
        a1->f0x230_32 = v7;
        if (v7 == 0) {
            v6 = 0;
        } else {
            v8 = (int64_t)v7 << 2;
            v9 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a1)) + v9 + 368) = *(uint32_u *)(((char *)((void *)a2)) + v9 + 16);
                v9 = v9 + 4;
            } while (v8 != v9);
            v6 = a1->f0x230_32;
        }
    }
    v10 = v6 + 1;
    a1->f0x230_32 = v10;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v6 << 2) + 368) = 0x6a3e03ed;
    v11 = (int32_t)a1->f0x230_32;
    a1->f0x160_64 = (uint64_t)a1 + 368;
    a1->f0x168_64 = v11;
    VCALL(&a1->f0x310_64, 18)(((char *)((void *)a1)) + 784, v10);
    VCALL(&a1->f0x448_64, 18)(((char *)((void *)a1)) + 1096);
    if ((void *)&a1->f0x238_64 == a2) {
        v12 = a1->f0x308_32;
    } else {
        v13 = a2->f0xd0_32;
        a1->f0x308_32 = v13;
        if (v13 == 0) {
            v12 = 0;
        } else {
            v14 = (int64_t)v13 << 2;
            v15 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a1)) + v15 + 584) = *(uint32_u *)(((char *)((void *)a2)) + v15 + 16);
                v15 = v15 + 4;
            } while (v14 != v15);
            v12 = a1->f0x308_32;
        }
    }
    a1->f0x308_32 = v12 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v12 << 2) + 584) = 0x6661d90a;
    v16 = a1->f0x308_32;
    a1->f0x308_32 = v16 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v16 << 2) + 584) = 0x2b2c0552;
    v17 = (int32_t)a1->f0x308_32;
    a1->f0x238_64 = (uint64_t)a1 + 584;
    a1->f0x240_64 = v17;
    sub_140b84c30(((char *)((void *)a1)) + 2564, 1, 2);
    v18 = (struct s_1423bb660_32 *)a1->f0x20_64;
    a1->f0x50_64 = (uint64_t)v18;
    *(v256_u *)&a1->f0x58_32 = v256(0, 0, 0, 0);
    v19 = a1->f0x78_32;
    *(uint32_u *)local_a8 = 0;
    local_ac = v19;
    if (v18->f0xc_32 == 0) {
        v20 = v19;
    } else {
        *(ptr_u *)local_88 = &local_b4;
        *(ptr_u *)&local_88[8] = local_a8;
        local_b4 = 1;
        *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 88;
        *(ptr_u *)local_58 = local_88;
        *(ptr_u *)&local_58[8] = (void *)sub_1423b45f0;
        *(ptr_u *)&local_88[24] = &local_ac;
        *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1423af870(v18->f0xc_32, ((void *)(v18->f0x10_64)), 0, ((struct s_140007b80_0 *)(local_58)));
        v18 = (struct s_1423bb660_32 *)a1->f0x50_64;
        v20 = local_ac;
    }
    a1->f0x78_32 = v20;
    local_ac = 0xffffffff;
    *(uint32_u *)local_a8 = v20;
    if (v20 != 1) {
        local_b4 = 1;
        v21 = a1->f0x5c_32;
        v22 = v18->f0xc_32;
        if (v21 >= v22) {
            v23 = 0xffffffff;
        } else {
            *(ptr_u *)local_88 = &local_b4;
            *(ptr_u *)&local_88[8] = local_a8;
            *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 88;
            *(ptr_u *)&local_88[24] = local_b8;
            *(uint8_t *)local_b8 = 0;
            *(ptr_u *)&local_88[32] = &local_ac;
            *(ptr_u *)local_58 = local_88;
            *(ptr_u *)&local_58[8] = (void *)sub_1423bca40;
            *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1423af870(v22, ((void *)(v18->f0x10_64)), v21, ((struct s_140007b80_0 *)(local_58)));
            v23 = local_ac;
            v18 = (struct s_1423bb660_32 *)a1->f0x50_64;
        }
    } else {
        v23 = 0xffffffff;
    }
    a1->f0x80_32 = v23;
    a1->f0x7c_32 = 0xffffffff;
    a1->f0x84_32 = 0xffffffff;
    a1->f0xa07_8 = 1;
    if (v18 != NULL) {
        v24 = a3->f0x4_32;
        v25 = a3->f0x8_32;
        v26 = a3->f0xc_32;
        local_ba = 0;
        if (v26 == 0) {
            v27 = 0;
        } else {
            local_b9 = 0;
            local_b0 = 0;
            *(uint32_u *)local_b8 = v26;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            if (v26 != 0x1d94072) {
                *(ptr_u *)local_88 = &local_b4;
                local_ac = 0;
                *(ptr_u *)&local_88[8] = &local_ac;
                local_b4 = 1;
                *(ptr_u *)&local_88[16] = local_b8;
                *(ptr_u *)&local_88[24] = &local_b0;
                *(ptr_u *)&local_88[32] = local_a8;
                *(ptr_u *)local_58 = local_88;
                *(ptr_u *)&local_88[40] = &local_b9;
                *(ptr_u *)&local_58[8] = (void *)sub_1423bdca0;
                *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1423bddb0(v18->f0xc_32, ((void *)(v18->f0x10_64)), local_58);
                if (local_b9 == 0) {
                    local_ba = 0;
                    v27 = 0;
                    goto L_b39;
                }
                *(uint32_u *)local_a8 = 0;
                v28 = local_b0;
                v18 = (struct s_1423bb660_32 *)a1->f0x50_64;
            } else {
                *(uint32_u *)local_a8 = 0;
                local_b0 = 0;
                v28 = 0;
            }
            v29 = *(uint32_u *)local_a8;
            local_ba = 1;
            a1->f0x58_32 = v29;
            *(uint128_u *)&a1->f0x5c_32 = *(uint128_u *)&local_a8[4];
            a1->f0x6c_64 = *(uint64_u *)&local_a8[20];
            a1->f0x74_32 = *(uint32_u *)&local_a8[28];
            a1->f0x78_32 = v28;
            *(uint32_u *)local_b8 = 0xffffffff;
            if ((uint32_t)(v28 - 8) < 0xfffffff9) {
                sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                v27 = local_ba;
            } else if (v18 == NULL) {
                sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                v27 = local_ba;
            } else {
                local_b4 = v28;
                if ((uint32_t)v28 == 1) {
                    sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                    v27 = local_ba;
                } else {
                    local_ac = 1;
                    v30 = a1->f0x5c_32;
                    if (v30 >= v18->f0xc_32) {
                        sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                        v27 = local_ba;
                    } else {
                        *(ptr_u *)&local_88[8] = &local_b4;
                        *(ptr_u *)local_88 = &local_ac;
                        *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 88;
                        *(ptr_u *)local_58 = local_88;
                        *(ptr_u *)&local_58[8] = (void *)sub_1423bad10;
                        *(ptr_u *)&local_88[24] = local_b8;
                        *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1423af870(v18->f0xc_32, ((void *)(v18->f0x10_64)), v30, ((struct s_140007b80_0 *)(local_58)));
                        if (*(uint32_u *)local_b8 != -1) {
                            v31 = a1->f0x78_32;
                            goto L_b63;
                        }
                        sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                        v27 = local_ba;
                    }
                }
            }
        }
    L_b39:
        if ((((v25 == 0) | v27) & 1) == 0) {
            local_b9 = 0;
            local_b0 = 0;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            v32 = (struct s_1423bb660_32 *)a1->f0x50_64;
            if (v32 == NULL) {
                v27 = 0;
            } else {
                *(uint32_u *)local_b8 = v25;
                if (__builtin_expect(!!(v25 != 0x1d94072), 0)) {
                    *(ptr_u *)local_88 = &local_b4;
                    local_ac = 0;
                    *(ptr_u *)&local_88[8] = &local_ac;
                    local_b4 = 1;
                    *(ptr_u *)&local_88[16] = local_b8;
                    *(ptr_u *)&local_88[24] = &local_b0;
                    *(ptr_u *)&local_88[32] = local_a8;
                    *(ptr_u *)local_58 = local_88;
                    *(ptr_u *)&local_88[40] = &local_b9;
                    *(ptr_u *)&local_58[8] = (void *)sub_1423bdca0;
                    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1423bddb0(v32->f0xc_32, ((void *)(v32->f0x10_64)), local_58);
                    if (local_b9 == 0) {
                        local_ba = 0;
                        v27 = 0;
                    } else {
                        *(uint32_u *)local_a8 = 0;
                        v33 = local_b0;
                        local_ba = 1;
                        a1->f0x58_32 = *(uint32_u *)local_a8;
                        *(uint128_u *)&a1->f0x5c_32 = *(uint128_u *)&local_a8[4];
                        a1->f0x6c_64 = *(uint64_u *)&local_a8[20];
                        a1->f0x74_32 = *(uint32_u *)&local_a8[28];
                        a1->f0x78_32 = v33;
                        if (v33 >= 7) {
                            v34 = v33;
                            goto L_b59;
                        }
                        sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                        v27 = local_ba;
                    }
                } else {
                    local_ba = 1;
                    *(uint32_u *)local_a8 = 0;
                    local_b0 = 0;
                    a1->f0x58_32 = *(uint32_u *)local_a8;
                    *(uint128_u *)&a1->f0x5c_32 = *(uint128_u *)&local_a8[4];
                    a1->f0x6c_64 = *(uint64_u *)&local_a8[20];
                    a1->f0x74_32 = *(uint32_u *)&local_a8[28];
                    a1->f0x78_32 = 0;
                    sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                    v27 = local_ba;
                }
            }
        }
        if (__builtin_expect(!!((((v24 == 0) | v27) & 1) == 0), 1)) {
            local_b9 = 0;
            local_b0 = 0;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            v35 = (struct s_1423bb660_32 *)a1->f0x50_64;
            if (v35 == NULL) {
                v27 = 0;
            } else {
                *(uint32_u *)local_b8 = v24;
                if (v24 != 0x1d94072) {
                    *(ptr_u *)local_88 = &local_b4;
                    local_ac = 0;
                    *(ptr_u *)&local_88[8] = &local_ac;
                    local_b4 = 1;
                    *(ptr_u *)&local_88[16] = local_b8;
                    *(ptr_u *)&local_88[24] = &local_b0;
                    *(ptr_u *)&local_88[32] = local_a8;
                    *(ptr_u *)local_58 = local_88;
                    *(ptr_u *)&local_88[40] = &local_b9;
                    *(ptr_u *)&local_58[8] = (void *)sub_1423bdca0;
                    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1423bddb0(v35->f0xc_32, ((void *)(v35->f0x10_64)), local_58);
                    if (__builtin_expect(!!(local_b9 == 0), 1)) {
                        v27 = 0;
                        goto L_b50;
                    }
                    *(uint32_u *)local_a8 = 0;
                    v36 = local_b0;
                    local_ba = 1;
                    a1->f0x58_32 = *(uint32_u *)local_a8;
                    a1->f0x6c_64 = *(uint64_u *)&local_a8[20];
                    *(uint128_u *)&a1->f0x5c_32 = *(uint128_u *)&local_a8[4];
                    a1->f0x74_32 = *(uint32_u *)&local_a8[28];
                    a1->f0x78_32 = v36;
                    if (v36 >= 7) {
                        v34 = v36;
                        goto L_b59;
                    }
                } else {
                    local_ba = 1;
                    *(uint32_u *)local_a8 = 0;
                    local_b0 = 0;
                    a1->f0x58_32 = *(uint32_u *)local_a8;
                    *(uint128_u *)&a1->f0x5c_32 = *(uint128_u *)&local_a8[4];
                    a1->f0x6c_64 = *(uint64_u *)&local_a8[20];
                    a1->f0x74_32 = *(uint32_u *)&local_a8[28];
                    a1->f0x78_32 = 0;
                }
                sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_ba);
                v37 = local_ba;
                v27 = v37;
                if (v37 == 0) {
                    a1->f0xa07_8 = 0;
                }
            }
        }
    L_b50:
        if ((v27 & 1) != 0) {
            v31 = a1->f0x78_32;
            goto L_b63;
        }
        *(v256_u *)&a1->f0x58_32 = v256(0, 0, 0, 0);
        v38 = a1->f0x78_32;
        *(uint32_u *)local_b8 = v38;
        v39 = (struct s_1423bb660_32 *)a1->f0x50_64;
        local_b4 = 0;
        v40 = v39->f0xc_32;
        if (v40 == 0) {
            v31 = v38;
        } else {
            *(ptr_u *)&local_88[8] = &local_b4;
            *(ptr_u *)local_88 = &local_ac;
            *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 88;
            local_ac = 1;
            *(ptr_u *)&local_88[24] = local_b8;
            *(ptr_u *)local_58 = local_88;
            *(ptr_u *)&local_58[8] = (void *)sub_1423b45f0;
            *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1423af870(v40, ((void *)(v39->f0x10_64)), 0, ((struct s_140007b80_0 *)(local_58)));
            v31 = *(uint32_u *)local_b8;
        }
        a1->f0x78_32 = v31;
        goto L_b63;
    L_b59:
        *(uint32_u *)local_b8 = 0xffffffff;
        v41 = (struct s_1423bb660_32 *)a1->f0x50_64;
        local_b4 = v34;
        goto L_b64;
    L_b63:
        *(uint32_u *)local_b8 = 0xffffffff;
        v41 = (struct s_1423bb660_32 *)a1->f0x50_64;
        local_b4 = v31;
        if (v31 == 1) {
            v23 = 0xffffffff;
        } else {
        L_b64:
            local_ac = 1;
            v42 = a1->f0x5c_32;
            v43 = v41->f0xc_32;
            if (__builtin_expect(!!(v42 >= v43), 0)) {
                v23 = 0xffffffff;
            } else {
                *(ptr_u *)local_88 = &local_ac;
                *(ptr_u *)&local_88[8] = &local_b4;
                *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 88;
                *(ptr_u *)&local_88[24] = &local_b9;
                local_b9 = 0;
                *(ptr_u *)&local_88[32] = local_b8;
                *(ptr_u *)local_58 = local_88;
                *(ptr_u *)&local_58[8] = (void *)sub_1423bca40;
                *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1423af870(v43, ((void *)(v41->f0x10_64)), v42, ((struct s_140007b80_0 *)(local_58)));
                v23 = *(uint32_u *)local_b8;
            }
        }
        a1->f0x80_32 = v23;
    }
    a1->f0x84_32 = v23;
    a1->f0x7c_32 = a1->f0x78_32;
    if (!(v23 > 7)) {
        v44 = *(uint32_u *)(((char *)((void *)a1)) + 88 + ((uint64_t)v23 << 2));
    } else {
        v44 = 0;
    }
    a1->f0x9f4_32 = v44;
    if (__builtin_expect(!!(a1->f0xa18_64 == 0), 0)) {
        a1->f0xa18_64 = 0;
        a1->f0xa10_64 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_1423bc2c0)), 0, ((char *)((void *)a1)) + 2584)));
        sub_144ec8b40();
        sub_1458a6510(sub_1458a6500(), 12, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 2576)));
    }
    if (*(float_u *)&g_147458424 > 0.0f) {
        sub_1422fd790(((struct s_1422fd7b0_0 *)(*(uint64_u *)&g_1478aef20)), 0, 0xff000000, 0);
    }
    sub_1423bac40(a1, 1);
    return;
}

void sub_1423bc090(struct s_1423bc090_0 *a1, struct s_1423bc090_1 *a2)
{
    void *v1, *v4, *v12, *v18;
    uint64_t v2, v8, v9, v10, v11, v17;
    uint32_t v3, v5, v6, v7, v13, v16, v19;
    struct s_14292e770_0 *v14;
    struct s_1423bc090_32 *v15;
    bool v20;
    uint8_t local_54[20];

    if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 40;
    *(ptr_u *)&local_54[12] = v1;
    v2 = ((uint64_t)(sub_14159b6c0(((struct s_140005d90_32 *)(v1)), 0x35659497)));
    a1->f0x20_64 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x4_32;
    *(ptr_u *)&local_54[4] = ((char *)((void *)a1)) + 64;
    if (a1->f0x40_32 < v3) {
        sub_1422be480(((struct s_14148feb0_0 *)(*(uint64_u *)&local_54[4])), v3);
    }
    v4 = (void *)a2->f0x8_64;
    v5 = a2->f0x0_32 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)v5 * 9;
    v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
    if (v9 == v8) {
        return;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        v12 = ((char *)(v4)) + v11;
        v13 = *(uint32_u *)(((char *)(v12)) + 4);
        v14 = ((struct class_146301050 *)(*(ptr_u *)&g_1499aa6b8));
        *(uint32_u *)local_54 = *(uint32_u *)v12;
        if ((uint8_t)((struct class_146301050 *)(v14))->sub_14292e740(((uint64_t)(local_54))) >= 3) {
            v15 = (struct s_1423bc090_32 *)sub_14159b6c0(((struct s_140005d90_32 *)(*(uint64_u *)&local_54[12])), v13);
            if (v15 != NULL) {
                v16 = a1->f0x44_32;
                if (v16 != a1->f0x40_32) {
                    v17 = v16;
                } else {
                    sub_1422be480(((struct s_14148feb0_0 *)(*(uint64_u *)&local_54[4])), (v16 < 2 ? 1 : v16 >> 1) + v16);
                    v17 = a1->f0x44_32;
                }
                v18 = (void *)a1->f0x48_64;
                a1->f0x44_32 = v17 + 1;
                *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 3)) = v15;
                sub_1423be390(a1->f0x20_64, v15->f0xc_32, ((void *)(v15->f0x10_64)));
            }
        }
        if (v6 == v5) {
            v19 = v5;
            goto continue_b25;
        }
        v19 = v6 + 1;
        for (;;) {
            v20 = v19 == v5;
            if (v19 >= v5) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) goto continue_b25;
            v19 = v19 + 1;
        }
        v19 = v5;
    continue_b25:
        v11 = (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16;
        v6 = v19;
    } while (v11 != v10);
    return;
}

uint64_t sub_1423bc250(struct s_1423bc250_0 *a1, uint64_t a2, struct s_1423bc250_2 *a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    a1->f0x140_64 = a2;
    if ((void *)&a1->f0x148_64 == a3) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145b56c80)(((struct s_1423ad7c0_0 *)(a1)))));
    }
    v1 = a3->f0xd0_32;
    v2 = ((char *)((void *)a1)) + 344;
    a1->f0x218_32 = v1;
    if (v1 != 0) {
        v3 = (int64_t)v1 << 2;
        v4 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v4) = *(uint32_u *)(((char *)((void *)a3)) + v4 + 16);
            v4 = v4 + 4;
        } while (v3 != v4);
        v5 = (int32_t)a1->f0x218_32;
    } else {
        v5 = 0;
    }
    a1->f0x148_64 = (uint64_t)v2;
    a1->f0x150_64 = v5;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145b56c80)(((struct s_1423ad7c0_0 *)(a1)))));
}

void sub_1423bc2c0(struct s_1423bc2c0_0 *a1, struct s_1423bc2c0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v11, v15, v16, v21, v22;
    struct s_1423bc2c0_33 *v2, *v12;
    uint64_t v3, v9, v14;
    struct s_1423bc2c0_32 *v7;
    int32_t v10, v13, v18, v19;
    void *v17, *v20;
    uint8_t local_188[40];
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[8];
    uint8_t local_14c[4];
    uint8_t local_148[32];
    uint8_t local_128[212];
    uint8_t local_48[40];

    sub_142390ca0(local_128);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_128)   == 0), 1)) {
        sub_1423bc8c0(local_128);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_128)   == 0) {
            return;
        }
        v1 = a1->f0x78_32;
        local_160 = 0;
        local_15c = 0;
        v2 = (struct s_1423bc2c0_33 *)a1->f0x50_64;
        if (((v1 > 7) | (v2 == NULL)) != 0) {
            v3 = 0;
        } else {
            *(uint32_u *)local_148 = v1;
            if (v1 != 1) {
                *(uint32_u *)local_158 = 1;
                v4 = a1->f0x5c_32;
                v5 = v2->f0xc_32;
                if (v4 >= v5) {
                    v3 = 0;
                } else {
                    *(ptr_u *)&local_128[8] = local_148;
                    *(ptr_u *)local_128 = local_158;
                    *(ptr_u *)&local_128[16] = ((char *)((void *)a1)) + 88;
                    *(ptr_u *)&local_128[24] = &local_15c;
                    *(ptr_u *)&local_128[32] = &local_160;
                    *(ptr_u *)local_48 = local_128;
                    *(ptr_u *)&local_48[8] = (void *)sub_1423b92a0;
                    *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                    sub_1423af870(v5, ((void *)(v2->f0x10_64)), v4, ((struct s_140007b80_0 *)(local_48)));
                    v3 = local_15c;
                }
            } else {
                local_15c = 0x9dc26e63;
                v3 = 0x9dc26e63;
            }
        }
        sub_14231fc00(((char *)((void *)a1)) + 2536, v3, 2);
        v6 = local_160;
        if (v6 != a1->f0x9ec_32) {
            sub_14238fb50(((char *)((void *)a1)) + 2540, v6);
            sub_1422da9f0(((char *)((void *)a1)) + 2568, 1, 2);
        }
    } else {
        v7 = (struct s_1423bc2c0_32 *)a2->f0x18_64;
        if (v7 == NULL) {
            return;
        }
        sub_14237a0b0(local_14c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, local_14c)   == 0) {
            return;
        }
        v8 = v7->f0x8_32;
        if (v8 == 0xace62d36) {
            *(v256_u *)&local_128[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            if ((uint64_t)a1 + 136 == (uint64_t)local_128) {
                v9 = 0;
            } else {
                v10 = a1->f0x158_32;
                *(uint32_u *)&local_128[208] = v10;
                if (v10 == 0) {
                    v9 = 0;
                } else {
                    memcpy(&local_128[16], ((char *)((void *)a1)) + 152, (int64_t)v10 << 2);
                    v9 = *(uint32_u *)&local_128[208];
                }
            }
            v11 = a1->f0x78_32;
            *(uint64_u *)local_158 = 0;
            v12 = (struct s_1423bc2c0_33 *)a1->f0x50_64;
            if (__builtin_expect(!!(((v11 < 8) & (v12 != NULL)) == 0), 0)) {
                return;
            }
            local_15c = v11;
            *(uint32_u *)&local_128[208] = v9 + 1;
            *(uint32_u *)(local_188 + ((int64_t)(int32_t)v9 << 2) + 112) = 0x1d94072;
            if (v11 == 0) {
                return;
            }
            v13 = *(uint32_u *)&local_128[208];
            local_160 = 1;
            *(uint32_u *)&local_128[208] = v13 + 1;
            *(uint32_u *)(local_188 + ((int64_t)v13 << 2) + 112) = 0xb9f51e13;
            v14 = *(int32_u *)&local_128[208];
            *(ptr_u *)local_128 = &local_128[16];
            *(uint64_u *)&local_128[8] = v14;
            v15 = a1->f0x5c_32;
            v16 = v12->f0xc_32;
            if (v15 < v16) {
                *(ptr_u *)&local_48[8] = &local_15c;
                *(ptr_u *)local_48 = &local_160;
                *(ptr_u *)&local_48[16] = ((char *)((void *)a1)) + 88;
                *(ptr_u *)&local_48[24] = local_158;
                *(ptr_u *)&local_48[32] = local_128;
                *(ptr_u *)local_148 = local_48;
                *(ptr_u *)&local_148[8] = (void *)sub_1423b4a40;
                *(ptr_u *)&local_148[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1423af870(v16, ((void *)(v12->f0x10_64)), v15, ((struct s_140007b80_0 *)(local_148)));
                v17 = *(ptr_u *)local_158;
                if (v17 != NULL) {
                    v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 2))(v17);
                    if (v18 >= 2) {
                        v19 = (int32_t)(a1->f0x9fc_32 + 1) % v18;
                        a1->f0x9fc_32 = v19;
                        VCALL(v17, 4)(v17, (uint32_t)v19, local_128);
                        v20 = (void *)VCALL(v17, 3)(v17, a1->f0x9fc_32);
                        sub_14239c0a0(((struct s_14239bef0_0 *)(((char *)((void *)a1)) + 1944)), v20, a1->f0x9fc_32, ((struct s_14037d3c0_0 *)(local_128)));
                    }
                }
            }
        } else if (v8 == 0x32f58784) {
            if (a1->f0x78_32 != 7) {
                sub_1423bc880(a1);
            }
        } else {
            if (__builtin_expect(!!(v8 != 0x37418674), 0)) {
                return;
            }
            v21 = a1->f0x78_32;
            if (v21 != 2) {
                v22 = a1->f0x80_32;
                if (((v22 != -1) & (v22 == a1->f0x84_32)) == 0 && v21 != a1->f0x7c_32) {
                    sub_1423bc6b0(a1);
                }
            }
        }
    }
    return;
}

void sub_1423bc6b0(struct s_1423bc6b0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v11, v12;
    struct s_1423bc6b0_32 *v2, *v8;
    void *v5;
    uint8_t local_8d;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[40];
    uint8_t local_58[32];

    v1 = a1->f0x78_32;
    if (v1 == 2) {
        return;
    }
    v2 = (struct s_1423bc6b0_32 *)a1->f0x50_64;
    if (((v1 < 2) | (v2 == NULL)) != 0) {
        return;
    }
    local_8c = v1;
    local_88 = v1;
    local_84 = 1;
    v3 = a1->f0x5c_32;
    v4 = v2->f0xc_32;
    if (v3 >= v4) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 88;
    *(ptr_u *)local_80 = &local_84;
    *(ptr_u *)&local_80[8] = &local_88;
    *(ptr_u *)&local_80[16] = v5;
    *(ptr_u *)&local_80[24] = &local_8d;
    *(ptr_u *)local_58 = local_80;
    *(ptr_u *)&local_58[8] = (void *)sub_1423bd3a0;
    *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
    local_8d = 0;
    *(ptr_u *)&local_80[32] = &local_8c;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1423af870(v4, ((void *)(v2->f0x10_64)), v3, ((struct s_140007b80_0 *)(local_58)));
    v6 = local_8c;
    if (v6 == a1->f0x78_32) {
        return;
    }
    v7 = v6 + 1;
    a1->f0x78_32 = v6;
    if (__builtin_expect(!!(v7 > 7), 0)) {
        local_8c = 0xffffffff;
        v8 = (struct s_1423bc6b0_32 *)a1->f0x50_64;
        local_88 = v6;
    } else {
        memset(((char *)((void *)a1)) + 80 + ((uint64_t)v7 << 2) + 8, 0, ((uint64_t)(6 - v6) << 2) + 4);
        v9 = a1->f0x78_32;
        local_8c = 0xffffffff;
        v8 = (struct s_1423bc6b0_32 *)a1->f0x50_64;
        local_88 = v9;
        if (v9 == 1) {
            v10 = 0xffffffff;
            goto L_b8;
        }
    }
    local_84 = 1;
    v11 = a1->f0x5c_32;
    v12 = v8->f0xc_32;
    if (v11 >= v12) {
        v10 = 0xffffffff;
    } else {
        *(ptr_u *)local_80 = &local_84;
        *(ptr_u *)&local_80[8] = &local_88;
        *(ptr_u *)&local_80[16] = v5;
        *(ptr_u *)&local_80[24] = &local_8d;
        local_8d = 0;
        *(ptr_u *)&local_80[32] = &local_8c;
        *(ptr_u *)local_58 = local_80;
        *(ptr_u *)&local_58[8] = (void *)sub_1423bca40;
        *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1423af870(v12, ((void *)(v8->f0x10_64)), v11, ((struct s_140007b80_0 *)(local_58)));
        v10 = local_8c;
    }
L_b8:
    a1->f0x80_32 = v10;
    sub_1423bac40(a1, 1);
    return;
}

void sub_1423bc880(struct s_1423bc880_0 *a1)
{
    uint8_t local_11;

    if (a1->f0x78_32 <= 6) {
        local_11 = 0;
        sub_1423bc8d0(((struct s_1423bc8d0_0 *)(((char *)((void *)a1)) + 80)), &local_11);
        if (local_11 == 1) {
            sub_1423bac40(a1, 1);
        }
    }
    return;
}

void sub_1423bc8c0(void *a1)
{
    *(uint32_u *)a1 = 0xc6a4ba2b;
    return;
}

void sub_1423bc8d0(struct s_1423bc8d0_0 *a1, void *a2)
{
    struct s_1423bc8d0_32 *v1, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;
    void *v5;
    uint32_t local_90;
    uint8_t local_89;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[40];
    uint8_t local_58[32];

    *(uint8_t *)a2 = 0;
    v1 = (struct s_1423bc8d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x28_32;
    if (v2 > 7) {
        return;
    }
    local_90 = v2;
    local_84 = v2;
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        return;
    }
    local_88 = 1;
    v4 = a1->f0xc_32;
    if (v4 >= v3) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 8;
    *(ptr_u *)local_58 = local_80;
    *(ptr_u *)&local_58[8] = (void *)sub_1423b45f0;
    *(ptr_u *)&local_80[8] = &local_84;
    *(ptr_u *)local_80 = &local_88;
    *(ptr_u *)&local_80[16] = v5;
    *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[24] = &local_90;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1423af870(v3, ((void *)(v1->f0x10_64)), v4, ((struct s_140007b80_0 *)(local_58)));
    v6 = local_90;
    if (v6 == a1->f0x28_32) {
        return;
    }
    a1->f0x28_32 = v6;
    local_90 = 0xffffffff;
    v7 = (struct s_1423bc8d0_32 *)a1->f0x0_64;
    local_84 = v6;
    if (v6 == 1) {
        v8 = 0xffffffff;
    } else {
        local_88 = 1;
        v9 = a1->f0xc_32;
        v10 = v7->f0xc_32;
        if (v9 >= v10) {
            v8 = 0xffffffff;
        } else {
            *(ptr_u *)local_80 = &local_88;
            *(ptr_u *)&local_80[8] = &local_84;
            *(ptr_u *)&local_80[16] = v5;
            *(ptr_u *)local_58 = local_80;
            *(ptr_u *)&local_80[24] = &local_89;
            *(ptr_u *)&local_58[8] = (void *)sub_1423bca40;
            *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
            local_89 = 0;
            *(ptr_u *)&local_80[32] = &local_90;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1423af870(v10, ((void *)(v7->f0x10_64)), v9, ((struct s_140007b80_0 *)(local_58)));
            v8 = local_90;
        }
    }
    a1->f0x30_32 = v8;
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1423bca40(struct s_1423bca40_0 *a1, struct s_1423bca40_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v6;
    uint32_t v4, v5, v7, v8, v9;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        v6 = a2->f0x84_8;
        if ((v3 | v6) == 1) {
            *(uint32_u *)v1 = v6 != 0 ? v5 : 0xffffffff;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v7 = v5 + 1;
    local_c0 = v7;
    if (v7 > 7) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v8 >= *(uint32_u *)local_b0) {
        return;
    }
    v9 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v8;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bcbd0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v9 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bcbd0(struct s_1423bcbd0_0 *a1, struct s_1423bcbd0_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v6;
    uint32_t v4, v5, v7, v8, v9;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        v6 = a2->f0x84_8;
        if ((v3 | v6) == 1) {
            *(uint32_u *)v1 = v6 != 0 ? v5 : 0xffffffff;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v7 = v5 + 1;
    local_c0 = v7;
    if (v7 > 7) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v8 >= *(uint32_u *)local_b0) {
        return;
    }
    v9 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v8;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bcd60;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v9 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bcd60(struct s_1423bcd60_0 *a1, struct s_1423bcd60_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v6;
    uint32_t v4, v5, v7, v8, v9;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        v6 = a2->f0x84_8;
        if ((v3 | v6) == 1) {
            *(uint32_u *)v1 = v6 != 0 ? v5 : 0xffffffff;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v7 = v5 + 1;
    local_c0 = v7;
    if (v7 > 7) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v8 >= *(uint32_u *)local_b0) {
        return;
    }
    v9 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v8;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bcef0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v9 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bcef0(struct s_1423bcef0_0 *a1, struct s_1423bcef0_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v6;
    uint32_t v4, v5, v7, v8, v9;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        v6 = a2->f0x84_8;
        if ((v3 | v6) == 1) {
            *(uint32_u *)v1 = v6 != 0 ? v5 : 0xffffffff;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v7 = v5 + 1;
    local_c0 = v7;
    if (v7 > 7) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v8 >= *(uint32_u *)local_b0) {
        return;
    }
    v9 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v8;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bd080;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v9 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bd080(struct s_1423bd080_0 *a1, struct s_1423bd080_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v6;
    uint32_t v4, v5, v7, v8, v9;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        v6 = a2->f0x84_8;
        if ((v3 | v6) == 1) {
            *(uint32_u *)v1 = v6 != 0 ? v5 : 0xffffffff;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v7 = v5 + 1;
    local_c0 = v7;
    if (v7 > 7) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v8 >= *(uint32_u *)local_b0) {
        return;
    }
    v9 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v8;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bd210;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v9 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bd210(struct s_1423bd210_0 *a1, struct s_1423bd210_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v6;
    uint32_t v4, v5, v7, v8, v9;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        v6 = a2->f0x84_8;
        if ((v3 | v6) == 1) {
            *(uint32_u *)v1 = v6 != 0 ? v5 : 0xffffffff;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v7 = v5 + 1;
    local_c0 = v7;
    if (v7 > 7) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v8 >= *(uint32_u *)local_b0) {
        return;
    }
    v9 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v8;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423b32f0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v9 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bd3a0(struct s_1423bd3a0_0 *a1, struct s_1423bd3a0_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        if (v3 != 0) {
            *(uint32_u *)v1 = v5;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v6 = v5 + 1;
    local_c0 = v6;
    if (v6 > 7) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v7 >= *(uint32_u *)local_b0) {
        return;
    }
    v8 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v7;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bd520;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v8 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bd520(struct s_1423bd520_0 *a1, struct s_1423bd520_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        if (v3 != 0) {
            *(uint32_u *)v1 = v5;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v6 = v5 + 1;
    local_c0 = v6;
    if (v6 > 7) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v7 >= *(uint32_u *)local_b0) {
        return;
    }
    v8 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v7;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bd6a0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v8 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bd6a0(struct s_1423bd6a0_0 *a1, struct s_1423bd6a0_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        if (v3 != 0) {
            *(uint32_u *)v1 = v5;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v6 = v5 + 1;
    local_c0 = v6;
    if (v6 > 7) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v7 >= *(uint32_u *)local_b0) {
        return;
    }
    v8 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v7;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bd820;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v8 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bd820(struct s_1423bd820_0 *a1, struct s_1423bd820_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        if (v3 != 0) {
            *(uint32_u *)v1 = v5;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v6 = v5 + 1;
    local_c0 = v6;
    if (v6 > 7) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v7 >= *(uint32_u *)local_b0) {
        return;
    }
    v8 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v7;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bd9a0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v8 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bd9a0(struct s_1423bd9a0_0 *a1, struct s_1423bd9a0_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        if (v3 != 0) {
            *(uint32_u *)v1 = v5;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v6 = v5 + 1;
    local_c0 = v6;
    if (v6 > 7) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v7 >= *(uint32_u *)local_b0) {
        return;
    }
    v8 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v7;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423bdb20;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v8 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1423bdb20(struct s_1423bdb20_0 *a1, struct s_1423bdb20_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint8_t *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_bc = v4;
    if (v5 < v4) {
        if (v3 != 0) {
            *(uint32_u *)v1 = v5;
        }
        if (v4 - 1 == v5) {
            return;
        }
    }
    v6 = v5 + 1;
    local_c0 = v6;
    if (v6 > 7) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
    *(ptr_u *)local_68 = local_b0;
    *(ptr_u *)&local_90[8] = (void *)sub_142384390;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_90)));
    if (v7 >= *(uint32_u *)local_b0) {
        return;
    }
    v8 = a2->f0x80_32;
    *(ptr_u *)local_b0 = local_90;
    *(ptr_u *)local_90 = &local_c0;
    *(ptr_u *)&local_90[8] = &local_bc;
    local_b4 = v7;
    *(ptr_u *)&local_90[16] = v2;
    *(ptr_u *)&local_90[24] = &local_c1;
    *(ptr_u *)&local_90[32] = v1;
    *(ptr_u *)&local_b0[8] = (void *)sub_1423b32f0;
    *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    *(ptr_u *)&local_48[8] = &local_b4;
    *(ptr_u *)local_48 = &local_b8;
    *(ptr_u *)&local_48[16] = local_b0;
    local_c1 = v8 != -1;
    local_b8 = 0xffffffff;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
    return;
}

int8_t sub_1423bdca0(struct s_1423bdca0_0 *a1, struct s_1423bdca0_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v6, v7, v8;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[48];

    if (a2->f0x58_8 == 1) {
        if ((uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32) == 0) {
            return *(uint8_t *)a1->f0x28_64;
        }
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x10_64;
    local_8c = v4;
    v5 = (void *)a1->f0x8_64;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)a1->f0x0_64;
    if (a2->f0x18_32 != v4) {
        v8 = v7 + 1;
        local_88 = v8;
        if (v8 <= 7) {
            local_84 = 0;
            *(ptr_u *)local_60 = &local_88;
            *(ptr_u *)&local_60[8] = &local_84;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_60[16] = &local_8c;
            *(ptr_u *)&local_60[24] = v3;
            *(ptr_u *)&local_60[32] = v2;
            *(ptr_u *)&local_60[40] = v1;
            *(ptr_u *)&local_80[8] = (void *)sub_1423bdde0;
            *(ptr_u *)&local_80[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1423b0b10(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_80)));
            if (*(uint8_t *)v1 == 1) {
                *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
            }
            v5 = (void *)a1->f0x8_64;
        }
    } else {
        *(uint8_t *)v1 = 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
        *(uint32_u *)v3 = v7;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return *(uint8_t *)a1->f0x28_64;
}

void sub_1423bddb0(uint32_t a1, void *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_1423b0b10(a1, a2, ((struct s_140007b80_0 *)(local_28)));
    return;
}

int8_t sub_1423bdde0(struct s_1423bdde0_0 *a1, struct s_1423bdde0_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v6, v7, v8;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[48];

    if (a2->f0x58_8 == 1) {
        if ((uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32) == 0) {
            return *(uint8_t *)a1->f0x28_64;
        }
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x10_64;
    local_8c = v4;
    v5 = (void *)a1->f0x8_64;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)a1->f0x0_64;
    if (a2->f0x18_32 != v4) {
        v8 = v7 + 1;
        local_88 = v8;
        if (v8 <= 7) {
            local_84 = 0;
            *(ptr_u *)local_60 = &local_88;
            *(ptr_u *)&local_60[8] = &local_84;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_60[16] = &local_8c;
            *(ptr_u *)&local_60[24] = v3;
            *(ptr_u *)&local_60[32] = v2;
            *(ptr_u *)&local_60[40] = v1;
            *(ptr_u *)&local_80[8] = (void *)sub_1423bdef0;
            *(ptr_u *)&local_80[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1423b0b10(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_80)));
            if (*(uint8_t *)v1 == 1) {
                *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
            }
            v5 = (void *)a1->f0x8_64;
        }
    } else {
        *(uint8_t *)v1 = 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
        *(uint32_u *)v3 = v7;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return *(uint8_t *)a1->f0x28_64;
}

int8_t sub_1423bdef0(struct s_1423bdef0_0 *a1, struct s_1423bdef0_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v6, v7, v8;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[48];

    if (a2->f0x58_8 == 1) {
        if ((uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32) == 0) {
            return *(uint8_t *)a1->f0x28_64;
        }
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x10_64;
    local_8c = v4;
    v5 = (void *)a1->f0x8_64;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)a1->f0x0_64;
    if (a2->f0x18_32 != v4) {
        v8 = v7 + 1;
        local_88 = v8;
        if (v8 <= 7) {
            local_84 = 0;
            *(ptr_u *)local_60 = &local_88;
            *(ptr_u *)&local_60[8] = &local_84;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_60[16] = &local_8c;
            *(ptr_u *)&local_60[24] = v3;
            *(ptr_u *)&local_60[32] = v2;
            *(ptr_u *)&local_60[40] = v1;
            *(ptr_u *)&local_80[8] = (void *)sub_1423be000;
            *(ptr_u *)&local_80[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1423b0b10(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_80)));
            if (*(uint8_t *)v1 == 1) {
                *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
            }
            v5 = (void *)a1->f0x8_64;
        }
    } else {
        *(uint8_t *)v1 = 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
        *(uint32_u *)v3 = v7;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return *(uint8_t *)a1->f0x28_64;
}

int8_t sub_1423be000(struct s_1423be000_0 *a1, struct s_1423be000_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v6, v7, v8;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[48];

    if (a2->f0x58_8 == 1) {
        if ((uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32) == 0) {
            return *(uint8_t *)a1->f0x28_64;
        }
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x10_64;
    local_8c = v4;
    v5 = (void *)a1->f0x8_64;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)a1->f0x0_64;
    if (a2->f0x18_32 != v4) {
        v8 = v7 + 1;
        local_88 = v8;
        if (v8 <= 7) {
            local_84 = 0;
            *(ptr_u *)local_60 = &local_88;
            *(ptr_u *)&local_60[8] = &local_84;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_60[16] = &local_8c;
            *(ptr_u *)&local_60[24] = v3;
            *(ptr_u *)&local_60[32] = v2;
            *(ptr_u *)&local_60[40] = v1;
            *(ptr_u *)&local_80[8] = (void *)sub_1423be110;
            *(ptr_u *)&local_80[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1423b0b10(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_80)));
            if (*(uint8_t *)v1 == 1) {
                *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
            }
            v5 = (void *)a1->f0x8_64;
        }
    } else {
        *(uint8_t *)v1 = 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
        *(uint32_u *)v3 = v7;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return *(uint8_t *)a1->f0x28_64;
}

int8_t sub_1423be110(struct s_1423be110_0 *a1, struct s_1423be110_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v6, v7, v8;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[48];

    if (a2->f0x58_8 == 1) {
        if ((uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32) == 0) {
            return *(uint8_t *)a1->f0x28_64;
        }
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x10_64;
    local_8c = v4;
    v5 = (void *)a1->f0x8_64;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)a1->f0x0_64;
    if (a2->f0x18_32 != v4) {
        v8 = v7 + 1;
        local_88 = v8;
        if (v8 <= 7) {
            local_84 = 0;
            *(ptr_u *)local_60 = &local_88;
            *(ptr_u *)&local_60[8] = &local_84;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_60[16] = &local_8c;
            *(ptr_u *)&local_60[24] = v3;
            *(ptr_u *)&local_60[32] = v2;
            *(ptr_u *)&local_60[40] = v1;
            *(ptr_u *)&local_80[8] = (void *)sub_1423be220;
            *(ptr_u *)&local_80[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1423b0b10(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_80)));
            if (*(uint8_t *)v1 == 1) {
                *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
            }
            v5 = (void *)a1->f0x8_64;
        }
    } else {
        *(uint8_t *)v1 = 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
        *(uint32_u *)v3 = v7;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return *(uint8_t *)a1->f0x28_64;
}

int8_t sub_1423be220(struct s_1423be220_0 *a1, struct s_1423be220_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v6, v7, v8;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[48];

    if (a2->f0x58_8 == 1) {
        if ((uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32) == 0) {
            return *(uint8_t *)a1->f0x28_64;
        }
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = *(uint32_u *)a1->f0x10_64;
    local_8c = v4;
    v5 = (void *)a1->f0x8_64;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)a1->f0x0_64;
    if (a2->f0x18_32 != v4) {
        v8 = v7 + 1;
        local_88 = v8;
        if (v8 <= 7) {
            local_84 = 0;
            *(ptr_u *)local_60 = &local_88;
            *(ptr_u *)&local_60[8] = &local_84;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_60[16] = &local_8c;
            *(ptr_u *)&local_60[24] = v3;
            *(ptr_u *)&local_60[32] = v2;
            *(ptr_u *)&local_60[40] = v1;
            *(ptr_u *)&local_80[8] = (void *)sub_1423be330;
            *(ptr_u *)&local_80[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1423b0b10(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_80)));
            if (*(uint8_t *)v1 == 1) {
                *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
            }
            v5 = (void *)a1->f0x8_64;
        }
    } else {
        *(uint8_t *)v1 = 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 2)) = v6;
        *(uint32_u *)v3 = v7;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    return *(uint8_t *)a1->f0x28_64;
}

int8_t sub_1423be330(struct s_1423be330_0 *a1, struct s_1423be330_1 *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5;

    if (a2->f0x58_8 == 1) {
        if ((uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32) == 0) {
            return *(uint8_t *)a1->f0x28_64;
        }
    }
    v1 = (void *)a1->f0x8_64;
    if (a2->f0x18_32 == *(uint32_u *)a1->f0x10_64) {
        v2 = (void *)a1->f0x18_64;
        v3 = *(uint32_u *)v1;
        v4 = (void *)a1->f0x20_64;
        v5 = *(uint32_u *)a1->f0x0_64;
        *(uint8_t *)a1->f0x28_64 = 1;
        *(uint32_u *)(((char *)(v4)) + ((uint64_t)v5 << 2)) = v3;
        *(uint32_u *)v2 = v5;
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return *(uint8_t *)a1->f0x28_64;
}

void sub_1423be390(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1423be3e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2, a3, ((struct s_140007b80_0 *)(local_20)));
    return;
}
