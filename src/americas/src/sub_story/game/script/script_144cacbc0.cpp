#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cacbc0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a2a8 *sub_144cacbc0(void)
{
    struct class_14671a2a8 *v1;

    v1 = (struct class_14671a2a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14671a2a8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cacbf0(uint64_t a1, struct class_14671a2a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a2a8 *)(a2))->ctor(); return;
}

struct class_14671a2a8 *class_14671a2a8::ctor()
{
    this->vt = ((struct class_14671a2a8_vtbl *)((void *)&g_14671a2a8));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_16 = 0;
    return this;
}

struct class_14671a2a8 *class_14671a2a8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671a2a8_vtbl *)((void *)&g_14671a2a8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
