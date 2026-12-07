#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580ffc0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/physics/physics_140c00c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14583afa0.h"

void sub_14580ffc0(struct class_14655d1a0 *a1, void *a2)
{
    void *v1;
    struct class_14655d0b0 *v2;

    if (*(uint64_u *)(*(uint64_u *)a2 + 16) == 0x97d4e296cbede33a) {
        v1 = ((char *)(a2)) + 8;
        v2 = (struct class_14655d0b0 *)sub_144f97130(64);
        *(uint128_t *)(((char *)((void *)v2)) + 48) = 0;
        v2->vt = ((struct class_14655d0b0_vtbl *)((void *)&g_14655d0b0));
        *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 25) = v256(0, 0, 0, 0);
        a1->f0x28_64 = (uint64_t)v2;
        sub_145810040(((struct s_145810040_0 *)(v1)), v2);
    }
    return;
}

void sub_145810040(struct s_145810040_0 *a1, struct class_14655d0b0 *a2)
{
    sub_14583afa0(a2, a1->f0x0_32);
    ((struct class_14655d0b0 *)(a2))->sub_1458100f0(a1->f0x4_32);
    sub_145810100(a2, a1->f0x8_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810110(a1->f0xc_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810120(a1->f0x10_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810130(a1->f0x14_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810140(a1->f0x18_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810150(a1->f0x1c_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810160(a1->f0x20_32);
    sub_1458100e0(a2, a1->f0x24_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810170(a1->f0x28_32);
    ((struct class_14655d0b0 *)(a2))->sub_145810180(a1->f0x2c_8);
    ((struct class_14655d0b0 *)(a2))->sub_145810190(a1->f0x30_32); return;
}

void sub_1458100e0(struct s_1458100e0_0 *a1, uint32_t a2)
{
    a1->f0x2c_32 = a2;
    return;
}

void class_14655d0b0::sub_1458100f0(uint32_t a2)
{
    this->f0xc_32 = a2;
    return;
}

void sub_145810100(struct s_145810100_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = a2;
    return;
}

void class_14655d0b0::sub_145810110(uint32_t a2)
{
    this->f0x14_32 = a2;
    return;
}

void class_14655d0b0::sub_145810120(uint32_t a2)
{
    this->f0x18_32 = a2;
    return;
}

void class_14655d0b0::sub_145810130(uint32_t a2)
{
    this->f0x1c_32 = a2;
    return;
}

void class_14655d0b0::sub_145810140(uint32_t a2)
{
    this->f0x20_32 = a2;
    return;
}

void class_14655d0b0::sub_145810150(uint32_t a2)
{
    this->f0x24_32 = a2;
    return;
}

void class_14655d0b0::sub_145810160(uint32_t a2)
{
    this->f0x28_32 = a2;
    return;
}

void class_14655d0b0::sub_145810170(uint32_t a2)
{
    this->f0x30_32 = a2;
    return;
}

void class_14655d0b0::sub_145810180(uint8_t a2)
{
    this->f0x38_8 = a2;
    return;
}

void class_14655d0b0::sub_145810190(uint32_t a2)
{
    this->f0x34_32 = a2;
    return;
}
