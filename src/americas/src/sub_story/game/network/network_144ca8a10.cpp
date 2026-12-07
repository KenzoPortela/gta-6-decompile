#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca8a10.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cb50 *sub_144ca8a10(void)
{
    struct class_14671cb50 *v1;

    v1 = (struct class_14671cb50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14671cb50 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca8a40(uint64_t a1, struct class_14671cb50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cb50 *)(a2))->ctor(); return;
}

struct class_14671cb50 *class_14671cb50::ctor()
{
    this->vt = ((struct class_14671cb50_vtbl *)((void *)&g_14671cb50));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_14671cb50 *class_14671cb50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671cb50_vtbl *)((void *)&g_14671cb50));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
