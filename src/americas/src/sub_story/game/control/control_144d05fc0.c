#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d05fc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f60.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_144d05fc0(uint64_t a1, struct s_144d05fc0_1 *a2, struct s_141126550_0 *a3, struct s_144d05fc0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v7, v12, v13, v16, v19, v22, v25;
    struct s_144d05fc0_32 *v3;
    struct s_144d05fc0_33 *v4, *v10;
    uint64_t v5, v17, v18;
    struct s_144d05fc0_34 *v6;
    struct s_144d05fc0_35 *v8, *v9;
    struct s_144d05fc0_36 *v11;
    uint8_t v14;
    struct s_144d05fc0_37 *v15;
    void *v20, *v21;
    struct class_14663bde0 *v23;
    struct s_144d05fc0_38 *v24;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a4->f0x0_32;
    v2 = a5;
    v3 = (struct s_144d05fc0_32 *)a2->f0x10_64;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
    a4->f0x10_32 = 0xffffffff;
    v4 = (struct s_144d05fc0_33 *)v3->f0x218_64;
    local_50 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550(a3, local_48, &local_50);
    if (v2 == 0) {
        v5 = __clobbered_rdx;
    } else if (*(uint8_t *)local_48 == 0) {
        v5 = __clobbered_rdx;
    } else {
        v6 = (struct s_144d05fc0_34 *)a6;
        v7 = v6->f0x0_32 & 0x1f;
        if (v7 == 0) {
            v5 = __clobbered_rdx;
        } else {
            if (v7 == 10) {
                v8 = (struct s_144d05fc0_35 *)v6->f0x10_64;
                v5 = v8->f0x8_64 + 128;
                if (v5 == (uint64_t)v8) goto L_b31;
                local_60 = 0;
            } else if (v7 != 12) {
                local_60 = 0;
            } else {
                if (v6->f0x10_64 == 0) {
                    v5 = __clobbered_rdx;
                    goto L_b31;
                }
                local_60 = 0;
                if ((uint8_t)sub_145b19b70(a2, v6, "RegExp", a2->f0x1c8_64) != 0) {
                    v9 = (struct s_144d05fc0_35 *)v6->f0x10_64;
                    if (v9 == NULL) goto L_b24;
                    v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
                    sub_1445dbb40(&local_60);
                    local_60 = (uint64_t)v9;
                    goto L_b24;
                }
            }
            v10 = (struct s_144d05fc0_33 *)v3->f0x218_64;
            local_58 = (uint64_t)v10 + 72;
            v10->f0x60_32 = v10->f0x60_32 + 1;
            sub_141126550(v6, local_48, &local_58);
            if (*(uint8_t *)local_48 != 1) {
                v11 = (struct s_144d05fc0_36 *)local_58;
                v12 = v11->f0x18_32;
                v11->f0x18_32 = v12 - 1;
                if (v12 != 1) {
                    sub_1445dbb40(&local_60);
                    v5 = __clobbered_rdx;
                    goto L_b31;
                }
                sub_140d0a190(v11, __noarg);
                sub_1445dbb40(&local_60);
                v5 = __clobbered_rdx;
                goto L_b31;
            }
            sub_140ea9340(local_48, &local_58);
            sub_14191d720(a2, &local_61, &local_60, "RegExp", 1, local_48);
            v13 = *(uint32_u *)local_48;
            v14 = local_61;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(local_48);
                } else {
                    sub_145282af0(local_48);
                }
            }
            v15 = (struct s_144d05fc0_37 *)local_58;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_140d0a190(v15, __noarg);
            }
            if (v14 == 0) {
                sub_1445dbb40(&local_60);
                v5 = __clobbered_rdx;
                goto L_b31;
            }
        L_b24:
            *(uint64_u *)local_48 = 0;
            sub_144d19f60(local_48);
            v17 = *(uint64_u *)local_48;
            sub_140d05770(local_48);
            if (v17 == 0) {
                sub_1445dbb40(&local_60);
                v5 = __clobbered_rdx;
            } else {
                sub_141725730(local_48, *(uint64_u *)local_50, 0xffffffffffffffff);
                v18 = sub_140d41470(*(uint64_u *)local_48);
                v19 = a4->f0x0_32;
                if ((v19 & 0x1e) >= 10) {
                    if ((v19 >> 9) & 1) {
                        sub_141a1bbd0(a4);
                    } else {
                        sub_145282af0(a4);
                    }
                }
                a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
                a4->f0x10_32 = v18;
                v20 = (void *)(*(uint64_u *)local_48 & 0xfffffffffffffffc);
                v21 = v20 + 8;
                v22 = atomic_add32((uint64_t)v21, 0xffffffff);
                if (v22 != 1) {
                    sub_1445dbb40(&local_60);
                    v5 = __clobbered_rdx;
                } else {
                    v23 = *(ptr_u *)&g_14abcc310;
                    v23->vt->vf12__purecall(v23, v20);
                    sub_1445dbb40(&local_60);
                    v5 = __clobbered_rdx;
                }
            }
        }
    }
L_b31:
    v24 = (struct s_144d05fc0_38 *)local_50;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_140d0a190(v24, v5);
    }
    return;
}
