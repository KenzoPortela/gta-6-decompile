#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141550c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14576a8e0.h"

void sub_141550c90(struct s_141550c90_0 *a1, struct s_140fc3930_1 *a2)
{
    void *v1;
    struct s_141550c90_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v10, v14, v15, v16, v17, v18, v20;
    struct s_141550c90_34 *v5;
    struct s_141550c90_35 *v8, *v13, *v19;
    bool v9;
    struct s_141550c90_39 *v11;
    struct s_1408b0940_1 *v12;
    struct s_141550c90_38 *v21;
    uint8_t local_48[24];

    v1 = (void *)a1 + 1024;
    if ((uint8_t)sub_145311e80(v1) != 0) {
        if ((uint8_t)sub_1451ab600(v1, a2, 1.1920929e-7f) == 0) {
            sub_140fc3930(v1, a2);
        }
    } else {
        sub_140fc3930(v1, a2);
    }
    v2 = (struct s_141550c90_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x428_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    v8 = (struct s_141550c90_35 *)a1->f0x3e0_64;
                    v9 = v8 != NULL;
                    if (v9) {
                        v10 = sub_14534beb0(v8);
                    } else {
                        v10 = 0;
                    }
                    if (v10 == sub_144dd0bd0(v3)) {
                        return;
                    }
                    if ((uint8_t)sub_145311e80(v1) == 0) {
                        if (v8 != NULL) {
                            sub_14048aae0(v8);
                            v11 = *(ptr_u *)&g_14a02df88;
                            sub_1455060a0(v11, v8);
                            if (v11->f0x18_64 != 0) {
                                sub_140189080(v11, v8);
                            }
                        }
                        a1->f0x3e0_64 = 0;
                    } else {
                        if (!v9) {
                            v8 = (struct s_141550c90_35 *)sub_141551060();
                            if (v8 != NULL) {
                                v8->f0x0_64 = 0xffffffffffffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    v8->f0x8_32 = 0;
                                }
                                v8->f0xc_64 = 0x1ffff0001ffff;
                                v8->f0x14_32 = 0x1ffff;
                                v8->f0x18_8 = v8->f0x18_8 & 0xfc;
                            }
                            a1->f0x3e0_64 = (uint64_t)v8;
                        }
                        sub_14062ea80(v8, 1);
                        v12 = (struct s_1408b0940_1 *)sub_144dd0bd0(a1->f0x428_32);
                        v13 = (struct s_141550c90_35 *)a1->f0x3e0_64;
                        if (v13 == NULL) {
                            v13 = (struct s_141550c90_35 *)sub_141551060();
                            if (v13 != NULL) {
                                v13->f0x0_64 = 0xffffffffffffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    v13->f0x8_32 = 0;
                                }
                                v13->f0xc_64 = 0x1ffff0001ffff;
                                v13->f0x14_32 = 0x1ffff;
                                v13->f0x18_8 = v13->f0x18_8 & 0xfc;
                            }
                            a1->f0x3e0_64 = (uint64_t)v13;
                        }
                        sub_14048b180(v13, v12, v2->f0x9c_32, 9);
                    }
                    v14 = a1->f0x820_64;
                    v15 = v14 & 4;
                    if (v15 != 0) {
                        v14 = v14 & 0xfffffffffffffffb;
                    }
                    v16 = v14 & 0x8000;
                    if (v16 != 0) {
                        v14 = v14 & 0xffffffffffff7fff;
                    }
                    v17 = v15 | v16;
                    v18 = v14 & 0x10000;
                    if (v18 != 0) {
                        v14 = v14 & 0xfffffffffffeffff;
                    }
                    if ((v17 | v18) != 0) {
                        a1->f0x820_64 = v14;
                    }
                    sub_14576a8e0(a1->f0x10_64, a1->f0x3e0_64); return;
                }
            }
        }
    }
    sub_144fa06a0(a2, local_48);
    sub_1415503b0(a1, local_48, 0, 0);
    v19 = (struct s_141550c90_35 *)a1->f0x3e0_64;
    if (v19 == NULL) {
        a1->f0x3e0_64 = 0;
        return;
    }
    if (sub_14534beb0(v19) != 0) {
        v20 = a1->f0x820_64;
        if (((uint32_t)v20 & 0x18004) != 0) {
            a1->f0x820_64 = v20 & 0xfffffffffffe7ffb;
        }
    }
    sub_14048aae0(v19);
    v21 = *(ptr_u *)&g_14a02df88;
    sub_1455060a0(v21, v19);
    if (v21->f0x18_64 != 0) {
        sub_140189080(v21, v19);
    }
    a1->f0x3e0_64 = 0;
    return;
}
