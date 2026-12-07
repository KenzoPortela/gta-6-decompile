#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c41390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/frontend/frontend_142127df0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/audio/audio_144c412d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145759fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457daf90.h"

void class_146715630::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c41390_32 *v1;
    struct s_144c41390_33 *v2;
    void *v3, *v4, *v5, *v8;
    uint128_t v6, v7, v12, v13;
    struct s_144c41390_34 *v9;
    uint32_t v10, v16, v19, v20, v21;
    uint64_t v11, v22;
    struct s_144c41390_35 *v14;
    struct s_144c41390_36 *v15;
    struct s_144c41390_37 *v17;
    struct s_144c41390_38 *v18;
    uint8_t local_50[9];
    uint64_t local_40;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c41390_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = (struct s_144c41390_33 *)v1->f0x40_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x8_64;
            if (v3 == NULL) {
                return;
            }
            if ((uint8_t)sub_140e16550(v3) == 0) {
                v4 = (void *)v2->f0x8_64;
                if (v4 == NULL) {
                    return;
                }
                if ((uint8_t)sub_1457daf90(v4) == 0) {
                    v5 = (void *)v2->f0x8_64;
                    if (v5 == NULL) {
                        return;
                    }
                    if ((uint8_t)sub_144c415f0(v5) == 0) {
                        return;
                    }
                    sub_142a94180(((void *)(v2->f0x98_64))); return;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v2,   &v6);
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v7);
                if (!f32_lessgreater(as_f32((uint32_t)v6), as_f32((uint32_t)v7)) && !f32_unordered(as_f32((uint32_t)v6), as_f32((uint32_t)v7))) {
                    return;
                }
                sub_1416e2110(v2, local_50);
                sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
                v8 = (void *)local_40;
                if (v8 == NULL) {
                    v9 = NULL;
                    if (v9 == NULL) {
                        return;
                    }
                    sub_145759fc0(v9, 1); return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 17))(v8)   == 0) {
                    v9 = NULL;
                    if (v9 == NULL) {
                        return;
                    }
                    sub_145759fc0(v9, 1); return;
                }
                v9 = (struct s_144c41390_34 *)VCALL(v8, 76)(v8, 0);
                if (v9 != NULL) {
                    v10 = *(uint32_u *)local_50;
                    if (v10 != 0) {
                        v11 = v9->f0xa70_64;
                        if (v10 == (uint32_t)v11 && *(uint32_u *)&local_50[4] == (uint32_t)(v11 >> 32)) {
                            if (v9 == NULL) {
                                return;
                            }
                            sub_145759fc0(v9, 1); return;
                        }
                    }
                }
                v9 = NULL;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v2,   &v12);
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v13);
                if (!f32_lessgreater(as_f32((uint32_t)v12), as_f32((uint32_t)v13)) && !f32_unordered(as_f32((uint32_t)v12), as_f32((uint32_t)v13))) {
                    return;
                }
                v9 = (struct s_144c41390_34 *)sub_145227ef0(((struct class_1466cb1e0 *)(v2->f0x160_64)));
            }
            if (v9 == NULL) {
                return;
            }
            sub_145759fc0(v9, 1); return;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    v14 = (struct s_144c41390_35 *)local_40;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 17))(v14)   == 0) {
        return;
    }
    v15 = (struct s_144c41390_36 *)sub_144dd0bd0(v14->f0x110_32);
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x9c_32;
    v17 = (struct s_144c41390_37 *)sub_1451b7e20(v16);
    if (v17 == NULL || v17->f0x1c_32 == 0) {
        v18 = (struct s_144c41390_38 *)sub_144d9fa40(v16);
        if (v18 == NULL) {
            return;
        }
        v18->f0x42c_32 = *(uint32_u *)&g_14abbef44;
        v19 = v18->f0x430_32;
        v20 = *(uint32_u *)&g_14ab5d014;
        *(uint8_t *)&local_50[8] = 2;
        *(uint64_u *)local_50 = v19 != v20;
        v21 = v18->f0x190_32;
        if (v21 == 0) {
            return;
        }
        v22 = 0;
        do {
            if ((*(uint8_t *)(((char *)((void *)v18)) + (v22 << 2) + 446) & 1) != 0) {
                sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v18)) + (v22 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
            }
            v22 = v22 + 1;
        } while (v21 != v22);
    } else {
        sub_1437d24d0(v17);
    }
    return;
}

int8_t sub_144c415f0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dd6fd8)));
}
