#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca7da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cd08 *sub_144ca7da0(void)
{
    struct class_14671cd08 *v1;

    v1 = (struct class_14671cd08 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671cd08 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca7dd0(uint64_t a1, struct class_14671cd08 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cd08 *)(a2))->ctor(); return;
}

struct class_14671cd08 *class_14671cd08::ctor()
{
    this->vt = ((struct class_14671cd08_vtbl *)((void *)&g_14671cd08));
    this->f0x8_8 = 0;
    return this;
}
