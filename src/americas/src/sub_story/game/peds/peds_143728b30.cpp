#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143728b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ecf70 *sub_143728b30(void)
{
    struct class_1464ecf70 *v1;

    v1 = (struct class_1464ecf70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecf70 *)(v1))->ctor();
    }
    return v1;
}

void sub_143728b60(uint64_t a1, struct class_1464ecf70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecf70 *)(a2))->ctor(); return;
}

struct class_1464ecf70 *class_1464ecf70::ctor()
{
    this->vt = ((struct class_1464ecf70_vtbl *)((void *)&g_1464ecf70));
    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    return this;
}
