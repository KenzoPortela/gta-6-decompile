#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bfbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_1420bfbf0(struct s_1420bfbf0_0 *a1, struct s_1420bfbf0_1 *a2, struct s_1420bfbf0_2 *a3)
{
    uint64_t r12;
    struct s_144ecff10_0 *v1;
    struct s_1420bfbf0_32 *v2;
    uint32_t v3, v5, v8, v12, v14, v17, v20, v21, v22, v26, v27;
    bool v4;
    struct s_1420bfbf0_36 *v6;
    struct s_1420bfbf0_37 *v7;
    struct s_1420bfbf0_39 *v9;
    struct s_1420bfbf0_40 *v10;
    struct s_1420bfbf0_33 *v11, *v30;
    void *v13, *v31, *v32;
    uint64_t v15;
    struct s_140066b50_0 *v16;
    struct s_1450aa7d0_1 *v18;
    struct s_1420bfbf0_38 *v19;
    struct s_1420bfbf0_41 *v23;
    struct s_1420bfbf0_42 *v24;
    struct s_1420bfbf0_43 *v25;
    struct s_1420bfbf0_34 *v28;
    struct s_1420bfbf0_35 *v29;
    struct s_1420bfbf0_44 *v33;
    uint8_t local_41;

    v1 = (struct s_144ecff10_0 *)a1->f0x8_64;
    v2 = (struct s_1420bfbf0_32 *)sub_144ecff10(v1);
    v3 = a2->f0xf8_32;
    v4 = v3 == 2;
    v5 = (r12 & 0xffffffffffffff00) | (uint8_t)v4;
    if (v4) {
        v6 = (struct s_1420bfbf0_36 *)sub_144f3a1d0(v2->f0x9c_32);
        if (v6 == NULL) {
            v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
        } else {
            v7 = (struct s_1420bfbf0_37 *)sub_144f3a0a0(v6);
            if (v7 == NULL) {
                v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
            } else {
                v8 = v7->f0xc4_32;
                if ((uint8_t)sub_1450aae20(v8) != 0) {
                    v9 = (struct s_1420bfbf0_39 *)v7->f0x10_64;
                    v10 = (struct s_1420bfbf0_40 *)v7->f0x28_64;
                    if (v9 == NULL) {
                        v1 = NULL;
                    } else {
                        v1 = (struct s_144ecff10_0 *)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9->f0x4_32 != 9));
                    }
                    if (v10 != NULL && ((uint8_t)(uint64_t)v1 & (v10->f0x4_32 == 9)) != 0) {
                        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v1 = (struct s_144ecff10_0 *)(uint64_t)v8;
                }
            }
            if (v6->f0x779_8 != 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v5 = v5;
        }
    }
    v11 = (struct s_1420bfbf0_33 *)a2->f0x140_64;
    v12 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v11 == NULL) {
        return v12;
    }
    v13 = (void *)v11->f0x0_64;
    if (v13 == NULL || (*(uint32_u *)v13 != 0xde37f72e && v11->f0x14_32 == 0)) {
        return v12;
    }
    v14 = v2->f0x9c_32;
    local_41 = v5;
    v15 = sub_144e6ea40(v14);
    if (v15 != 0) {
        v16 = (struct s_140066b50_0 *)sub_144e6e9f0(v15);
        if ((uint8_t)sub_140066b50(v16, 0xcbe2a5b4) != 0 && *(uint32_u *)v11->f0x0_64 == 0xac4d2c0b) {
            v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)sub_1402648b0(v16, 0x8d0239c3) > 2) {
            if (v3 != 2) {
                v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
                a3->f0x3_8 = v5;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v17 = a1->f0x48_32;
            if (v17 == 0x1ffff) {
                v18 = NULL;
            } else {
                v19 = *(ptr_u *)&g_14abbe940;
                v20 = v17 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((v17 ^ v21) > 0x1ffff) {
                    v18 = NULL;
                } else {
                    v22 = v19->f0x30_32;
                    if ((v21 & v22) != v22) {
                        v18 = NULL;
                    } else {
                        v18 = (struct s_1450aa7d0_1 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
                    }
                }
            }
            if ((uint8_t)sub_1450aa7d0(v2, v18) == 0) {
                v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
                a3->f0x3_8 = v5;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v23 = (struct s_1420bfbf0_41 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v23 == NULL) {
                v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
                a3->f0x3_8 = v5;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v24 = (struct s_1420bfbf0_42 *)v23->f0x1eb0_64;
            if (v24 == NULL) {
                v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
                a3->f0x3_8 = v5;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v25 = (struct s_1420bfbf0_43 *)v24->f0x350_64;
            if (v25 == NULL) {
                v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
                a3->f0x3_8 = v5;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v1 = (struct s_144ecff10_0 *)v25->f0x18_64;
            if ((uint8_t)sub_141257d60(v1, v25->f0x20_32, 3, 2) == 0) {
                a3->f0x3_8 = v5;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v26 = *(uint32_u *)&g_147c24d4c + 2;
            v27 = *(uint32_u *)((void *)v24 + ((uint64_t)(v26 >> 5) << 2) + 152);
            if ((v27 >> (v26 & 0x1f)) & 1) {
                v1 = (struct s_144ecff10_0 *)(uint64_t)v27;
                a3->f0x3_8 = v5;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (a2->f0xf8_32 != 2) {
        v28 = (struct s_1420bfbf0_34 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v28 != NULL) {
            v29 = (struct s_1420bfbf0_35 *)v28->f0x1eb0_64;
            if (v29 != NULL && v29->f0x4a6_8 != 0) {
                v1 = (struct s_144ecff10_0 *)__clobbered_rcx;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v30 = (struct s_1420bfbf0_33 *)a2->f0x140_64;
    if (v30 == NULL) {
        return 0;
    }
    v31 = (void *)v30->f0x0_64;
    if (v31 == NULL || *(uint32_u *)v31 != 0xac4d2c0b) {
        return 0;
    }
    v32 = (void *)sub_144f3a1d0(v2->f0x9c_32);
    if (v32 != NULL) {
        v33 = (struct s_1420bfbf0_44 *)sub_144f3a0a0(v32);
        v12 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v33 != NULL && *(uint32_u *)(v33->f0x28_64 + 4) != 1) {
            return v12;
        }
    }
    return 0;
}
