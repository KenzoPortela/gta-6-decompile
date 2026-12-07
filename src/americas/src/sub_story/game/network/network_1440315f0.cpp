#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440315f0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146598190 *sub_1440315f0(void)
{
    struct class_146598190 *v1;

    v1 = (struct class_146598190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_146598190 *)(v1))->ctor();
    }
    return v1;
}

void sub_144031620(uint64_t a1, struct class_146598190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146598190 *)(a2))->ctor(); return;
}

struct class_146598190 *class_146598190::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->f0xf8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 212) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146598190_vtbl *)((void *)&g_146598190));
    return this;
}
