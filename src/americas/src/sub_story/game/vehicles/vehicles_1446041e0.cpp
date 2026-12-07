#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446041e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579e430.h"
#include "americas/src/sub_story/game/script/script_14594d090.h"

struct class_146645b68 *sub_1446041e0(void)
{
    struct class_146645b68 *v1;

    v1 = (struct class_146645b68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146645b68 *)(v1))->ctor();
    }
    return v1;
}

void sub_144604210(uint64_t a1, struct class_146645b68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645b68 *)(a2))->ctor(); return;
}

struct class_146645b68 *class_146645b68::ctor()
{
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->ctor();
    this->vt = ((struct class_146645b68_vtbl *)((void *)&g_146645b68));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    return this;
}

struct class_146645b68 *class_146645b68::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146645b68_vtbl *)((void *)&g_146645b68));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
