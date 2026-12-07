#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145837040.h"
#include "americas/src/sub_story/game/renderer/renderer_143780cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14650a5b8::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    void *v5;

    this->vt = ((struct class_14650a5b8_vtbl *)((void *)&g_14650a5b8));
    v1 = this->f0xa8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(this->f0xa0_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xa8_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
            if (v3 >= v4) break;
        }
    }
    if (__builtin_expect(!!(this->f0xaa_16 != 0), 0)) {
        v6 = this->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
