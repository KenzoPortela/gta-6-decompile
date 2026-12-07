#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417f3190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146301640 *sub_1417f3190(void)
{
    struct class_146301640 *v1;

    v1 = (struct class_146301640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146301640 *)(v1))->ctor();
    }
    return v1;
}

struct class_146301640 *class_146301640::ctor()
{
    this->vt = ((struct class_146301640_vtbl *)((void *)&g_146301640));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    return this;
}
