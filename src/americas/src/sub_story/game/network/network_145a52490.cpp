#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52490.h"
#include "americas/src/sub_story/game/peds/peds_1442d4370.h"

void sub_145a52490(uint64_t a1, struct class_1465cccb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cccb0 *)(a2))->ctor(); return;
}

struct class_1465cccb0 *class_1465cccb0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b420;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cccb0_vtbl *)((void *)&g_1465cccb0));
    this->f0x10_64 = 0x2710000000fa;
    *(v256_u *)(((char *)((void *)this)) + 24) = v1;
    return this;
}
