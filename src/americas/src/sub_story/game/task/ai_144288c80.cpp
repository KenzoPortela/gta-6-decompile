#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144288c80.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1453d8400.h"

struct class_1465c3860 *sub_144288c80(void)
{
    struct class_1465c3860 *v1;

    v1 = (struct class_1465c3860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_1465c3860 *)(v1))->ctor();
    }
    return v1;
}

void sub_144288cb0(uint64_t a1, struct class_1465c3860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c3860 *)(a2))->ctor(); return;
}

struct class_1465c3860 *class_1465c3860::ctor()
{
    sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)this)) + 16)));
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 17;
    this->vt = ((struct class_1465c3860_vtbl *)((void *)&g_1465c3860));
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x80_64 = 0;
    this->f0x85_64 = 0;
    return this;
}
