#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146474e80::ctor()
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    this->vt = ((struct class_146474e80_vtbl *)((void *)&g_146474e80));
    v1 = this->f0x6a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x60_64;
        sub_140ca7ad0(v2, v1);
    }
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
