#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b5fcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/network/network_140d63670.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

uint64_t class_1462f9c20::vf3(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    int32_t v3;

    if (this->f0x28_8 != 1) {
        v1 = this->sub_140b5fe50(a2, a3);
        if (this->f0x28_8 == 1) {
            this->f0x10_32 = *(uint32_u *)&g_14a02e1c8;
            v2 = *(uint32_u *)&g_14abbef40;
            this->f0x14_32 = v2;
            v1 = v2;
        }
        return v1;
    }
    v3 = this->f0x14_32;
    if (v3 >= 0) {
        if ((uint8_t)sub_1407caee0(this->f0x10_32, (uint32_t)v3) == 0) {
            v4 = 0;
            return sub_140763350(((struct class_1462f9a60 *)(this)), a2->f0x9c_32, (uint32_t)a3, v4);
        }
    }
    this->f0x14_32 = 0xffffffff;
    v5 = sub_1407635b0(this, ((struct s_1407635b0_1 *)(sub_1450718b0(a2, 1))));
    this->f0x28_8 = (uint8_t)v5 ^ 1;
    v4 = (uint32_t)v5;
    return sub_140763350(((struct class_1462f9a60 *)(this)), a2->f0x9c_32, (uint32_t)a3, v4);
}

uint64_t class_1462f9ba0::vf3(struct s_1400016d0_33 *a2)
{
    struct s_140494be0_0 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_140b5fd90_32 *v4;
    uint32_t v5;

    v1 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = sub_140494be0(v1, 0xe465ce34);
    if ((uint8_t)v2 != 0) {
        this->f0x28_8 = 1;
        return v2;
    }
    v2 = sub_140494be0(v1, 0xd7eed789);
    if ((uint8_t)v2 != 0) {
        this->f0x28_8 = 1;
        return v2;
    }
    v2 = sub_140494be0(v1, 0x269cdec);
    if ((uint8_t)v2 != 0) {
        this->f0x28_8 = 1;
        return v2;
    }
    if (this->f0x28_8 != 1) {
        return v2;
    }
    v3 = this->f0x34_32;
    v2 = sub_1407caee0(this->f0x30_32, (uint32_t)v3);
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_140b5fd90_32 *)sub_14504fd40(a2);
        if (v4 != NULL) {
            v2 = sub_140d63670(((struct s_140450eb0_36 *)(v4->f0x78_64)));
            if ((uint8_t)v2 != 0) goto L_b9;
        }
        v2 = this->vt->vf2(this, 0);
        this->f0x34_32 = 0xffffffff;
        return v2;
    }
L_b9:
    if (v3 > -1) {
        return v2;
    }
    this->f0x30_32 = *(uint32_u *)&g_14a02e1b4;
    v5 = *(uint32_u *)&g_14abbef40;
    this->f0x34_32 = v5;
    return v5;
}

uint64_t class_1462f9c20::sub_140b5fe50(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct s_140b5fe50_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint64_t local_38;

    v1 = (struct s_140b5fe50_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b10_16, v1->f0x2b12_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = *(uint32_u *)&g_14a02e1d4;
        if ((uint32_t)sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, v4, 0.5f, v3, 1) == 2) {
            this->f0x28_8 = 1;
            this->f0x14_32 = 0xffffffff;
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    return sub_140763350(((struct class_1462f9a60 *)(this)), a2->f0x9c_32, a3, v2);
}
