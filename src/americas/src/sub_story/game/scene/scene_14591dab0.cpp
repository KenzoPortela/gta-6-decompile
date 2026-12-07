#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591dab0.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_1422196d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146187d60 *sub_14591dab0(void *a1, struct s_14591db00_2 *a2)
{
    struct class_146187d60 *v1, *v2;

    v1 = (struct class_146187d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146187d60 *)(v1))->ctor(((void *)(*(uint64_u *)a1)), a2);
        v2 = v1;
    }
    sub_141cff250(v2);
    return v1;
}

struct class_146187d60 *class_146187d60::ctor(void *a2, struct s_14591db00_2 *a3)
{
    uint64_t v1, v2;

    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_146187d60_vtbl *)((void *)&g_146187d60));
    v1 = a3->f0x0_64;
    if (v1 <= VCALL(a2, 28)(a2)) {
        v2 = a3->f0x0_64;
    } else if (VCALL(a2, 28)(a2)   == 0) {
        v2 = a3->f0x0_64;
    } else {
        v2 = VCALL(a2, 28)(a2);
    }
    this->f0x28_64 = v2;
    this->f0x30_64 = a3->f0x8_64;
    this->f0x38_8 = a3->f0x10_8;
    this->f0x3c_32 = a3->f0x14_32;
    sub_14591db90(this);
    return this;
}

void sub_14591db90(struct class_146187d60 *a1)
{
    uint32_t v1;

    v1 = a1->f0x3c_32 & 0xc;
    if (v1 != 0) {
        sub_14591dba0(a1, v1); return;
    }
    return;
}

void sub_14591dba0(struct class_146187d60 *a1, uint32_t a2)
{
    a1->f0x3c_32 = a1->f0x3c_32 & ~a2;
    return;
}
