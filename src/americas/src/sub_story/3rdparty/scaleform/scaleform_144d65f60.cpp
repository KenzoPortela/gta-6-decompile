#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d65f60.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/controlKey.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void class_146740eb0::vf11(uint32_t a2, struct s_144d65f60_2 *a3)
{
    struct s_144d65f60_32 *v1;
    struct s_144d65f60_34 *v2;
    uint8_t local_31[1];
    uint64_t local_30;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, ((struct s_140aa0d40_1 *)(a3)));
    if (a2 < 4) {
        return;
    }
    sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 96)), &local_30, ((char *)((void *)this)) + 168);
    if (a2 == 4) {
        return;
    }
    this->f0xac_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 128)));
    if (a2 < 6) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_31, &local_30);
    this->f0x70_64 = (uint64_t)sub_14534a100(local_30);
    this->f0xad_8 = 1;
    if (a2 == 6) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_31, &local_30);
    this->f0x78_64 = (uint64_t)sub_14534a100(local_30);
    this->f0xad_8 = 1;
    if (a2 < 8) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 224)), local_31, &local_30);
    this->f0x80_64 = (uint64_t)sub_14534a100(local_30);
    this->f0xad_8 = 1;
    if (a2 == 8) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 256)), local_31, &local_30);
    this->f0x88_64 = (uint64_t)sub_14534a100(local_30);
    this->f0xad_8 = 1;
    if (a2 < 10) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 288)), &local_30, ((char *)((void *)this)) + 160);
    if (a2 == 10) {
        return;
    }
    if (this->f0x68_64 != 0) {
        sub_1445dbb40(((char *)((void *)this)) + 104);
        this->f0x68_64 = 0;
    }
    v1 = (struct s_144d65f60_32 *)a3->f0xb0_64;
    if (v1 != NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        if ((uint8_t)sub_145b19b70(v2, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 320)), ((void *)("flash.display.InteractiveObject")), ((struct s_1402bfcf0_34 *)(v2->f0x1c8_64))) != 0 && this->f0x68_64 != (uint64_t)v1) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
            sub_1445dbb40(((char *)((void *)this)) + 104);
            this->f0x68_64 = (uint64_t)v1;
        }
    }
    if (a2 < 12) {
        return;
    }
    this->f0x61_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 352)));
    if (a2 == 12) {
        return;
    }
    this->f0x60_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 384)));
    if (a2 >= 14) {
        this->f0x62_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 416)));
        if (a2 != 14) {
            this->f0x63_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 448)));
            if (a2 >= 16) {
                this->f0x64_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 480)));
            }
        }
    }
    return;
}
