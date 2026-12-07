#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892180.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_1428920d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463a7e00::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_1463a7e00_vtbl *)((void *)&g_1463a7e00));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                sub_140164010(((void *)(*(uint64_u *)v5)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    this->f0x18_16 = 0;
    if (this->f0x1a_16 != 0) {
        v6 = this->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
