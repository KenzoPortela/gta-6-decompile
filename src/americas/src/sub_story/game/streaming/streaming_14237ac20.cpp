#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14237ac20.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_14237ac20(uint64_t a1, struct class_1461cd9d0 *a2)
{
    return ((uint64_t)(((struct class_1461cd9d0 *)(a2))->dtor()));
}

struct s_1401ebae0_34 *class_1461cd9d0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_142255eb0_0 *v5;
    struct s_144fd9d80_16 *v6;
    uint64_t local_30;

    this->vt = ((struct class_1461cd9d0_vtbl *)((void *)&g_1461cd9d0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_142255eb0_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_142255eb0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_30);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_144fc9930(&local_30, 0);
    v6 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_30);
    this->f0x10_64 = 0;
    return v6;
}

struct class_1461cd9d0 *class_1461cd9d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
