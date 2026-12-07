#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7b2b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7b150.h"

void class_146739030::vf11(uint64_t a2, struct s_144d7b2b0_2 *a3)
{
    uint64_t v1, v3, v8, v14;
    struct s_144d7b2b0_32 *v2;
    struct s_144d7b2b0_33 *v4, *v6;
    void *v5, *v11, *v16;
    struct s_144d7b2b0_34 *v7;
    uint32_t v9, v15, v19;
    struct s_144d7b2b0_35 *v10, *v12;
    struct s_144d7b2b0_36 *v13;
    struct s_144d7b2b0_37 *v17;
    struct s_144d7b2b0_39 *v18;
    uint8_t local_38[8];

    if ((uint32_t)a2 < 4) {
        if ((uint32_t)a2 == 0) {
            return;
        }
        if ((a3->f0x0_32 & 0x1f) != 12) {
            v1 = (uint64_t)local_38;
            v2 = (struct s_144d7b2b0_32 *)this->f0x28_64;
            v3 = 1034;
        } else {
            v4 = (struct s_144d7b2b0_33 *)a3->f0x10_64;
            if (v4 == NULL) {
                if (this->f0x40_64 == 0) goto L_b15;
                v5 = ((char *)((void *)this)) + 64;
                a2 = (uint32_t)a2;
                v6 = NULL;
            } else {
                a2 = (uint32_t)a2;
                VCALL(v4, 15)(v4, local_38);
                v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_38));
                v8 = strcmp(((void *)(v7->f0x0_64)), ((void *)("Vector$int")));
                v9 = v7->f0x18_32;
                v7->f0x18_32 = v9 - 1;
                if (v9 == 1) {
                    sub_140d0a190(v7, __noarg);
                }
                if ((uint32_t)v8 != 0) {
                    v1 = (uint64_t)local_38;
                    v2 = (struct s_144d7b2b0_32 *)this->f0x28_64;
                    v3 = 1034;
                    goto L_b22;
                }
                v6 = (struct s_144d7b2b0_33 *)a3->f0x10_64;
                if (this->f0x40_64 == (uint64_t)v6) goto L_b15;
                if (v6 == NULL) {
                    v5 = ((char *)((void *)this)) + 64;
                    v6 = NULL;
                } else {
                    v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
                    v5 = ((char *)((void *)this)) + 64;
                }
            }
            sub_1445dbb40(v5);
            *(ptr_u *)v5 = v6;
            a2 = (uint32_t)a2;
        L_b15:
            if ((uint32_t)a2 == 1) {
                return;
            }
            if ((a3->f0x20_32 & 0x1f) != 12) {
                v1 = (uint64_t)local_38;
                v2 = (struct s_144d7b2b0_32 *)this->f0x28_64;
                v3 = 1034;
            } else {
                v10 = (struct s_144d7b2b0_35 *)a3->f0x30_64;
                if (v10 == NULL) {
                    if (this->f0x48_64 == 0) goto L_b32;
                    v11 = ((char *)((void *)this)) + 72;
                    a2 = (uint32_t)a2;
                    v12 = NULL;
                } else {
                    a2 = (uint32_t)a2;
                    VCALL(v10, 15)(v10, local_38);
                    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_38));
                    v14 = strcmp(((void *)(v13->f0x0_64)), ((void *)("Vector$double")));
                    v15 = v13->f0x18_32;
                    v13->f0x18_32 = v15 - 1;
                    if (v15 == 1) {
                        sub_140d0a190(v13, __noarg);
                    }
                    if ((uint32_t)v14 != 0) {
                        v1 = (uint64_t)local_38;
                        v2 = (struct s_144d7b2b0_32 *)this->f0x28_64;
                        v3 = 1034;
                        goto L_b22;
                    }
                    v12 = (struct s_144d7b2b0_35 *)a3->f0x30_64;
                    if (this->f0x48_64 == (uint64_t)v12) goto L_b32;
                    if (v12 == NULL) {
                        v11 = ((char *)((void *)this)) + 72;
                        v12 = NULL;
                    } else {
                        v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
                        v11 = ((char *)((void *)this)) + 72;
                    }
                }
                sub_1445dbb40(v11);
                *(ptr_u *)v11 = v12;
                a2 = (uint32_t)a2;
            L_b32:
                if ((uint32_t)a2 != 3) {
                    return;
                }
                sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 64)), local_38, ((char *)((void *)this)) + 80);
                if (*(uint8_t *)local_38 != 1) {
                    return;
                }
                v16 = *(ptr_u *)this->f0x50_64;
                if ((uint32_t)strcmp(v16, ((void *)("evenOdd"))) == 0) {
                    return;
                }
                if ((uint32_t)strcmp(v16, ((void *)("nonZero"))) == 0) {
                    return;
                }
                v1 = (uint64_t)local_38;
                v2 = (struct s_144d7b2b0_32 *)this->f0x28_64;
                v3 = 2008;
            }
        }
    } else {
        v1 = (uint64_t)local_38;
        v2 = (struct s_144d7b2b0_32 *)this->f0x28_64;
        v3 = 1063;
    }
L_b22:
    v17 = (struct s_144d7b2b0_37 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v17->f0x10_64 + 536))));
    sub_1445daf30(v17, ((void *)(v1)));
    v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 != 1) {
        return;
    }
    sub_140d0a190(v18, __noarg);
    return;
}
