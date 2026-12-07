#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dffb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e1270 *sub_1432dffb0(void)
{
    struct class_1463e1270 *v1;

    v1 = (struct class_1463e1270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e1270 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432dffe0(uint64_t a1, struct class_1463e1270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1270 *)(a2))->ctor(); return;
}

struct class_1463e1270 *class_1463e1270::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1270_vtbl *)((void *)&g_1463e1270));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    return this;
}
