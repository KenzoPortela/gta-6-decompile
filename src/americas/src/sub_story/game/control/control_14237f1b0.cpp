#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237f1b0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/audio/audio_14225cf00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/network_14587b240.h"

struct class_1461c97e0 *sub_14237f1b0(void)
{
    struct class_1461c97e0 *v1;

    v1 = (struct class_1461c97e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1461c97e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237f1e0(uint64_t a1, struct class_1461c97e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c97e0 *)(a2))->ctor(); return;
}

uint64_t sub_14237f1f0(uint64_t a1, struct s_14237f1f0_1 *a2)
{
    void *v1;

    sub_144fb0750(((void *)(a2->f0x70_64)));
    sub_144fb0750(((void *)(a2->f0x60_64)));
    a2->f0x0_64 = (uint64_t)&g_1466259a0;
    a2->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(a2)));
}

struct class_1461c97e0 *class_1461c97e0::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(10);
    this->vt = ((struct class_1461c97e0_vtbl *)((void *)&g_1461c97e0));
    this->f0x10_64 = (uint64_t)&g_1461c97c8;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x7d_8 = 0;
    return this;
}
