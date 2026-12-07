#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b46e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_141b46e70(struct s_141b46e90_0 *a1)
{
    sub_141b46e90(a1);
    sub_141b46f20(a1); return;
}

void sub_141b46e90(struct s_141b46e90_0 *a1)
{
    uint64_t v1, v2;
    struct s_140993770_0 *v3;
    struct s_140993770_0 *v4;
    struct s_140993770_0 *v5;

    v1 = a1->f0x30_64;
    v2 = a1->f0x28_64;
    v3 = (struct s_140993770_0 *)sub_140dcf860(v2, v1, 0);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140993770(v3);
        v2 = a1->f0x28_64;
        v1 = a1->f0x30_64;
    }
    v4 = (struct s_140993770_0 *)sub_140dcf860(v2, v1, 1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140993770(v4);
        v2 = a1->f0x28_64;
        v1 = a1->f0x30_64;
    }
    v5 = (struct s_140993770_0 *)sub_140dcf860(v2, v1, 2);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_140993770(v5); return;
    }
    return;
}

void sub_141b46f20(struct s_141b46f20_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_141b46f20_32 *v2;
    void *v7, *v8;

    v1 = a1->f0x20_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1499a9fe0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            v6 = v4 & v5;
            if (v6 == v5) {
                v7 = (void *)v2->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + v3 * v2->f0x8_32;
                    VCALL(v8, 115)(v8, v7, v6);
                }
            }
        }
    }
    sub_145402560((void *)a1 + 80);
    sub_145402560((void *)a1 + 104);
    sub_145402560((void *)a1 + 176);
    sub_145402560((void *)a1 + 200);
    sub_145402560((void *)a1 + 128);
    sub_145402560((void *)a1 + 152);
    sub_145402560((void *)a1 + 416);
    sub_145402560((void *)a1 + 440);
    sub_145402560((void *)a1 + 464);
    sub_145402560((void *)a1 + 488);
    sub_145402560((void *)a1 + 512);
    sub_145402560((void *)a1 + 824);
    sub_145402560((void *)a1 + 848);
    sub_145402560((void *)a1 + 536);
    sub_145402560((void *)a1 + 560);
    sub_145402560((void *)a1 + 584);
    sub_145402560((void *)a1 + 608);
    sub_145402560((void *)a1 + 776);
    sub_145402560((void *)a1 + 800);
    sub_145402560((void *)a1 + 392);
    sub_145402560((void *)a1 + 872);
    sub_145402560((void *)a1 + 896);
    sub_145402560((void *)a1 + 632);
    sub_145402560((void *)a1 + 656);
    sub_145402560((void *)a1 + 680);
    sub_145402560((void *)a1 + 704);
    sub_145402560((void *)a1 + 728);
    sub_145402560((void *)a1 + 752);
    if (*(uint8_t *)&g_149e43e42 == 1) {
        sub_145402560((void *)a1 + 224);
        sub_145402560((void *)a1 + 248);
        sub_145402560((void *)a1 + 272);
        sub_145402560((void *)a1 + 296);
        sub_145402560((void *)a1 + 320);
        sub_145402560((void *)a1 + 344);
        sub_145402560((void *)a1 + 368);
    }
    sub_1401bd0b0((void *)a1 + 920);
    sub_1401bd0b0((void *)a1 + 944);
    sub_1401bd0b0((void *)a1 + 968);
    sub_1401bd0b0((void *)a1 + 992);
    sub_1401bd0b0((void *)a1 + 1016);
    sub_1401bd0b0((void *)a1 + 1040);
    sub_1401bd0b0((void *)a1 + 1064);
    sub_1401bd0b0((void *)a1 + 1088);
    sub_1401bd0b0((void *)a1 + 1184);
    sub_1401bd0b0((void *)a1 + 1208);
    sub_1401bd0b0((void *)a1 + 1112);
    sub_1401bd0b0((void *)a1 + 1136);
    sub_1401bd0b0((void *)a1 + 1472);
    sub_1401bd0b0((void *)a1 + 1448);
    sub_1401bd0b0((void *)a1 + 1160);
    sub_1401bd0b0((void *)a1 + 1232);
    sub_1401bd0b0((void *)a1 + 1256);
    sub_1401bd0b0((void *)a1 + 1280);
    sub_1401bd0b0((void *)a1 + 1304);
    sub_1401bd0b0((void *)a1 + 1328);
    sub_1401bd0b0((void *)a1 + 1352);
    sub_1401bd0b0((void *)a1 + 1376);
    sub_1401bd0b0((void *)a1 + 1400);
    sub_1401bd0b0((void *)a1 + 1424);
    sub_1401bd0b0((void *)a1 + 1496); return;
}
