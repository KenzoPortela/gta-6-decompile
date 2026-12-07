#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667a918 *class_14667a918::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14667a918::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667a918_vtbl *)((void *)&g_14667a918));
    this->sub_1403c90d0();
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_14667a918::sub_1403c90d0()
{
    bool v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (int8_t)this->f0x17_8 < 0;
    if (__builtin_expect(!!(v1 || this->f0x12_16 != 0), 0)) {
        if (v1) {
            this->f0x17_8 = 128;
            v2 = ((char *)((void *)this)) + 8;
            *(uint8_t *)v2 = 0;
        } else {
            this->f0x10_16 = 0;
            v3 = (void *)this->f0x8_64;
            if (v3 != NULL) {
                *(uint8_t *)v3 = 0;
            }
        }
    }
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
