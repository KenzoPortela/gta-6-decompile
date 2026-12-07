#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436050f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143604fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436050d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a290 *class_14647a290::deleting_dtor(uint32_t a2)
{
    struct s_143604fc0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14647a290_vtbl *)((void *)&g_14647a290));
    v1 = (struct s_143604fc0_0 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        do {
            sub_143604fc0(v1);
            v1 = ((struct s_143604fc0_0 *)(((char *)((void *)v1)) + 112));
            v3 = v3 - 112;
        } while (v3 != 0);
        v1 = (struct s_143604fc0_0 *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
