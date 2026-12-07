#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14288f930.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fabd0 *class_1462fabd0::ctor()
{
    this->vt = ((struct class_1462fabd0_vtbl *)((void *)&g_1462fabd0));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x36548962;
    return this;
}

struct class_1462fabd0 *class_1462fabd0::deleting_dtor(uint32_t a2)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1462fabd0_vtbl *)((void *)&g_1462fabd0));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (int64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
