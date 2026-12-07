#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae96c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323320 *sub_142ae96c0(void)
{
    struct class_146323320 *v1;

    v1 = (struct class_146323320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146323320 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae96f0(uint64_t a1, struct class_146323320 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323320 *)(a2))->ctor(); return;
}

struct class_146323320 *class_146323320::ctor()
{
    this->vt = ((struct class_146323320_vtbl *)((void *)&g_146323320));
    this->f0x8_64 = 0x461c4000c61c4000;
    this->f0x10_32 = 257;
    this->f0x14_8 = 0;
    return this;
}
