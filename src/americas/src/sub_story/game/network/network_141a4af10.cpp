#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4af10.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1462eb2b0::dtor()
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9, v10;

    this->vt = ((struct class_1462eb2b0_vtbl *)((void *)&g_1462eb2b0));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 9);
        v4 = 295;
        v5 = ((char *)(v1)) + 295;
        for (;;) {
            v6 = ((char *)(v1)) + v4;
            v7 = *(uint64_u *)(((char *)(v6)) + 257);
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)v5 & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)(((char *)(v6)) - 23);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v5 - 280) & 0xfffffffffffffff0);
            }
            if (v4 - v3 != -281) {
                v4 = v4 + 576;
                v5 = ((char *)(v5)) + 576;
            } else {
                break;
            }
        }
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x2c_32 = 0;
    v9 = this->f0x30_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v10 = this->f0x20_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
