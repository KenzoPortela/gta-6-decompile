#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae97e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323290 *sub_142ae97e0(void)
{
    struct class_146323290 *v1;

    v1 = (struct class_146323290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_146323290 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae9810(uint64_t a1, struct class_146323290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323290 *)(a2))->ctor(); return;
}

struct class_146323290 *class_146323290::ctor()
{
    this->vt = ((struct class_146323290_vtbl *)((void *)&g_146323290));
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x30_32 = 0x10101;
    return this;
}

struct class_146323290 *class_146323290::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146323290_vtbl *)((void *)&g_146323290));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
