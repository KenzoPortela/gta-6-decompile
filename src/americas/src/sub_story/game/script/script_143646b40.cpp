#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143646b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d930 *sub_143646b40(void)
{
    struct class_14647d930 *v1;

    v1 = (struct class_14647d930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14647d930 *)(v1))->ctor();
    }
    return v1;
}

void sub_143646b70(uint64_t a1, struct class_14647d930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d930 *)(a2))->ctor(); return;
}

struct class_14647d930 *class_14647d930::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14647d930_vtbl *)((void *)&g_14647d930));
    this->f0x10_8 = 1;
    this->f0x14_32 = 0;
    this->f0x18_8 = 1;
    this->f0x1c_32 = 0x3f800000;
    this->f0x20_8 = 1;
    return this;
}
