#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143648280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d600 *sub_143648280(void)
{
    struct class_14647d600 *v1;

    v1 = (struct class_14647d600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647d600 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436482b0(uint64_t a1, struct class_14647d600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d600 *)(a2))->ctor(); return;
}

struct class_14647d600 *class_14647d600::ctor()
{
    this->vt = ((struct class_14647d600_vtbl *)((void *)&g_14647d600));
    this->f0x8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0;
    return this;
}
