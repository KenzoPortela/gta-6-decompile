#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ae5d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323c80 *sub_142ae5d00(void)
{
    struct class_146323c80 *v1;

    v1 = (struct class_146323c80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323c80 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae5d30(uint64_t a1, struct class_146323c80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323c80 *)(a2))->ctor(); return;
}

struct class_146323c80 *class_146323c80::ctor()
{
    this->vt = ((struct class_146323c80_vtbl *)((void *)&g_146323c80));
    this->f0x8_32 = 0;
    return this;
}
