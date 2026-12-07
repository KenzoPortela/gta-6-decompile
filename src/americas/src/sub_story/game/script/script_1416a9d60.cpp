#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c720 *class_14632c720::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14632c720_vtbl *)((void *)&g_14632c720));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 8))));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
