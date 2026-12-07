#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d057b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f60.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_144d057b0(uint64_t a1, struct s_144d057b0_1 *a2, struct s_141126550_0 *a3, struct s_140ea9f40_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    struct s_144d057b0_33 *v2, *v8;
    struct s_144d057b0_34 *v4;
    uint32_t v5, v10, v11, v14, v18, v20;
    struct s_144d057b0_35 *v6, *v7;
    struct s_144d057b0_36 *v9;
    uint8_t v12;
    struct s_144d057b0_37 *v13;
    struct s_140ea9f40_1 *v15;
    struct s_140dc9370_1 *v16;
    void *v17;
    struct s_144d057b0_39 *v19;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_38;
    uint64_t local_30;

    v1 = a2->f0x10_64 + 536;
    v2 = *(ptr_u *)v1;
    local_38 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141126550(a3, local_58, &local_38);
    if (a5 == 0) {
        v3 = __clobbered_rdx;
    } else if (*(uint8_t *)local_58 == 0) {
        v3 = __clobbered_rdx;
    } else {
        v4 = (struct s_144d057b0_34 *)a6;
        v5 = v4->f0x0_32 & 0x1f;
        if (v5 == 0) {
            v3 = __clobbered_rdx;
        } else {
            if (v5 == 10) {
                v6 = (struct s_144d057b0_35 *)v4->f0x10_64;
                v3 = v6->f0x8_64 + 128;
                if (v3 == (uint64_t)v6) goto L_b32;
                local_70 = 0;
            } else if (v5 != 12) {
                local_70 = 0;
            } else {
                if (v4->f0x10_64 == 0) {
                    v3 = __clobbered_rdx;
                    goto L_b32;
                }
                local_70 = 0;
                if ((uint8_t)sub_145b19b70(a2, v4, "RegExp", a2->f0x1c8_64) != 0) {
                    v7 = (struct s_144d057b0_35 *)v4->f0x10_64;
                    if (v7 == NULL) goto L_b21;
                    v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
                    sub_1445dbb40(&local_70);
                    local_70 = (uint64_t)v7;
                    goto L_b21;
                }
            }
            v8 = *(ptr_u *)v1;
            local_60 = (uint64_t)v8 + 72;
            v8->f0x60_32 = v8->f0x60_32 + 1;
            sub_141126550(v4, local_58, &local_60);
            if (*(uint8_t *)local_58 != 1) {
                v9 = (struct s_144d057b0_36 *)local_60;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 != 1) {
                    sub_1445dbb40(&local_70);
                    v3 = __clobbered_rdx;
                    goto L_b32;
                }
                sub_140d0a190(v9, __noarg);
                sub_1445dbb40(&local_70);
                v3 = __clobbered_rdx;
                goto L_b32;
            }
            sub_140ea9340(local_58, &local_60);
            sub_14191d720(a2, local_68, &local_70, "RegExp", 1, local_58);
            v11 = *(uint32_u *)local_58;
            v12 = *(uint8_t *)local_68;
            if ((v11 & 0x1e) >= 10) {
                if ((v11 >> 9) & 1) {
                    sub_141a1bbd0(local_58);
                } else {
                    sub_145282af0(local_58);
                }
            }
            v13 = (struct s_144d057b0_37 *)local_60;
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_140d0a190(v13, __noarg);
            }
            if (v12 == 0) {
                sub_1445dbb40(&local_70);
                v3 = __clobbered_rdx;
                goto L_b32;
            }
        L_b21:
            sub_1403db270(local_58);
            if (*(uint8_t *)local_58 != 1) {
                *(uint64_u *)local_58 = 0;
                sub_144d19f60(local_58);
                sub_140ea9f40(a4, *(uint64_u *)local_58);
                sub_140d05770(local_58);
                sub_1445dbb40(&local_70);
                v3 = __clobbered_rdx;
            } else {
                sub_1412aee80(*(uint64_u *)(a2->f0x248_64 + 208), &local_30);
                v15 = (struct s_140ea9f40_1 *)local_30;
                *(uint64_u *)local_68 = 0;
                local_60 = (uint64_t)v15;
                sub_144d19f60(local_68);
                v16 = *(ptr_u *)local_68;
                v17 = (void *)v15 + 64;
                while (v16 != NULL) {
                    *(uint32_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = 0;
                    sub_140dc9370(local_58, v16);
                    sub_141496e10(v17, local_58);
                    v18 = *(uint32_u *)local_58;
                    if ((v18 & 0x1e) < 10) goto continue_b28;
                    if ((v18 >> 9) & 1) {
                        sub_141a1bbd0(local_58);
                    } else {
                        sub_145282af0(local_58);
                    }
                continue_b28:
                    sub_140d05770(local_68);
                    *(uint64_u *)local_68 = 0;
                    sub_144d19f60(local_68);
                    v16 = *(ptr_u *)local_68;
                }
                sub_140d05770(local_68);
                sub_140ea9f40(a4, v15);
                sub_1417f3cb0(&local_60);
                sub_1445dbb40(&local_70);
                v3 = __clobbered_rdx;
            }
        }
    }
L_b32:
    v19 = (struct s_144d057b0_39 *)local_38;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v19, v3);
    }
    return;
}
