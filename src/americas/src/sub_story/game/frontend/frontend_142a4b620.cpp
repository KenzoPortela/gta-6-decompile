#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b620.h"
#include "americas/src/sub_story/game/peds/peds_140dc15f0.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141831030.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff730.h"
#include "americas/src/sub_story/game/stats/stats_141aaefe0.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/task/ai_14224b8a0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1458574e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874cc0.h"

int8_t class_146319530__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4b990(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319530__vf1(uint64_t a1, void *a2)
{
    sub_142a4b990(a2);
    return a2;
}

int32_t class_146319530__vf4(void)
{
    return *(uint32_u *)&g_147bc7d70;
}

void class_146319530::vf6(uint64_t a2, void *a3)
{
    struct class_14630eb10 *v1, *v2;

    if (__builtin_expect(!!(this->f0x8_16 == 0 && this->f0xe_8 != 1), 1)) {
        return;
    }
    v1 = (struct class_14630eb10 *)sub_144f97130(16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630eb10 *)(v1))->ctor();
    }
    v2 = ((struct class_14630eb10 *)(*(ptr_u *)a3));
    if (v2 != NULL) {
        v2->vt->vf4(v2, 1);
    }
    *(ptr_u *)a3 = v1;
    return;
}

void class_146319530::vf8(struct s_141831030_0 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v3;
    struct s_142a4b6e0_35 *v2;
    struct s_142a4b6e0_32 *v4;
    struct s_142a4b6e0_33 *v5;
    struct s_142a4b6e0_34 *v6;

    if (a4 == 0) {
        return;
    }
    v1 = this->f0xc_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = (struct s_142a4b6e0_35 *)a2->f0x58_64;
        v2->f0x18_32 = 0x3f800000;
        v2->f0x2c_32 = 0x3f800000;
        v2->f0x40_32 = 0x3f800000;
        v2->f0x4_32 = 0;
        v2->f0x65_8 = v2->f0x65_8 & 0xfd;
        v2->f0x60_32 = v2->f0x60_32 + 1;
        sub_1458574e0(a2);
        v3 = this->f0xc_8;
    } else {
        v3 = v1;
    }
    if ((v3 & 2) != 0) {
        v4 = (struct s_142a4b6e0_32 *)a2->f0x60_64;
        v4->f0x18_32 = 0x3f800000;
        v4->f0x2c_32 = 0x3f800000;
        v4->f0x40_32 = 0x3f800000;
        v4->f0x4_32 = 0;
        v4->f0x65_8 = v4->f0x65_8 & 0xfd;
        v4->f0x60_32 = v4->f0x60_32 + 1;
        sub_142a47430(a2);
        v3 = this->f0xc_8;
    }
    if ((v3 & 4) != 0) {
        v5 = (struct s_142a4b6e0_33 *)a2->f0x68_64;
        v5->f0x18_32 = 0x3f800000;
        v5->f0x2c_32 = 0x3f800000;
        v5->f0x40_32 = 0x3f800000;
        v5->f0x4_32 = 0;
        v5->f0x65_8 = v5->f0x65_8 & 0xfd;
        v5->f0x60_32 = v5->f0x60_32 + 1;
        sub_141831030(a2);
        v3 = this->f0xc_8;
    }
    if ((v3 & 8) != 0) {
        v6 = (struct s_142a4b6e0_34 *)a2->f0x70_64;
        v6->f0x18_32 = 0x3f800000;
        v6->f0x2c_32 = 0x3f800000;
        v6->f0x40_32 = 0x3f800000;
        v6->f0x4_32 = 0;
        v6->f0x65_8 = v6->f0x65_8 & 0xfd;
        v6->f0x60_32 = v6->f0x60_32 + 1;
        sub_142a4b950(a2); return;
    }
    return;
}

int32_t class_146319530::vf12(void *a2, void *a3)
{
    uint16_t v1;
    uint8_t v2, v6, v8, v10, v11, v13, v15;
    uint64_t v3;
    float v4;
    struct s_142a4b7d0_33 *v5;
    struct s_142a4b7d0_34 *v7;
    struct s_142a4b7d0_35 *v9;
    struct s_142a4b7d0_36 *v12;
    struct s_142a4b7d0_37 *v14;
    uint64_t local_48;

    v1 = this->f0x8_16;
    v2 = this->f0xe_8;
    if (__builtin_expect(!!(v1 == 0 && (v2 & 1) == 0), 1)) {
        return 2;
    }
    v3 = sub_140dc15f0(*(uint32_u *)(*(uint64_u *)a3 + 8));
    v4 = (float)(int32_t)v3;
    if (__builtin_expect(!!(!(v4 >= (float)(int32_t)(uint32_t)v1)), 1)) {
        return 2;
    }
    v5 = ((struct s_142a4b7d0_33 *)(*(ptr_u *)a2));
    v6 = this->f0xc_8;
    if (__builtin_expect(!!((v6 & 1) != 0), 1)) {
        v7 = (struct s_142a4b7d0_34 *)v5->f0x58_64;
        v8 = (v7->f0x65_8 & 2) == 0;
    } else {
        v8 = 0;
        v7 = NULL;
    }
    if ((v6 & 2) != 0) {
        v9 = (struct s_142a4b7d0_35 *)v5->f0x60_64;
        v10 = v9->f0x65_8 & 2;
        local_48 = (uint64_t)v9;
        v11 = v10 == 0;
    } else {
        local_48 = 0;
        v11 = 0;
        v9 = NULL;
    }
    if ((v6 & 4) != 0) {
        v12 = (struct s_142a4b7d0_36 *)v5->f0x68_64;
        v13 = (v12->f0x65_8 & 2) == 0;
    } else {
        v13 = 0;
        v12 = NULL;
    }
    if ((v6 & 8) != 0) {
        v14 = (struct s_142a4b7d0_37 *)v5->f0x70_64;
        v15 = (v14->f0x65_8 & 2) == 0;
    } else {
        v15 = 0;
        v14 = NULL;
    }
    if (!(((v8 | v11 | (v13 | v15)) & 1) == 0)) {
        if (v8 != 0) {
            sub_141aaf130(this->f0xa_16, this->f0xd_8, v7);
        }
        if (v11 != 0) {
            sub_141aaf130(this->f0xa_16, this->f0xd_8, v9);
        }
        if (v13 != 0) {
            sub_141aaf130(this->f0xa_16, this->f0xd_8, v12);
        }
        if (v15 != 0) {
            sub_141aaf130(this->f0xa_16, this->f0xd_8, v14);
        }
    } else {
        if ((v2 & 1) != 0 && this->f0xd_8 == 0) {
            if (v4 > (float)(int32_t)(this->f0xa_16 + (uint32_t)v1)) {
                sub_1418ff730(((struct s_1401f1400_1 *)(v5)));
            }
        }
    }
    return 2;
}

void *sub_142a4b950(struct s_142a4b950_0 *a1)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0xa4_16;
    a1->f0xa4_16 = v1 - 1;
    v2 = (void *)a1->f0x70_64;
    if (v1 == 1) {
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
        }
        a1->f0x70_64 = 0;
        v2 = NULL;
    }
    return v2;
}

void sub_142a4b990(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fe28;
    return;
}
