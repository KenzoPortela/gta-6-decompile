#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"
#include "americas/src/sub_story/game/task/ai_143629420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333610 *sub_142b42d70(void)
{
    struct class_146333610 *v1;

    v1 = (struct class_146333610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146333610 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b42da0(uint64_t a1, struct class_146333610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333610 *)(a2))->ctor(); return;
}

void sub_142b42db0(uint64_t a1, struct class_14647ae90 *a2)
{
    ((struct class_14647ae90 *)(a2))->dtor(); return;
}

struct class_146333610 *class_146333610::ctor()
{
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    this->f0x20_32 = 0;
    this->vt = ((struct class_146333610_vtbl *)((void *)&g_146333610));
    this->f0x28_32 = 6;
    return this;
}
