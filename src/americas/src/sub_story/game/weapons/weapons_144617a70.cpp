#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144617a70.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641640 *sub_144617a70(void)
{
    struct class_146641640 *v1;

    v1 = (struct class_146641640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146641640 *)(v1))->ctor();
    }
    return v1;
}

void sub_144617aa0(uint64_t a1, struct class_146641640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641640 *)(a2))->ctor(); return;
}

struct class_146641640 *class_146641640::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641640_vtbl *)((void *)&g_146641640));
    this->f0x30_32 = 0x3f800000;
    return this;
}
