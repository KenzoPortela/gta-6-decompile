#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae4e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459d33a0.h"

struct class_146324140 *sub_142ae4e40(void)
{
    struct class_146324140 *v1;

    v1 = (struct class_146324140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146324140 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae4e70(uint64_t a1, struct class_146324140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324140 *)(a2))->ctor(); return;
}

struct class_146324140 *class_146324140::ctor()
{
    ((struct class_1463240c0 *)((struct class_1463240c0 *)this))->ctor();
    this->vt = ((struct class_146324140_vtbl *)((void *)&g_146324140));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    return this;
}
