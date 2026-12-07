#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142be8410.h"
#include "americas/src/sub_story/game/network/network_142be83e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633fac0 *class_14633fac0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void *class_14633fac0::vf1(void *a2)
{
    uint32_t v1;
    uint8_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_31;

    v1 = this->f0x1c_32;
    v2 = *(uint8_t *)a2;
    if (v1 == 0) {
        *(uint8_t *)a2 = v2;
        return a2;
    }
    v3 = (void *)this->f0x20_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, &local_31);
            v7 = local_31;
            v2 = v7;
            if ((v7 & 1) == 0) break;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    *(uint8_t *)a2 = v2;
    return a2;
}

void class_14633fac0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14633fac0_vtbl *)((void *)&g_14633fac0));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
