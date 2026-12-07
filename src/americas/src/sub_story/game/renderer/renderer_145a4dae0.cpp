#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4dae0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_14184b9d0.h"

void sub_145a4dae0(uint64_t a1, struct class_1463e4510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4510 *)(a2))->ctor(); return;
}

struct class_1463e4510 *class_1463e4510::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615ac80;
    this->vt = ((struct class_1463e4510_vtbl *)((void *)&g_1463e4510));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 12) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x3f800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0x3f8000003f800000;
    return this;
}
