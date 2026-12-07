#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571f290.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void *class_14663e700::vf10(void *a2, uint64_t a3, struct s_140596330_34 *a4, uint32_t a5, uint64_t a6)
{
    struct s_14571f290_33 *v1;
    uint64_t v2, v7, v13;
    bool v3;
    uint8_t v4;
    uint32_t v5, v9, v10, v11, v12, v15, v16, v17;
    struct s_14571f290_37 *v6;
    struct s_14571f290_38 *v8;
    struct s_14571f290_36 *v14;
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    *(uint64_u *)&local_58[8] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)local_58 = 0;
    sub_1405960e0(((struct s_14041fc70_0 *)(local_98)), this);
    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1405961f0(((struct s_1405961f0_0 *)(local_68)), v1, ((struct s_14041fc70_0 *)(local_98)), ((void *)(a3)), 2);
    if ((*(uint8_t *)local_58 & 0x1f) != 0) {
        v2 = *(uint64_u *)local_68;
        v3 = v2 < 2;
        if (v2 != 2 && (v3 & (uint8_t)v2) == 0) {
            *(uint32_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[8] = 0;
            sub_140596160(local_68, local_78, v1, ((struct s_140dc9340_0 *)(local_b8)), 1);
            v4 = *(uint8_t *)local_78;
            if (v4 != 1) {
                *(uint8_t *)a2 = 0;
            } else {
                v5 = *(uint32_u *)local_b8 & 0x1f;
                if (v5 != 0) {
                    if (v5 == 10) {
                        v6 = ((struct s_140001140_32 *)(*(ptr_u *)&local_b8[16]));
                        if (v6->f0x8_64 + 128 == (uint64_t)v6) goto L_14571f4df;
                    } else if (v5 == 12 && *(uint64_u *)&local_b8[16] == 0) goto L_14571f4df;
                    v7 = a6;
                    *(uint32_u *)local_78 = a5;
                    sub_1411feaf0(v1, ((struct s_1411feaf0_1 *)(local_b8)), ((uint64_t)(local_98)), a4, ((uint64_t)(local_78)), v7, 0, 1);
                    goto L_b8;
                }
            L_14571f4df:
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_78)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
                sub_1445df7b0(v1, local_78);
                v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[8]));
                v9 = v8->f0x18_32;
                v8->f0x18_32 = v9 - 1;
                if (v9 == 1) {
                    sub_140d0a190(v8, __noarg);
                }
            }
        L_b8:
            v10 = *(uint32_u *)local_b8;
            if ((v10 & 0x1e) > 9) {
                if ((v10 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
                }
            }
            if (v4 == 0) goto L_b11;
            *(uint8_t *)a2 = v1->f0xb8_8 ^ 1;
            goto L_b11;
        }
    }
    v11 = *(uint32_u *)local_98;
    if ((*(uint8_t *)(((char *)(sub_1453f0c50(v1, v11, ((void *)(*(uint64_u *)&local_98[16]))))) + 136) & 2) == 0) {
        v12 = v11 & 0x1f;
        if (v12 > 4 && v12 != 10) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1069, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
            sub_145b86540(v1, local_b8);
            v13 = (uint64_t)local_b8;
            goto L_b21;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    sub_1445df7b0(v1, local_b8);
    v13 = (uint64_t)local_b8;
L_b21:
    v14 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v13 + 8)));
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 != 1) {
        *(uint8_t *)a2 = v1->f0xb8_8 ^ 1;
    } else {
        sub_140d0a190(v14, __noarg);
        *(uint8_t *)a2 = v1->f0xb8_8 ^ 1;
    }
L_b11:
    v16 = *(uint32_u *)local_98;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v17 = *(uint32_u *)local_58;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    return a2;
}
