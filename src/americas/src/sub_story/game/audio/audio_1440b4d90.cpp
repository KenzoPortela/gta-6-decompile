#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b4d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a45a0 *class_1465a45a0::deleting_dtor(uint64_t a2)
{
    struct class_1465a45b8 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465a45a0_vtbl *)((void *)&g_1465a45a0));
    v1 = (struct class_1465a45b8 *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 112;
        do {
            v1->vt->vf0_deleting_dtor(v1, 0);
            v1 = ((struct class_1465a45b8 *)(((char *)((void *)v1)) + 112));
            v3 = v3 - 112;
        } while (v3 != 0);
        v1 = (struct class_1465a45b8 *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
