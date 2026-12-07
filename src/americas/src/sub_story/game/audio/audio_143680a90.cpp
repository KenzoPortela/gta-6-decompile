#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143680a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484a10 *sub_143680a90(void)
{
    struct class_146484a10 *v1;

    v1 = (struct class_146484a10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146484a10 *)(v1))->ctor();
    }
    return v1;
}

void sub_143680ac0(uint64_t a1, struct class_146484a10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146484a10 *)(a2))->ctor(); return;
}

struct class_146484a10 *class_146484a10::ctor()
{
    this->vt = ((struct class_146484a10_vtbl *)((void *)&g_146484a10));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
