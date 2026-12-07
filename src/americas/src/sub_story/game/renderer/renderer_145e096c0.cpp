#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e096c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1405755a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ee420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"

uint64_t class_1465c8120::vf4()
{
    struct s_145e096c0_32 *v1;
    struct s_145e096c0_35 *v2;
    struct s_145e096c0_36 *v3;
    uint32_t v4, v5, v9, v14, v15, v16, v17, v19, v20, v21, v26, v27, v29, v30;
    uint64_t v6, v11, v13, v22, v24;
    uint8_t v7;
    uint128_t v8, v28;
    struct s_145e096c0_38 *v10;
    struct s_140140130_0 *v12;
    struct s_145e096c0_39 *v18;
    struct s_140140130_0 *v23;
    bool v25;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_145e096c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145e096c0_32 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v1->f0x20_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145e096c0_32 *)sub_1404e2c40(*(uint32_u *)(((char *)((void *)v1)) + 72));
    if (v1 == NULL || *(uint8_t *)(((char *)((void *)v1)) + 48) != 2) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145e096c0_35 *)sub_145504340(*(uint32_u *)(((char *)((void *)v1)) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_145e096c0_36 *)this->f0x8_64;
    v4 = v3->f0x10_32;
    if (v4 != 1) {
        if (v4 != 0) {
            if (v4 == 2) {
                this->f0x38_32 = 0;
            }
        } else {
            v5 = v2->f0x54_32;
            this->f0x38_32 = v5;
        }
    } else {
        v6 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
        v7 = (uint8_t)sub_1413ae630(*(uint32_u *)v6, ((struct s_1400016d0_33 *)(v1))) ^ 1;
        v8 = sub_14528ea30(*(uint32_u *)(((char *)((void *)v1)) + 156), v7);
        this->f0x38_32 = v8;
        v9 = v3->f0x14_32;
        if (v9 != 5) {
            if (v9 <= 4) {
                switch ((uint64_t)v9) {
                case 0: case 1:
                    v10 = (struct s_145e096c0_38 *)sub_144dd7540(*(uint32_u *)v6);
                    if (v10 != NULL) {
                        if ((uint32_t)sub_140ea5850(*(uint32_u *)(((char *)((void *)v1)) + 156), v10->f0x5f0_32) == 2) {
                            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v8;
                        }
                    }
                    if (v9 == 1) goto L_b26;
                    break;
                case 2:
                    if (0.0f > *(float_u *)(((char *)((void *)v1)) + 72)) goto L_b26;
                    break;
                case 3:
                    v11 = sub_144e6ea40(*(uint32_u *)v6);
                    if (v11 != 0) {
                        v12 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v11)));
                        v13 = v3->f0x18_32;
                        local_5c = 0;
                        sub_140140130(v12, v13 | 0x300000000, &local_5c);
                        v14 = local_5c;
                        this->f0x3d_8 = v14 == 0x6fa34840;
                        if (v14 != 0x6fa34840) {
                            v15 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v15;
                        }
                    } else if ((this->f0x3d_8 & 1) == 0) {
                        v16 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        this->f0x38_32 = v16;
                    }
                    break;
                case 4:
                    v17 = *(uint32_u *)v6;
                    v18 = (struct s_145e096c0_39 *)sub_144dd7540(v17);
                    if (v18 != NULL) {
                        v19 = v18->f0x554_32;
                        if ((v19 >> 25) & 1) {
                            v20 = v8 | u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v20;
                            goto L_b42;
                        }
                        if ((v19 >> 24) & 1) {
                            v21 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            this->f0x38_32 = v21;
                            goto L_b42;
                        }
                    }
                    v22 = sub_144e6ea40(v17);
                    if (v22 != 0) {
                        v23 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v22)));
                        v24 = v3->f0x18_32;
                        local_5c = 0;
                        sub_140140130(v23, v24 | 0x300000000, &local_5c);
                        v25 = local_5c == 0x6fa34840;
                        this->f0x3d_8 = v25;
                        if (!v25) {
                            v26 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            this->f0x38_32 = v26;
                        }
                    } else if ((this->f0x3d_8 & 1) == 0) {
                        v27 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        this->f0x38_32 = v27;
                    }
                L_b42:
                    sub_140461e80(v2, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            if ((uint8_t)sub_1405755a0(v2->f0x8_64) != 0) {
                ((void (*)(FD_ANYARGS))sub_1416ee420)(v1, 0,   &v28);
                this->f0x38_32 = v28;
            }
            if (v2->f0xbc_8 == 1) {
                v29 = (uint128_t)this->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                this->f0x38_32 = v29;
            }
        }
    }
L_b11:
    local_50 = 0;
    local_58 = ((uint64_t)(sub_1457daf00(this, ((uint64_t)(sub_140560450)), 0, &local_50)));
    v1 = (struct s_145e096c0_32 *)sub_140bdcb10(((void *)(this->f0x10_64)), &local_58);
    return (uint64_t)v1;
L_b26:
    v30 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    this->f0x38_32 = v30;
    goto L_b11;
}
