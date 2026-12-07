#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141936070.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_140605270.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/system/system_141936440.h"
#include "americas/src/sub_story/game/network/network_141a183c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335720.h"
#include "americas/src/sub_story/game/stats/stats_145335730.h"

void class_14669fb60::vf1(struct s_140605270_1 *a2)
{
    struct s_141936070_32 *v1;
    struct s_1409e96b0_0 *v2, *v3;

    v1 = (struct s_141936070_32 *)a2->f0x8_64;
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 0, 0);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 1, 4);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 2, 1);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 3, 5);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 4, 2);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 5, 6);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 6, 3);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 7, 15);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 8, 16);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 9, 17);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 10, 18);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 11, 11);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 12, 7);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 13, 12);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 14, 8);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 15, 13);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 16, 9);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 17, 14);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 18, 10);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 19, 19);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 20, 20);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 21, 21);
    sub_1419363b0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), ((struct s_1406052b0_33 *)(v1->f0x10_64)), 22, 22);
    if (a2->f0x10_8 != 1) {
        sub_141936440(this, v1); return;
    }
    v2 = (struct s_1409e96b0_0 *)sub_1407f2880(208);
    if (v2 != NULL) {
        sub_1409e96b0(v2);
        sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)v2)) + 48)));
        sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)v2)) + 96)));
        sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)v2)) + 144)));
        *(uint128_u *)(((char *)((void *)v2)) + 192) = 0;
    }
    v3 = (struct s_1409e96b0_0 *)this->f0x200_64;
    if (v3 != NULL) {
        sub_141a183c0(((struct s_14007c4d0_32 *)(((char *)((void *)v3)) + 192)));
        sub_1404c30c0(v3, 208);
    }
    this->f0x200_64 = (uint64_t)v2;
    sub_141936440(this, v1); return;
}

void sub_1419363b0(struct class_14669fb60 *a1, struct s_1419363b0_1 *a2, struct s_1419363b0_2 *a3, int32_t a4, uint32_t a5)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_34[4];

    v1 = sub_145335730(a2, a5);
    if ((uint32_t)v1 == -1) {
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a4 << 2) + 520) = 0;
    } else {
        *(uint32_u *)local_34 = 0;
        v2 = *(uint32_u *)sub_145335720(((void *)(a2->f0x40_64)), (uint32_t)v1);
        v3 = sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x80_64 + 64) + 24))), v2, local_34);
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a4 << 2) + 520) = (uint8_t)v3 == 0 ? 0 : (uint32_t)*(uint16_u *)local_34;
    }
    return;
}
