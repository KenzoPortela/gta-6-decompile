#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143613180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464762c0 *sub_143613180(void)
{
    struct class_1464762c0 *v1;

    v1 = (struct class_1464762c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464762c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436131b0(uint64_t a1, struct class_1464762c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464762c0 *)(a2))->ctor(); return;
}

struct class_1464762c0 *class_1464762c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464762c0_vtbl *)((void *)&g_1464762c0));
    this->f0x10_64 = 0x3f19999a3f99999a;
    return this;
}
