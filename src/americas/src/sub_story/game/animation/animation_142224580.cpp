#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224580.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146187b70::dtor_2()
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_142224580_32 *v5, *v6;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x10_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_142224580_32 *)(*(ptr_u *)(this->f0x8_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_142224580_32 *)v5->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x10_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x8_64 = 0;
    this->f0x18_32 = 0;
    this->f0x10_32 = 0;
    return;
}
