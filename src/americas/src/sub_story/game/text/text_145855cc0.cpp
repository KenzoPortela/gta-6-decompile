#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145855cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323410 *sub_145855cc0(void)
{
    struct class_146323410 *v1;

    v1 = (struct class_146323410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323410 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323410 *class_146323410::ctor()
{
    this->vt = ((struct class_146323410_vtbl *)((void *)&g_146323410));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
