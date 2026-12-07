#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c59e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd418 *sub_1428c59e0(void)
{
    struct class_1462fd418 *v1;

    v1 = (struct class_1462fd418 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1462fd418 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c5a10(uint64_t a1, struct class_1462fd418 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd418 *)(a2))->ctor(); return;
}

struct class_1462fd418 *class_1462fd418::ctor()
{
    this->vt = ((struct class_1462fd418_vtbl *)((void *)&g_1462fd418));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    return this;
}

struct class_1462fd418 *class_1462fd418::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fd418_vtbl *)((void *)&g_1462fd418));
    if (this->f0x6a_16 != 0) {
        v1 = this->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
