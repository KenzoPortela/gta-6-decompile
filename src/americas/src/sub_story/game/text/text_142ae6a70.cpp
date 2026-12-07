#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae6a70.h"
#include "americas/src/sub_story/game/text/text_142ae6af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323950 *sub_142ae6a70(void)
{
    struct class_146323950 *v1;

    v1 = (struct class_146323950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146323950 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae6aa0(uint64_t a1, struct class_146323950 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323950 *)(a2))->ctor(); return;
}

struct class_146323950 *class_146323950::ctor()
{
    ((struct class_1463238c0 *)((struct class_1463238c0 *)this))->ctor();
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->vt = ((struct class_146323950_vtbl *)((void *)&g_146323950));
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x200000002;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x400000001;
    return this;
}
