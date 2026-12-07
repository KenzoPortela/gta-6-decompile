#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192e440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t class_146344b20::vf28()
{
    struct class_146344b20 *self = this;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_14192e440_33 *v3;
    void *v4;
    struct s_14192e440_36 *v6;
    struct s_14192e440_37 *v7;
    struct s_14089f280_0 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(self)));
    v1 = self->f0x10_64 + 156;
    if (sub_144f3a1d0(*(uint32_u *)v1) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (self->f0x241_8 == 0) {
        self->vf132();
        self->f0x241_8 = 1;
    }
    if (self->f0x120_64 != *(uint64_u *)&g_14abb6908 || self->f0x118_64 != *(uint64_u *)&g_14abb6900) {
        v3 = (struct s_14192e440_33 *)sub_1404e8ac0(self->f0x128_32);
        if (v3 == NULL) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v4 = *(ptr_u *)(*(uint64_u *)(v3->f0x28_64 + 40) + 16);
        if ((*(uint8_t *)(((char *)(v4)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v4)) + 844) & 0x20) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v5 = ((uint64_t)(sub_1401ec990(v3)));
        if (*(uint128_u *)&self->f0x118_64 != *(uint128_u *)v5) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v6 = (struct s_14192e440_36 *)sub_144eda820(*(uint32_u *)v1);
    if (v6 != NULL) {
        v6->f0x15_8 = v6->f0x15_8 | 2;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(self)), 4);
    v7 = (struct s_14192e440_37 *)sub_144da6540(*(uint32_u *)v1);
    if (v7 != NULL) {
        v8 = (struct s_14089f280_0 *)v7->f0x10a8_64;
        if (v8 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_14089f280(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
            v2 = 0;
        } else {
            self->f0x148_32 = *(uint32_u *)&g_14abbef40;
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int8_t class_146344b20::vf132()
{
    uint64_t v1;
    uint8_t v2, v5, v6;
    uint32_t v3, v7, v8;
    struct s_14192e570_34 *v4;
    struct s_14192e570_35 *v9;

    v1 = this->f0x10_64 + 156;
    v2 = (uint8_t)sub_1405fdc00(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(sub_144f3a1d0(*(uint32_u *)v1))) + 5152))));
    this->f0x23e_8 = v2;
    v3 = *(uint32_u *)v1;
    v4 = (struct s_14192e570_34 *)sub_144eda820(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x10_8 & 0x40) >> 6;
    }
    if (v2 != 0) {
        v6 = (uint8_t)sub_142c3b360(v3);
        v7 = v6 ^ 1;
        if (this->f0x218_32 != v7) {
            this->f0x218_32 = v7;
        }
        v5 = v5 ^ v6 ^ 1;
    } else if (this->f0x218_32 != 0) {
        this->f0x218_32 = 0;
    }
    v8 = v5;
    if (this->f0x230_32 != v8) {
        this->f0x230_32 = v8;
    }
    v9 = (struct s_14192e570_35 *)sub_144eda820(*(uint32_u *)v1);
    if (v9 != NULL) {
        v9->f0x10_32 = v9->f0x10_32 | 0x10000080;
    }
    return 1;
}
