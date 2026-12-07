#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/animation/animation_141c47560.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/animation/animation_141c47620.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/animation/animation_145936620.h"

int32_t sub_141c47360(struct s_141c475b0_0 *a1, struct s_141c47360_1 *a2, uint8_t a3)
{
    uint64_t r14;
    struct s_141c47360_32 *v1;
    struct s_141c47360_33 *v2;
    void *v3;
    uint8_t v4;
    struct s_141c47360_42 *v5;
    uint32_t v6, v9, v12, v14, v17, v18;
    struct s_141c47360_43 *v7;
    struct s_141c47360_37 *v8;
    struct s_141a1fce0_0 *v10;
    struct s_141c47360_38 *v11;
    struct s_141c47360_34 *v13;
    struct s_141c47360_35 *v15;
    struct s_1406b8d70_0 *v16;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_141c47360_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x11_8 & 8) == 0) {
                v3 = NULL;
            } else {
                v3 = (void *)v2->f0x8e8_64;
            }
            if (v3 == a2) {
                return 0;
            }
            r14 = 0;
        }
    }
    v4 = a2->f0x30_8;
    if (v4 != 3) {
        if (v4 != 2) {
            if (((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1) {
                v5 = (struct s_141c47360_42 *)sub_1450da490(a2->f0x9c_32);
                if (v5 == NULL) {
                    v6 = 0;
                } else if ((uint8_t)sub_144e511b0(v5->f0x8_64, v5->f0x64_32, 1, 0) == 0) {
                    v6 = 0;
                } else {
                    v7 = (struct s_141c47360_43 *)sub_1415a2290(a2);
                    if (v7 == NULL) {
                        v6 = 0;
                    } else {
                        v6 = (v7->f0x30_8 & 4) >> 2;
                    }
                }
            } else {
                v6 = 0;
            }
        } else {
            v8 = (struct s_141c47360_37 *)sub_144e68150(a2->f0x9c_32);
            v6 = (r14 & 0xffffffffffffff00) | 1;
            if (v8 != NULL) {
                v9 = v8->f0x2e0_32;
                if (v9 != 0) {
                    v10 = *(ptr_u *)&g_14a922f20;
                    if (v10 != NULL) {
                        v11 = (struct s_141c47360_38 *)sub_141a1fce0(v10, v9);
                        if (v11 != NULL && v11->f0x19_8 == 1) {
                            v6 = (uint32_t)sub_1457c2690((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v11->f0x10_64 + 16));
                        }
                    }
                }
            }
            if ((uint8_t)sub_145936620(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
                v6 = 0;
            }
        }
    } else {
        v12 = a2->f0x9c_32;
        v13 = (struct s_141c47360_34 *)sub_144e23c00(v12);
        if (v13 != NULL) {
            v14 = v13->f0x48_32;
            if ((uint8_t)sub_144e23d10(v14) == 0) {
                r14 = v14;
            } else {
                v15 = (struct s_141c47360_35 *)sub_1452efd90(v14);
                if (v15 != NULL && *(uint8_t *)(v15->f0x50_64 + 64) != 1) {
                    return 0;
                }
                r14 = v14;
            }
        }
        v16 = (struct s_1406b8d70_0 *)sub_144fab120(v12);
        if (v16 != NULL) {
            v6 = (r14 & 0xffffffffffffff00) | *(uint8_t *)(sub_1406b8d70(v16) + 68);
        } else {
            v6 = 0;
        }
    }
    local_2c = 4;
    local_30 = 0;
    if ((uint8_t)sub_141238070(a2, &local_30, &local_2c)   == 0) {
        return 0;
    }
    v17 = local_30;
    if ((uint8_t)sub_141c475b0(a1, v17) == 0) {
        return 0;
    }
    if (a3 != 0) {
        return v6;
    }
    v18 = local_2c;
    if ((uint8_t)sub_141c47560(a1, v17, v18) == 0) {
        if ((uint8_t)sub_141c47620(a1, v17, v18) == 0) {
            return v6;
        }
    }
    return 0;
}
