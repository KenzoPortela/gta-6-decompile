#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/network/network_14186f180.h"

void *sub_141bce780(void *a1, struct s_141bce780_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_14673d6b0 *v3;
    struct class_146729cc0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_8(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_1467335f8)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673d6b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673d6b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_1467335f8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146729cc0 *)VCALL(v1, 10)(v1, 384, 0);
    if (v4 != NULL) {
        ((struct class_146729cc0 *)(v4))->ctor_4(v2);
    }
    return a1;
}

struct class_14673d6b0 *class_14673d6b0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673d6b0_vtbl *)((void *)&g_14673d6b0));
    return this;
}

struct class_146729cc0 *class_146729cc0::ctor_4(struct class_146728580 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_146729cc0_vtbl *)((void *)&g_146729cc0));
    this->f0x50_64 = (uint64_t)"activate";
    this->f0x58_64 = (uint64_t)"added";
    this->f0x60_64 = (uint64_t)"addedToStage";
    this->f0x68_64 = (uint64_t)"cancel";
    this->f0x70_64 = (uint64_t)"change";
    this->f0x78_64 = (uint64_t)"close";
    this->f0x80_64 = (uint64_t)"closing";
    this->f0x88_64 = (uint64_t)"complete";
    this->f0x90_64 = (uint64_t)"connect";
    this->f0x98_64 = (uint64_t)"deactivate";
    this->f0xa0_64 = (uint64_t)"displaying";
    this->f0xa8_64 = (uint64_t)"enterFrame";
    this->f0xb0_64 = (uint64_t)"exiting";
    this->f0xb8_64 = (uint64_t)"exitFrame";
    this->f0xc0_64 = (uint64_t)"frameConstructed";
    this->f0xc8_64 = (uint64_t)"fullScreen";
    this->f0xd0_64 = (uint64_t)"htmlBoundsChange";
    this->f0xd8_64 = (uint64_t)"htmlDOMInitialize";
    this->f0xe0_64 = (uint64_t)"htmlRender";
    this->f0xe8_64 = (uint64_t)"id3";
    this->f0xf0_64 = (uint64_t)"init";
    this->f0xf8_64 = (uint64_t)"locationChange";
    this->f0x100_64 = (uint64_t)"mouseLeave";
    this->f0x108_64 = (uint64_t)"networkChange";
    this->f0x110_64 = (uint64_t)"open";
    this->f0x118_64 = (uint64_t)"removed";
    this->f0x120_64 = (uint64_t)"removedFromStage";
    this->f0x128_64 = (uint64_t)"render";
    this->f0x130_64 = (uint64_t)"resize";
    this->f0x138_64 = (uint64_t)"scroll";
    this->f0x140_64 = (uint64_t)"select";
    this->f0x148_64 = (uint64_t)"soundComplete";
    this->f0x150_64 = (uint64_t)"tabChildrenChange";
    this->f0x158_64 = (uint64_t)"tabEnabledChange";
    this->f0x160_64 = (uint64_t)"tabIndexChange";
    this->f0x168_64 = (uint64_t)"unload";
    this->f0x170_64 = (uint64_t)"userIdle";
    this->f0x178_64 = (uint64_t)"userPresent";
    return this;
}
