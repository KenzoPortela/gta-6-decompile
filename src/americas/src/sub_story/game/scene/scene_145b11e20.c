#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_140603230.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7570.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_1445564f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_145b11e20(struct s_145b11e20_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    if (a5 == 0 && a1->f0x48_8 != 1) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(v2 + 52) & 1) == 0) {
        return;
    }
    if (a3 != 0 && a4 == 0) {
        if ((uint8_t)sub_145b11ea0(v2) == 0) {
            sub_141ac7570(a1); return;
        }
    }
    sub_145b11f20(v2, a2);
    sub_140520fa0(v2, a2, 4, 0);
    sub_141ac7570(a1); return;
}

int8_t sub_145b11ea0(struct s_145b11ea0_0 *a1)
{
    void *v1;
    struct s_145b11ea0_32 *v2;
    uint64_t v3;
    struct s_145b11ea0_33 *v4;
    struct s_145b11ea0_34 *v5;

    v1 = (void *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_145b11ea0_32 *)sub_144eb37f0(v1 + 64);
        if (v2 != NULL) {
            if ((uint8_t)sub_140603230(v1) != 0) {
                return 0;
            }
            v3 = sub_144e23920(v2->f0x9c_32);
            return (uint8_t)v3 ^ 1;
        }
    }
    v4 = (struct s_145b11ea0_33 *)sub_1408309c0(a1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145b11ea0_34 *)sub_14006d460(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    return (v5->f0x10_8 & 2) == 0;
}

void sub_145b11f20(struct s_145b11f20_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_145b11f20_32 *v3;
    uint32_t v4, v5;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_38 = local_50;
        *(uint32_u *)local_50 = a2;
        *(ptr_u *)&local_50[8] = a1;
        *(ptr_u *)&local_38[8] = (void *)sub_1445564f0;
        *(uint32_u *)&local_50[16] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_50[20] = 0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0x2b1df484, local_38);
    }
    return;
}
