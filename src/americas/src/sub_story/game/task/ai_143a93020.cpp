#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146528398 *sub_143a93020(void)
{
    struct class_146528398 *v1;

    v1 = (struct class_146528398 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146528398 *)(v1))->ctor();
    }
    return v1;
}

void sub_143a93050(uint64_t a1, struct class_146528398 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146528398 *)(a2))->ctor(); return;
}

struct class_146528398 *class_146528398::ctor()
{
    this->vt = ((struct class_146528398_vtbl *)((void *)&g_146528398));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_32 = 0x3dcccccd;
    return this;
}
