#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a930b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146528388 *sub_143a930b0(void)
{
    struct class_146528388 *v1;

    v1 = (struct class_146528388 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146528388 *)(v1))->ctor();
    }
    return v1;
}

void sub_143a930e0(uint64_t a1, struct class_146528388 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146528388 *)(a2))->ctor(); return;
}

struct class_146528388 *class_146528388::ctor()
{
    this->vt = ((struct class_146528388_vtbl *)((void *)&g_146528388));
    this->f0x8_16 = 0;
    this->f0xa_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0;
    return this;
}
