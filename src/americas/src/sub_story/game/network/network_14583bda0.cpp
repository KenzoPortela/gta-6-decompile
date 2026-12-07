#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583bda0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"

void *sub_14583bda0(void *a1, struct s_14583bda0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_118(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146734618)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 168, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_59(v2);
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_118(struct class_14663eae8 *a2)
{
    this->ctor_119(a2, ((struct s_140df03f0_2 *)(&g_146734618)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_119(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_120(a2, a3);
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_120(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, a3);
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_59(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"none";
    this->f0x58_64 = (uint64_t)"top";
    this->f0x60_64 = (uint64_t)"center";
    this->f0x68_64 = (uint64_t)"bottom";
    this->f0x70_64 = (uint64_t)"none";
    this->f0x78_64 = (uint64_t)"shrink";
    this->f0x80_64 = (uint64_t)"fit";
    this->f0x88_64 = (uint64_t)"none";
    this->f0x90_64 = (uint64_t)"top";
    this->f0x98_64 = (uint64_t)"center";
    this->f0xa0_64 = (uint64_t)"bottom";
    return this;
}
