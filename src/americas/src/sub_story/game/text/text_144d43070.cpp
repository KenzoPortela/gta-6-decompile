#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d43070.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *sub_144d43070(void *a1, struct s_144d43070_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_45(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_1467346a8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 200, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_18(v2);
    }
    return a1;
}

uint64_t sub_144d43120(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d43120_32 *v1;
    struct s_144d43120_33 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140ea7fb0(&local_18);
    v1 = (struct s_144d43120_32 *)local_28;
    if (v1->f0xb8_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144d43120_33 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v5 = (v2->f0x0_32 & 0xffffffe0) + 1;
    v2->f0x0_32 = v5;
    v2->f0x10_8 = v3;
    return v5;
}

struct class_1467288e0 *class_1467288e0::ctor_45(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467346a8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_18(struct class_1467288e0 *a2)
{
    v256_t v1, v2, v3;

    this->ctor(((struct class_146727db0 *)(a2)));
    v1 = *(v256_t *)&g_146185d80;
    v2 = *(v256_t *)&g_146185da0;
    v3 = *(v256_t *)&g_146185dc0;
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    *(v256_u *)(((char *)((void *)this)) + 112) = v2;
    *(v256_u *)(((char *)((void *)this)) + 144) = v3;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0xff190000ff18;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0xff1b0000ff1a;
    this->f0xc0_32 = 0xff1c;
    return this;
}
