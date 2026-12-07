#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7a1e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7a060.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"

void class_146739650::vf11(uint32_t a2, struct s_144d7a1e0_2 *a3)
{
    void *v1, *v2, *v3;
    struct s_144d7a1e0_36 *v4;
    struct s_144d7a1e0_33 *v5;
    struct s_144d7a1e0_35 *v6;
    uint32_t v7;
    uint8_t local_48[16];

    sub_145803600((void *)this + 104, "normal");
    sub_145803600((void *)this + 64, "none");
    sub_145803600((void *)this + 80, "round");
    this->f0x58_64 = 0x4008000000000000;
    this->f0x70_64 = 0xfff8000000000000;
    if (a2 == 0) {
        return;
    }
    sub_140d3f3e0(a3, local_48, (void *)this + 112);
    if (a2 == 1) {
        return;
    }
    if (*(uint8_t *)local_48 == 0) {
        return;
    }
    this->f0x60_8 = (uint8_t)sub_140d04ef0((void *)a3 + 32);
    if (a2 < 3) {
        return;
    }
    sub_141126550((void *)a3 + 64, local_48, (void *)this + 104);
    if (*(uint8_t *)local_48 != 1) {
        return;
    }
    v1 = *(ptr_u *)this->f0x68_64;
    if ((uint32_t)strcmp(v1, "normal") != 0) {
        if ((uint32_t)strcmp(v1, "none") != 0) {
            if ((uint32_t)strcmp(v1, "vertical") != 0) {
                if ((uint32_t)strcmp(v1, "horizontal") != 0) goto L_144d7a367;
            }
        }
    }
    if (a2 == 3) {
        return;
    }
    sub_141126550((void *)a3 + 96, local_48, (void *)this + 64);
    if (*(uint8_t *)local_48 != 1) {
        return;
    }
    v2 = *(ptr_u *)this->f0x40_64;
    if ((uint32_t)strcmp(v2, "none") != 0) {
        if ((uint32_t)strcmp(v2, "round") != 0) {
            if ((uint32_t)strcmp(v2, "square") != 0) goto L_144d7a367;
        }
    }
    if (a2 < 5) {
        return;
    }
    sub_141126550((void *)a3 + 128, local_48, (void *)this + 80);
    if (*(uint8_t *)local_48 != 1) {
        return;
    }
    v3 = *(ptr_u *)this->f0x50_64;
    if ((uint32_t)strcmp(v3, "bevel") != 0) {
        if ((uint32_t)strcmp(v3, "miter") != 0) {
            if ((uint32_t)strcmp(v3, "round") != 0) goto L_144d7a367;
        }
    }
    if (a2 == 5) {
        return;
    }
    sub_140d3f3e0((void *)a3 + 160, local_48, (void *)this + 88);
    if (a2 < 7 || *(uint8_t *)local_48 == 0) {
        return;
    }
    v4 = (struct s_144d7a1e0_36 *)a3->f0xd0_64;
    if (this->f0x48_64 != (uint64_t)v4) {
        if (v4 != NULL) {
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770((void *)this + 72);
        this->f0x48_64 = (uint64_t)v4;
    }
    return;
L_144d7a367:
    v5 = *(ptr_u *)(this->f0x28_64 + 152);
    sub_1417f52e0(local_48, 2008, *(uint64_u *)(v5->f0x10_64 + 536));
    sub_1445daf30(v5, local_48);
    v6 = *(ptr_u *)&local_48[8];
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 != 1) {
        return;
    }
    sub_140d0a190(v6, __noarg);
    return;
}
