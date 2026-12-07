#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e360.h"
#include "americas/src/sub_story/game/network/network_1441cd570.h"
#include "americas/src/sub_story/game/network/network_1441cd690.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_1407a5e70(void)
{
    uint8_t local_9;

    sub_140333d30(&local_9);
    sub_1407a5eb0();
    sub_1407a5ea0();
    sub_140333d20(local_9);
    return 1;
}

void sub_1407a5ea0(void)
{
    ((struct class_1463dc7f0 *)((struct class_1463dc7f0 *)&g_147131c38))->vf1(); return;
}

void sub_1407a5eb0(void)
{
    bool v1;
    uint8_t v2, v3;

    v1 = (uint32_t)sub_1407a5f00() != 0;
    sub_14034c7a0(v1, 1);
    v2 = *(uint8_t *)&g_147131ceb;
    if ((v2 & 0xc) == 4) {
        *(uint8_t *)&g_147131ceb = v2 | 8;
    }
    v3 = *(uint8_t *)&g_147131d47;
    if ((v3 & 0xc) == 4) {
        *(uint8_t *)&g_147131d47 = v3 | 8;
    }
    return;
}

int32_t sub_1407a5f00(void)
{
    uint32_t v1;

    if ((uint8_t)sub_14512a480(1) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14712b620;
    }
    return v1;
}

void class_1463dc7f0::vf1()
{
    uint8_t v1;

    if (this->f0x38_8 != 1) {
        return;
    }
    v1 = (this->f0x20_32 != 1) & (this->f0x20_8 != 0);
    sub_1407a5fe0(this);
    if (this->f0x39_8 == 1) {
        sub_14324e7a0(this);
    }
    if ((v1 != 0 || this->f0x39_8 == 0) && (this->f0x20_8 == 0 || this->f0x20_32 != 1)) {
        if ((uint32_t)sub_1407a5f90(((struct s_1403e3930_32 *)(this->f0x28_64))) != 0) {
            this->vt->vf2(this); return;
        }
    }
    return;
}

int32_t sub_1407a5f90(struct s_1407a5f90_0 *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        if (a1->f0x8_64 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 1, 1297, 0xd7c4358e);
            v2 = v1;
        } else {
            v2 = v1 + 1;
        }
        a1 = (struct s_1407a5f90_0 *)a1->f0x10_64;
        v1 = v2;
        if (a1 == NULL) break;
    }
    return v1;
}

void sub_1407a5fe0(struct class_1463dc7f0 *a1)
{
    struct s_1407a5fe0_32 *v1, *v4;
    void *v2;
    struct s_1407a5fe0_33 *v3, *v5;

    if (a1->f0x20_8 == 0 || a1->f0x20_32 == 1) {
        return;
    }
    v1 = (struct s_1407a5fe0_32 *)a1->f0x28_64;
    v2 = ((char *)((void *)a1)) + 8;
    while (v1 != NULL) {
        v3 = (struct s_1407a5fe0_33 *)v1->f0x8_64;
        v4 = (struct s_1407a5fe0_32 *)v1->f0x10_64;
        if (v3 == NULL) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 1, 1222, 0xd7c4358e);
        } else {
            if (v3->f0x40_8 != 0) goto continue_b9;
            sub_1441cd570(((struct s_1408906f0_0 *)(v2)));
            v5 = (struct s_1407a5fe0_33 *)v1->f0x8_64;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v1->f0x8_64 = 0;
            sub_1432467e0(((struct s_1432466a0_0 *)(((char *)((void *)a1)) + 40)), v1);
            VCALL(v1, 0)(v1, 1);
            sub_1441cd690(((struct s_1408906f0_0 *)(v2)));
        }
    continue_b9:
        v1 = v4;
    }
    a1->f0x24_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x20_8, 0));
    return;
}
