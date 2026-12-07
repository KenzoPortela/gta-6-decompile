#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141286430.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146716c30 *class_146716c30::deleting_dtor(uint32_t a2)
{
    struct class_14669ee68 *v1;
    struct s_141286430_32 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_146716c30_vtbl *)((void *)&g_146716c30));
    v1 = (struct class_14669ee68 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_141286430_32 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
