#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae6c90.h"
#include "americas/src/sub_story/game/text/text_142ae6a70.h"
#include "americas/src/sub_story/game/text/text_142ae6af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323920 *sub_142ae6c90(void)
{
    struct class_146323920 *v1;

    v1 = (struct class_146323920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146323920 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae6cc0(uint64_t a1, struct class_146323920 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323920 *)(a2))->ctor(); return;
}

struct class_146323920 *class_146323920::ctor()
{
    v256_t v1;

    ((struct class_1463238c0 *)((struct class_1463238c0 *)this))->ctor();
    v1 = *(v256_t *)&g_146165640;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->vt = ((struct class_146323920_vtbl *)((void *)&g_146323920));
    this->f0x28_64 = 5;
    this->f0x30_32 = 1;
    this->f0x34_16 = 1;
    this->f0x36_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v1;
    this->f0x58_64 = 0x3f80000000000000;
    return this;
}
