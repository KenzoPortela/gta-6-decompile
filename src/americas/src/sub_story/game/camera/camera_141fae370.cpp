#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fae370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140763300.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b5fcf0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

void class_1462f9a60::vf3(struct s_1400016d0_33 *a2, uint64_t a3)
{
    struct s_141fae370_32 *v1;
    int32_t v2, v6;
    uint32_t v3, v5;
    uint64_t v4, v7;
    uint64_t local_38;

    if (this->f0x28_8 != 1) {
        if (this->f0x8_8 >= (uint8_t)a3 || (this->f0x2b_8 & 4) != 0) {
            sub_140763300(this, a2, a3);
            this->f0x38_32 = *(uint32_u *)&g_14a02e1c8;
            this->f0x3c_32 = *(uint32_u *)&g_14abbef40;
        }
        return;
    }
    v1 = (struct s_141fae370_32 *)sub_1450718b0(a2, 1);
    v2 = this->f0x3c_32;
    if (v2 < 0) {
        v3 = v2;
    } else {
        v4 = sub_1407caee0(this->f0x38_32, (uint32_t)v2);
        if (v1 == NULL) {
            v3 = v2;
        } else if ((uint8_t)v4 != 0) {
            v3 = v2;
        } else {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b10_16, v1->f0x2b12_8);
            v5 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v5) != 0) {
                this->f0x3c_32 = 0xffffffff;
                goto L_b14;
            }
            v3 = this->f0x3c_32;
        }
    }
    if ((int32_t)v3 >= 0) {
        if ((uint8_t)sub_1407caee0(this->f0x38_32, v3) == 0) goto L_b15;
    }
L_b14:
    if ((int32_t)this->f0x34_32 < 0) {
        v6 = this->f0x1c_32;
        if (v6 >= 0) {
            if ((uint8_t)sub_1407caee0(this->f0x18_32, (uint32_t)v6) == 0) goto L_b15;
        }
        if ((uint8_t)sub_1407635b0(this, v1) != 0) {
            this->f0x30_32 = *(uint32_u *)&g_14a02e1b4;
            this->f0x34_32 = *(uint32_u *)&g_14abbef40;
            this->f0x3c_32 = 0xffffffff;
            v7 = 0;
            sub_140763350(this, a2->f0x9c_32, (uint32_t)a3, v7); return;
        }
    }
L_b15:
    if ((uint8_t)sub_1407caee0(this->f0x30_32, this->f0x34_32) == 0) {
        v7 = 0;
        sub_140763350(this, a2->f0x9c_32, (uint32_t)a3, v7); return;
    }
    this->vt->vf2(this, 0);
    v7 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_140763350(this, a2->f0x9c_32, (uint32_t)a3, v7); return;
}
