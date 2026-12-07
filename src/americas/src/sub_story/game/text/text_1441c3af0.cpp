#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1441c3af0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1441c3ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b4c10 *class_1465b4c10::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1465b4c10_vtbl *)((void *)&g_1465b4c10));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            sub_1401086f0(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 8))));
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
