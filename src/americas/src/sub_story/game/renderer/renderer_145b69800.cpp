#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69800.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/renderer/renderer_14461a270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7830.h"
#include "americas/src/sub_story/game/network/network_145ab5c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69920.h"

void sub_145b69800(uint64_t a1, struct class_146640078 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640078 *)(a2))->ctor(); return;
}

struct class_146640078 *class_146640078::ctor()
{
    v256_t v1;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = (void *)&g_146640078;
    this->f0x30_32 = 0x3f800000;
    sub_145b69920((void *)this + 64);
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    *(uint64_u *)((void *)this + 144) = 0x4234000041c80000;
    *(uint64_u *)((void *)this + 152) = 0x3f4000003e800000;
    this->f0xa0_64 = 0x3f0000003f800000;
    sub_145ab5c60((void *)this + 168);
    *(uint64_u *)((void *)this + 188) = 0x42700000c2700000;
    *(uint64_u *)((void *)this + 196) = 0x41f00000c1f00000;
    this->f0xcc_64 = 0xc2b200003f333333;
    this->f0xd4_32 = 0x42b20000;
    this->f0xd8_8 = 1;
    this->f0xdc_64 = 0x3f8000003f800000;
    this->f0xe4_64 = 0x7d0000003e8;
    *(uint64_u *)((void *)this + 236) = 0x3f8000003e570a3d;
    *(uint64_u *)((void *)this + 244) = 0x3f4ccccd3f666666;
    v1 = *(v256_t *)&g_14617fa80;
    this->f0xfc_64 = 0x3f0000003eb33333;
    this->f0x104_8 = 0;
    *(v256_u *)((void *)this + 264) = v1;
    this->f0x128_16 = 256;
    return this;
}
