#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b36c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"

uint64_t class_146637d70::sub_1445b36c0()
{
    return ((uint64_t)(this->sub_1445b3890()));
}

int32_t sub_1445b36d0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    return a3;
}

uint64_t class_146637d70::vf9()
{
    struct s_1445b36e0_32 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_1445b36e0_32 *)sub_140eb50a0(this);
    sub_144593910(((struct class_146634590 *)(*(uint64_u *)(v1->f0xe0_64 + 16))), ((struct s_140343780_0 *)(((char *)((void *)v1)) + 256)));
    v2 = v1->f0x6d_8;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + ((uint64_t)v2 << 2);
        v4 = (void *)VCALL(v3, 4)(v3);
        VCALL(v4, 32)(v4);
    }
    return sub_1445b3850(v1);
}

uint64_t class_146637d70::vf12(struct class_146639240 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    struct s_1445b3740_32 *v2;
    uint8_t v3;
    void *v5, *v6;

    v1 = a5;
    v2 = (struct s_1445b3740_32 *)sub_140eb50a0(this);
    v3 = v2->f0x6d_8;
    if (v3 == 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v5 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
        v6 = (void *)VCALL(v5, 4)(v5, v3);
        v4 = VCALL(v6, 29)(v6, a3, a4, v1, 0);
    }
    return v4;
}

uint64_t class_146637d70::vf13(struct class_146639240 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1445b37a0_32 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_1445b37a0_32 *)sub_140eb50a0(this);
    v2 = v1->f0x6d_8;
    if (v2 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = ((char *)((void *)v1)) + ((uint64_t)v2 << 2);
    v4 = (void *)VCALL(v3, 4)(v3, v2);
    return VCALL(v4, 30)(v4, a3, a4, 0);
}

void *class_146637d70::vf14(void *a2)
{
    sub_140ebb920(a2);
    sub_1445b3830(((struct class_14663d2d0 *)(sub_140eb50a0(this))));
    return a2;
}

void sub_1445b3830(struct s_1445b3830_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    VCALL(v2, 6)(v2); return;
}

uint64_t sub_1445b3850(struct s_1445b3850_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 4)(v2);
        VCALL(v3, 24)(v3);
    }
    return sub_140eb5080(((struct class_14663d2d0 *)(a1)));
}

struct s_1400b5480_35 *class_146637d70::sub_1445b3890()
{
    struct s_1445b3890_16 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_1445b3890_16 *)sub_140eb50a0(this);
    v2 = v1->f0x6d_8;
    if (v2 == 0) {
        return v1;
    }
    v3 = ((char *)((void *)v1)) + ((uint64_t)v2 << 2);
    v4 = (void *)VCALL(v3, 4)(v3, v2);
    return ((struct s_1400b5480_35 *)(VCALL(v4, 28)(v4)));
}
