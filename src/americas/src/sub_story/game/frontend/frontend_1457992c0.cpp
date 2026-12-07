#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457992c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d8c10 *class_1463d8c10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d8c10_vtbl *)((void *)&g_1463d8c10));
    sub_145799370(((void *)(this->f0x8_64)), this->f0x12_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1466e5550 *sub_145799300(struct class_1466e5550 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1466e5550_vtbl *)((void *)&g_1466e5550));
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192);
    }
    return a1;
}

void sub_145799370(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v2 + 16))));
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
