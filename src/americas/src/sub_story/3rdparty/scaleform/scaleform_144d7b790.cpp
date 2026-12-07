#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7b790.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7b5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"

void class_146738df0::vf11(uint32_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v11, *v12;
    struct s_144d7b790_34 *v4;
    struct s_144d7b790_35 *v5;
    struct s_144d7b790_37 *v6;
    struct s_144d7b790_38 *v7;
    struct s_144d7b790_40 *v8;
    struct s_144d7b790_41 *v9;
    struct s_144d7b790_46 *v10;
    struct s_144d7b790_32 *v13;
    uint64_t v14;
    struct s_144d7b790_42 *v15;
    struct s_144d7b790_44 *v16;
    uint32_t v17;
    uint64_t local_68;
    uint8_t local_60[32];

    local_68 = a3;
    sub_145803600(((char *)((void *)this)) + 120, ((void *)("linear")));
    if (this->f0x48_64 != 0) {
        sub_1417f3cb0(((char *)((void *)this)) + 72);
        this->f0x48_64 = 0;
    }
    if (this->f0x40_64 != 0) {
        sub_1417f3cb0(((char *)((void *)this)) + 64);
        this->f0x40_64 = 0;
    }
    if (this->f0x68_64 != 0) {
        sub_1417f3cb0(((char *)((void *)this)) + 104);
        this->f0x68_64 = 0;
    }
    if (this->f0x60_64 != 0) {
        sub_1445dbb40(((char *)((void *)this)) + 96);
        this->f0x60_64 = 0;
    }
    v1 = ((char *)((void *)this)) + 112;
    *(ptr_u *)&local_60[24] = v1;
    sub_145803600(v1, ((void *)("pad")));
    v2 = ((char *)((void *)this)) + 88;
    *(ptr_u *)&local_60[16] = v2;
    sub_145803600(v2, ((void *)("rgb")));
    this->f0x50_64 = 0;
    if (a2 == 0) {
        return;
    }
    sub_141126550(((struct s_140aa0d40_1 *)(local_68)), local_60, ((char *)((void *)this)) + 120);
    if (*(uint8_t *)local_60 != 1) {
        return;
    }
    v3 = *(ptr_u *)this->f0x78_64;
    if ((uint32_t)strcmp(v3, ((void *)("linear"))) != 0) {
        if ((uint32_t)strcmp(v3, ((void *)("radial"))) != 0) goto L_144d7b8af;
    }
    if (a2 == 1) {
        return;
    }
    v4 = ((struct s_144d7b790_34 *)(*(ptr_u *)(local_68 + 48)));
    if (v4 == NULL) {
        if (this->f0x48_64 == 0) goto L_b22;
        v4 = NULL;
    } else {
        v5 = (struct s_144d7b790_35 *)v4->f0x28_64;
        if (v5->f0x90_32 != 7 || (v5->f0x88_8 & 0x20) != 0) goto L_144d7b9b4;
        if (this->f0x48_64 == (uint64_t)v4) goto L_b22;
        v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1417f3cb0(((char *)((void *)this)) + 72);
    this->f0x48_64 = (uint64_t)v4;
L_b22:
    if (a2 < 3) {
        return;
    }
    v6 = ((struct s_144d7b790_37 *)(*(ptr_u *)(local_68 + 80)));
    if (v6 == NULL) {
        if (this->f0x40_64 == 0) goto L_b30;
    } else {
        v7 = (struct s_144d7b790_38 *)v6->f0x28_64;
        if (v7->f0x90_32 != 7 || (v7->f0x88_8 & 0x20) != 0) goto L_144d7b9b4;
        if (this->f0x40_64 == (uint64_t)v6) goto L_b30;
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1417f3cb0(((char *)((void *)this)) + 64);
    this->f0x40_64 = (uint64_t)v6;
L_b30:
    if (a2 == 3) {
        return;
    }
    v8 = ((struct s_144d7b790_40 *)(*(ptr_u *)(local_68 + 112)));
    if (v8 == NULL) {
        if (this->f0x68_64 == 0) goto L_b42;
    } else {
        v9 = (struct s_144d7b790_41 *)v8->f0x28_64;
        if (v9->f0x90_32 != 7 || (v9->f0x88_8 & 0x20) != 0) goto L_144d7b9b4;
        if (this->f0x68_64 == (uint64_t)v8) goto L_b42;
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1417f3cb0(((char *)((void *)this)) + 104);
    this->f0x68_64 = (uint64_t)v8;
L_b42:
    if (a2 < 5) {
        return;
    }
    v10 = ((struct s_140014c20_0 *)(*(ptr_u *)(local_68 + 144)));
    if (this->f0x60_64 != (uint64_t)v10) {
        if (v10 != NULL) {
            v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(((char *)((void *)this)) + 96);
        this->f0x60_64 = (uint64_t)v10;
    }
    if (a2 == 5) {
        return;
    }
    sub_141126550(((struct s_140aa0d40_1 *)(local_68 + 160)), local_60, ((void *)(*(uint64_u *)&local_60[24])));
    if (*(uint8_t *)local_60 != 1) {
        return;
    }
    v11 = *(ptr_u *)*(uint64_u *)*(uint64_u *)&local_60[24];
    if ((uint32_t)strcmp(v11, ((void *)("pad"))) != 0) {
        if ((uint32_t)strcmp(v11, ((void *)("reflect"))) != 0) {
            if ((uint32_t)strcmp(v11, ((void *)("repeat"))) != 0) goto L_144d7b8af;
        }
    }
    if (a2 < 7) {
        return;
    }
    sub_141126550(((struct s_140aa0d40_1 *)(local_68 + 192)), local_60, ((void *)(*(uint64_u *)&local_60[16])));
    if (*(uint8_t *)local_60 != 1) {
        return;
    }
    v12 = *(ptr_u *)*(uint64_u *)*(uint64_u *)&local_60[16];
    if ((uint32_t)strcmp(v12, ((void *)("rgb"))) != 0) {
        if ((uint32_t)strcmp(v12, ((void *)("linearRGB"))) != 0) goto L_144d7b8af;
    }
    if (a2 == 7) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_68 + 224)), local_60, ((char *)((void *)this)) + 80);
    return;
L_144d7b9b4:
    v13 = (struct s_144d7b790_32 *)this->f0x28_64;
    v14 = 1034;
    goto L_b37;
L_144d7b8af:
    v13 = (struct s_144d7b790_32 *)this->f0x28_64;
    v14 = 2008;
L_b37:
    v15 = (struct s_144d7b790_42 *)v13->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_60)), v14, ((struct class_146634c98 *)(*(uint64_u *)(v15->f0x10_64 + 536))));
    sub_1445daf30(v15, local_60);
    v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_60[8]));
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v16, __noarg);
    }
    return;
}
