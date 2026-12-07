#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aa320.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/scene/scene_1426aa860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462b0740 *class_1462b0740::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_1426aa320_32 *v4, *v5;

    this->vt = ((struct class_1462b0740_vtbl *)((void *)&g_1462b0740));
    ((struct class_1462b0790 *)((struct class_1462b0790 *)((uint64_t)this + 120)))->dtor();
    v1 = this->f0x68_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1426aa320_32 *)(*(ptr_u *)(this->f0x60_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_1426aa320_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x68_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = this->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x60_64 = 0;
    this->f0x70_32 = 0;
    this->f0x68_32 = 0;
    ((struct class_1462b0790 *)((struct class_1462b0790 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
