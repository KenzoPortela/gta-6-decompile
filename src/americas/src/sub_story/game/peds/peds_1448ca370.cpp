#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448ca370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668f8e8 *sub_1448ca370(void)
{
    struct class_14668f8e8 *v1;

    v1 = (struct class_14668f8e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14668f8e8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ca3a0(uint64_t a1, struct class_14668f8e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f8e8 *)(a2))->ctor(); return;
}

struct class_14668f8e8 *class_14668f8e8::ctor()
{
    this->vt = ((struct class_14668f8e8_vtbl *)((void *)&g_14668f8e8));
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    return this;
}
