#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a41400.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/peds/peds_141712f70.h"
#include "americas/src/sub_story/game/audio/audio_141712f80.h"
#include "americas/src/sub_story/game/audio/audio_141a41590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce8b8 *class_1465ce8b8::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;

    this->vt = ((struct class_1465ce8b8_vtbl *)((void *)&g_1465ce8b8));
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v4 = (void *)this->f0x50_64;
    v5 = this->f0x4c_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 40;
            v6 = v6 - 40;
        } while (v6 != 0);
        v4 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x1c_32 = 0;
    v7 = this->f0x20_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
