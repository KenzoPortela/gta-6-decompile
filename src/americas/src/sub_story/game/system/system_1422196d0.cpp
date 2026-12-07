#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422196d0.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"

struct class_146187d60 *class_146187d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t sub_142219700(struct s_142219700_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 10)(v1);
}

uint64_t sub_142219710(struct s_142219710_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 11)(v1);
}

uint64_t sub_142219720(struct s_142219720_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 13)(v1);
}

uint64_t sub_142219730(struct s_142219730_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 19)(v1);
}

uint64_t sub_142219750(struct s_142219750_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 20)(v1);
}

uint64_t sub_142219760(struct s_142219760_0 *a1, void *a2)
{
    void *v1;
    uint8_t local_28[32];

    v1 = (void *)a1->f0x20_64;
    *(v256_u *)local_28 = *(v256_u *)a2;
    return VCALL(v1, 21)(v1, local_28);
}

uint64_t sub_142219790(struct s_142219790_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 22)(v1);
}

uint64_t sub_1422197a0(struct s_1422197a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 23)(v1);
}

uint64_t sub_1422197b0(struct s_1422197b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 26)(v1);
}

uint64_t sub_1422197c0(struct s_1422197c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 27)(v1);
}

uint64_t class_146187d60::vf29()
{
    struct class_146187d60 *self = this;
    void *v1;

    if (self->vt->vf30(self)   == 0) {
        v1 = (void *)(uint64_t)self->vt;
    } else {
        self = (struct class_146187d60 *)self->f0x20_64;
        v1 = (void *)(uint64_t)self->vt;
    }
    return ((fn_t)*(uint64_u *)(((char *)(v1)) + 224))(self);
}

uint64_t sub_142219820(struct s_142219820_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 31)(v1);
}

uint64_t sub_142219830(struct s_142219830_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 32)(v1);
}

uint64_t sub_142219850(struct s_142219850_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 33)(v1);
}

uint64_t sub_142219870(struct s_142219870_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 34)(v1);
}

uint64_t sub_142219890(struct s_142219890_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 35)(v1);
}

uint64_t sub_1422198b0(struct s_1422198b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 36)(v1);
}

uint64_t sub_1422198d0(struct s_1422198d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 38)(v1);
}

void class_146187d60::dtor()
{
    uint8_t v1;
    struct s_1422198e0_32 *v2;
    uint64_t local_18;

    this->vt = ((struct class_146187d60_vtbl *)((void *)&g_146187d60));
    v1 = this->f0x3c_32;
    if ((v1 & 1) == 0) {
        ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
        return;
    }
    if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
        sub_144fd9dd0(&local_18, ((uint64_t)(sub_14005a070(this, this->f0x20_64))));
        sub_1458367a0(((struct class_146187d60 *)(this->f0x20_64)));
        sub_144fd9d80(local_18);
    } else {
        v2 = (struct s_1422198e0_32 *)this->f0x20_64;
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v2))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v2)));
        }
        VCALL(v2, 8)(v2, 0);
    }
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    return;
}
