#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c300.h"
#include "americas/src/sub_story/game/frontend/frontend_143048dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c0010 *sub_14580c300(void)
{
    struct class_1463c0010 *v1;

    v1 = (struct class_1463c0010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463c0010 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c0010 *class_1463c0010::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463c0010_vtbl *)((void *)&g_1463c0010));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
