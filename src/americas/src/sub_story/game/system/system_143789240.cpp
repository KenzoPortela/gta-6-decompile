#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789240.h"
#include "americas/src/sub_story/game/system/system_1417c7e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143789210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465096a0 *class_1465096a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_1465096a0__vf4(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8c04c309) | (a2 == 0xa4c21ee9);
}

void *class_1465096a0__vf5(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa4c21ee9;
    return a2;
}

void *sub_1437892a0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8c04c309;
    return a2;
}

void class_1465096a0::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1465096a0_vtbl *)((void *)&g_1465096a0));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x28_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x2a_16 != 0) {
        v5 = this->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_146509660 *)((struct class_146509660 *)this))->dtor(); return;
}

void class_146509660::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146509660_vtbl *)((void *)&g_146509660));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

struct class_146509660 *class_146509660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
