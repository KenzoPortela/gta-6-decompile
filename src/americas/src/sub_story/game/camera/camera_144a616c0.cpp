#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a616c0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466cdbc8 *class_1466ccf00::vf10(void *a2)
{
    struct class_1466cdbc8 *v1;
    void *v2;
    uint32_t v3, v5, v6;
    uint8_t v4;

    v1 = ((struct class_1466cdbc8 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v1 = (struct class_1466cdbc8 *)sub_144f97130(192);
        if (v1 != NULL) {
            *(v256_u *)&v1->f0x88_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
            v2 = ((char *)((void *)v1)) + 72;
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0xa0_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
            v1->vt = ((struct class_1466cdbc8_vtbl *)((void *)&g_1466cdbc8));
            *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
            v1->f0x40_32 = 0;
            *(uint128_u *)v2 = 0;
            v1->f0x58_8 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 104) = v256(0, 0, 0, 0);
            v1->f0x88_32 = 0;
            v1->f0x60_64 = (uint64_t)&g_14653d710;
            *(uint128_u *)(((char *)((void *)v1)) + 144) = 0;
            v1->f0xa0_32 = 0;
            v1->f0xb8_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 168) = 0;
        }
        *(ptr_u *)a2 = v1;
    }
    v3 = this->f0x30_32;
    if (v3 != v1->f0x40_32) {
        v1->f0x40_32 = v3;
    }
    v4 = this->f0x34_8;
    if (v1->f0x58_8 != v4) {
        v1->f0x58_8 = v4;
    }
    v5 = this->f0x120_32;
    if (v1->f0xa0_32 != v5) {
        v1->f0xa0_32 = v5;
    }
    v6 = this->f0x18_32;
    if (v1->f0xb8_32 != v6) {
        v1->f0xb8_32 = v6;
    }
    return v1;
}

struct class_1466cdbc8 *class_1466cdbc8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466cdbc8_vtbl *)((void *)&g_1466cdbc8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
