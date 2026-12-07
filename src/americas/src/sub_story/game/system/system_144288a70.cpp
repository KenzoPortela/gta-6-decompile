#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144288a70.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/network/network_1407dad30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1453d8400.h"

struct class_1465c3890 *sub_144288a70(void)
{
    struct class_1465c3890 *v1;

    v1 = (struct class_1465c3890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_1465c3890 *)(v1))->ctor();
    }
    return v1;
}

void sub_144288aa0(uint64_t a1, struct class_1465c3890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c3890 *)(a2))->ctor(); return;
}

struct class_1465c3890 *class_1465c3890::ctor()
{
    sub_1453d8400(((struct s_1453d8400_0 *)(((char *)((void *)this)) + 16)));
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 20;
    this->vt = ((struct class_1465c3890_vtbl *)((void *)&g_1465c3890));
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x8d_64 = 0;
    return this;
}
