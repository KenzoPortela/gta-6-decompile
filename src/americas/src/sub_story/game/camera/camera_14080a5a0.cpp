#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b14e0 *class_1465b14e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1465b14e0::dtor()
{
    struct class_1463d8f38 *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1465b14e0_vtbl *)((void *)&g_1465b14e0));
    this->vf14();
    v1 = (struct class_1463d8f38 *)this->f0x58_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0x58_64 = 0;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), 1);
    v2 = (struct s_1452e2b10_0 *)this->f0xb8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xb0_16);
    }
    this->f0xb8_64 = 0;
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
}

uint64_t class_1465b14e0::vf14()
{
    uint64_t v1;

    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)this))->vf7();
    sub_14080a690(((struct s_140809370_32 *)(this)));
    v1 = sub_14080a6a0(((struct s_140809370_32 *)(this)));
    this->f0xc2_8 = 0;
    return v1;
}

void class_1463bbee0::vf7()
{
    this->f0x30_8 = 0;
    return;
}

void sub_14080a690(struct s_14080a690_0 *a1)
{
    a1->f0x50_64 = 0;
    return;
}

uint64_t sub_14080a6a0(struct s_14080a6a0_0 *a1)
{
    struct s_14080a6a0_32 *v1, *v2;

    v1 = (struct s_14080a6a0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14080a6a0_32 *)VCALL(v1, 0)(v1, 1);
    if (a1->f0x18_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_14080a6a0_32 *)a1->f0x18_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 24);
        }
        a1->f0x18_64 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    return (uint64_t)v1;
}
