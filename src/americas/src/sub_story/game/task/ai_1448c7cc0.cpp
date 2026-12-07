#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c7cc0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466906a8 *sub_1448c7cc0(void)
{
    struct class_1466906a8 *v1;

    v1 = (struct class_1466906a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1466906a8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c7cf0(uint64_t a1, struct class_1466906a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466906a8 *)(a2))->ctor(); return;
}

struct class_1466906a8 *class_1466906a8::ctor()
{
    this->vt = ((struct class_1466906a8_vtbl *)((void *)&g_1466906a8));
    this->f0x8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}

struct class_1466906a8 *class_1466906a8::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1466906a8_vtbl *)((void *)&g_1466906a8));
    this->f0x8_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x18_64;
        a2 = (uint32_t)a2;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
