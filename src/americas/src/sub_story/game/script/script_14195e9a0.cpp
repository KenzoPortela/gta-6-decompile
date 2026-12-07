#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14195e9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146301880 *sub_14195e9a0(void)
{
    struct class_146301880 *v1;

    v1 = (struct class_146301880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146301880 *)(v1))->ctor();
    }
    return v1;
}

struct class_146301880 *class_146301880::ctor()
{
    this->vt = ((struct class_146301880_vtbl *)((void *)&g_146301880));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 17) = v256(0, 0, 0, 0);
    return this;
}
